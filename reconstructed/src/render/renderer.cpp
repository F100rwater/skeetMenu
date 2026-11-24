#include "renderer.h"

#include <d3dcompiler.h>
#include <wincodec.h>
#include <cstdio>
#include <cstring>
#include <vector>

#pragma comment(lib, "d3dcompiler.lib")
#pragma comment(lib, "windowscodecs.lib")
#pragma comment(lib, "ole32.lib")

namespace gs::render {
namespace {

// Shader sources extracted from gs (1)_dump.dll (analysis/extracted/shader_*.hlsl).
constexpr const char* kVertexHlsl = R"hlsl(
cbuffer cb : register(b0) { row_major float4x4 proj; }
cbuffer uiClip : register(b1) { float4 uiClipRect; }
struct VS_IN  { float2 pos : POSITION; float4 col : COLOR; float2 uv : TEXCOORD; };
struct VS_OUT {
    float4 pos : SV_POSITION; float4 col : COLOR; float2 uv : TEXCOORD;
    float4 clipDistances : SV_ClipDistance0;
};
VS_OUT main(VS_IN i) {
    VS_OUT o;
    o.pos = mul(float4(i.pos, 0, 1), proj);
    o.col = i.col;
    o.uv  = i.uv;
    o.clipDistances = float4(i.pos - uiClipRect.xy, uiClipRect.zw - i.pos);
    return o;
}
)hlsl";

constexpr const char* kPixelHlsl = R"hlsl(
struct PS_IN { float4 pos : SV_POSITION; float4 col : COLOR; float2 uv : TEXCOORD; };
float4 main(PS_IN i) : SV_TARGET { return i.col; }
)hlsl";

constexpr const char* kTextHlsl = R"hlsl(
Texture2D    tex : register(t0);
SamplerState smp : register(s0);
struct PS_IN { float4 pos : SV_POSITION; float4 col : COLOR; float2 uv : TEXCOORD; };
float4 main(PS_IN i) : SV_TARGET {
    float a = tex.Sample(smp, i.uv).a;
    return float4(i.col.rgb, i.col.a * a);
}
)hlsl";

constexpr const char* kTextOutlineHlsl = R"hlsl(
Texture2D    tex : register(t0);
SamplerState smp : register(s0);
struct PS_IN { float4 pos : SV_POSITION; float4 col : COLOR; float2 uv : TEXCOORD; };
float4 main(PS_IN i) : SV_TARGET {
    float4 t = tex.Sample(smp, i.uv);
    return float4(i.col.rgb * t.rgb, i.col.a * t.a);
}
)hlsl";

constexpr const char* kSpriteHlsl = R"hlsl(
Texture2D    tex : register(t0);
SamplerState smp : register(s0);
struct PS_IN { float4 pos : SV_POSITION; float4 col : COLOR; float2 uv : TEXCOORD; };
float4 main(PS_IN i) : SV_TARGET {
    float4 t = tex.Sample(smp, i.uv);
    return float4(t.rgb, t.a * i.col.a);
}
)hlsl";

constexpr const char* kIconHlsl = R"hlsl(
Texture2D    tex : register(t0);
SamplerState smp : register(s0);
struct PS_IN { float4 pos : SV_POSITION; float4 col : COLOR; float2 uv : TEXCOORD; };
float4 main(PS_IN i) : SV_TARGET {
    float4 t = tex.Sample(smp, i.uv);
    float brightness = max(t.r, max(t.g, t.b));
    return float4(i.col.rgb, i.col.a * brightness);
}
)hlsl";

constexpr const char* kImageTintHlsl = R"hlsl(
Texture2D    tex : register(t0);
SamplerState smp : register(s0);
struct PS_IN { float4 pos : SV_POSITION; float4 col : COLOR; float2 uv : TEXCOORD; };
float4 main(PS_IN i) : SV_TARGET {
    float4 t = tex.Sample(smp, i.uv);
    return float4(t.rgb * i.col.rgb, t.a * i.col.a);
}
)hlsl";

bool compile(const char* src, const char* entry, const char* target, ID3DBlob** out) {
    ID3DBlob* errors = nullptr;
    UINT flags = D3DCOMPILE_ENABLE_STRICTNESS;
    HRESULT hr = D3DCompile(src, std::strlen(src), nullptr, nullptr, nullptr,
                            entry, target, flags, 0, out, &errors);
    if (FAILED(hr)) {
        if (errors) {
            char buf[1024];
            std::snprintf(buf, sizeof(buf), "shader %s/%s failed: %s\n", entry, target,
                          static_cast<const char*>(errors->GetBufferPointer()));
            OutputDebugStringA(buf);
            errors->Release();
        }
        return false;
    }
    if (errors) errors->Release();
    return true;
}

} // namespace

bool Renderer::init(HWND hwnd, int width, int height) {
    // COM is required by WIC (the original loads images through WIC too).
    CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);

    DXGI_SWAP_CHAIN_DESC scd{};
    scd.BufferCount = 1;
    scd.BufferDesc.Width = width;
    scd.BufferDesc.Height = height;
    scd.BufferDesc.Format = DXGI_FORMAT_R8G8B8A8_UNORM;
    scd.BufferUsage = DXGI_USAGE_RENDER_TARGET_OUTPUT;
    scd.OutputWindow = hwnd;
    scd.SampleDesc.Count = 1;
    scd.Windowed = TRUE;
    scd.SwapEffect = DXGI_SWAP_EFFECT_DISCARD;

    UINT flags = 0;
    D3D_FEATURE_LEVEL level = D3D_FEATURE_LEVEL_11_0;
    HRESULT hr = D3D11CreateDeviceAndSwapChain(
        nullptr, D3D_DRIVER_TYPE_HARDWARE, nullptr, flags, &level, 1,
        D3D11_SDK_VERSION, &scd, &swapchain_, &device_, nullptr, &context_);
    if (FAILED(hr)) return false;

    ID3D11Texture2D* backbuffer = nullptr;
    if (FAILED(swapchain_->GetBuffer(0, __uuidof(ID3D11Texture2D), reinterpret_cast<void**>(&backbuffer))))
        return false;
    device_->CreateRenderTargetView(backbuffer, nullptr, &rtv_);
    backbuffer->Release();
    if (!rtv_) return false;

    ID3DBlob* vs_blob = nullptr;
    ID3DBlob* ps_blob = nullptr;
    if (!compile(kVertexHlsl, "main", "vs_4_0", &vs_blob)) return false;
    if (FAILED(device_->CreateVertexShader(vs_blob->GetBufferPointer(), vs_blob->GetBufferSize(), nullptr, &vs_)))
        return false;

    D3D11_INPUT_ELEMENT_DESC elems[] = {
        {"POSITION", 0, DXGI_FORMAT_R32G32_FLOAT, 0, 0, D3D11_INPUT_PER_VERTEX_DATA, 0},
        {"COLOR", 0, DXGI_FORMAT_R8G8B8A8_UNORM, 0, 8, D3D11_INPUT_PER_VERTEX_DATA, 0},
        {"TEXCOORD", 0, DXGI_FORMAT_R32G32_FLOAT, 0, 12, D3D11_INPUT_PER_VERTEX_DATA, 0},
    };
    if (FAILED(device_->CreateInputLayout(elems, 3, vs_blob->GetBufferPointer(),
                                          vs_blob->GetBufferSize(), &input_layout_)))
        return false;
    vs_blob->Release();

    const char* ps_sources[6] = {
        kPixelHlsl, kTextHlsl, kTextOutlineHlsl, kSpriteHlsl, kIconHlsl, kImageTintHlsl};
    for (int i = 0; i < 6; ++i) {
        ps_blob = nullptr;
        if (!compile(ps_sources[i], "main", "ps_4_0", &ps_blob)) return false;
        if (FAILED(device_->CreatePixelShader(ps_blob->GetBufferPointer(), ps_blob->GetBufferSize(),
                                              nullptr, &ps_[i])))
            return false;
        ps_blob->Release();
    }

    D3D11_BUFFER_DESC cb{};
    cb.Usage = D3D11_USAGE_DYNAMIC;
    cb.BindFlags = D3D11_BIND_CONSTANT_BUFFER;
    cb.CPUAccessFlags = D3D11_CPU_ACCESS_WRITE;
    cb.ByteWidth = 64;
    if (FAILED(device_->CreateBuffer(&cb, nullptr, &proj_cb_))) return false;
    cb.ByteWidth = 16;
    if (FAILED(device_->CreateBuffer(&cb, nullptr, &clip_cb_))) return false;

    D3D11_BUFFER_DESC vb{};
    vb.Usage = D3D11_USAGE_DYNAMIC;
    vb.BindFlags = D3D11_BIND_VERTEX_BUFFER;
    vb.CPUAccessFlags = D3D11_CPU_ACCESS_WRITE;
    vb.ByteWidth = 2u << 20;
    if (FAILED(device_->CreateBuffer(&vb, nullptr, &vb_))) return false;

    D3D11_RASTERIZER_DESC rd{};
    rd.FillMode = D3D11_FILL_SOLID;
    rd.CullMode = D3D11_CULL_NONE;
    rd.ScissorEnable = FALSE;
    rd.DepthClipEnable = FALSE;
    device_->CreateRasterizerState(&rd, &raster_);

    D3D11_BLEND_DESC bd{};
    bd.RenderTarget[0].BlendEnable = TRUE;
    bd.RenderTarget[0].SrcBlend = D3D11_BLEND_SRC_ALPHA;
    bd.RenderTarget[0].DestBlend = D3D11_BLEND_INV_SRC_ALPHA;
    bd.RenderTarget[0].BlendOp = D3D11_BLEND_OP_ADD;
    bd.RenderTarget[0].SrcBlendAlpha = D3D11_BLEND_ONE;
    bd.RenderTarget[0].DestBlendAlpha = D3D11_BLEND_INV_SRC_ALPHA;
    bd.RenderTarget[0].BlendOpAlpha = D3D11_BLEND_OP_ADD;
    bd.RenderTarget[0].RenderTargetWriteMask = D3D11_COLOR_WRITE_ENABLE_ALL;
    device_->CreateBlendState(&bd, &blend_);

    D3D11_DEPTH_STENCIL_DESC dd{};
    dd.DepthEnable = FALSE;
    dd.StencilEnable = FALSE;
    device_->CreateDepthStencilState(&dd, &depth_);

    D3D11_SAMPLER_DESC sd{};
    sd.Filter = D3D11_FILTER_MIN_MAG_MIP_LINEAR;
    sd.AddressU = D3D11_TEXTURE_ADDRESS_CLAMP;
    sd.AddressV = D3D11_TEXTURE_ADDRESS_CLAMP;
    sd.AddressW = D3D11_TEXTURE_ADDRESS_CLAMP;
    sd.ComparisonFunc = D3D11_COMPARISON_ALWAYS;
    sd.MaxLOD = D3D11_FLOAT32_MAX;
    device_->CreateSamplerState(&sd, &sampler_);

    width_ = static_cast<float>(width);
    height_ = static_cast<float>(height);
    return true;
}

void Renderer::shutdown() {
    if (context_) context_->ClearState();
    for (auto*& srv : owned_srvs_) { if (srv) srv->Release(); srv = nullptr; }
    owned_srvs_.clear();
    for (auto*& ps : ps_) { if (ps) ps->Release(); ps = nullptr; }
    if (vs_) { vs_->Release(); vs_ = nullptr; }
    if (input_layout_) { input_layout_->Release(); input_layout_ = nullptr; }
    if (vb_) { vb_->Release(); vb_ = nullptr; }
    if (proj_cb_) { proj_cb_->Release(); proj_cb_ = nullptr; }
    if (clip_cb_) { clip_cb_->Release(); clip_cb_ = nullptr; }
    if (raster_) { raster_->Release(); raster_ = nullptr; }
    if (blend_) { blend_->Release(); blend_ = nullptr; }
    if (depth_) { depth_->Release(); depth_ = nullptr; }
    if (sampler_) { sampler_->Release(); sampler_ = nullptr; }
    if (rtv_) { rtv_->Release(); rtv_ = nullptr; }
    if (swapchain_) { swapchain_->Release(); swapchain_ = nullptr; }
    if (context_) { context_->Release(); context_ = nullptr; }
    if (device_) { device_->Release(); device_ = nullptr; }
}

bool Renderer::resize(int width, int height) {
    if (!swapchain_) return false;
    if (context_) context_->OMSetRenderTargets(0, nullptr, nullptr);
    if (rtv_) { rtv_->Release(); rtv_ = nullptr; }
    if (FAILED(swapchain_->ResizeBuffers(0, width, height, DXGI_FORMAT_UNKNOWN, 0))) return false;
    ID3D11Texture2D* backbuffer = nullptr;
    if (FAILED(swapchain_->GetBuffer(0, __uuidof(ID3D11Texture2D), reinterpret_cast<void**>(&backbuffer))))
        return false;
    device_->CreateRenderTargetView(backbuffer, nullptr, &rtv_);
    backbuffer->Release();
    width_ = static_cast<float>(width);
    height_ = static_cast<float>(height);
    return rtv_ != nullptr;
}

void Renderer::apply_projection(int width, int height) {
    if (!context_) return;
    D3D11_MAPPED_SUBRESOURCE map{};
    if (SUCCEEDED(context_->Map(proj_cb_, 0, D3D11_MAP_WRITE_DISCARD, 0, &map))) {
        float* m = static_cast<float*>(map.pData);
        std::memset(m, 0, 64);
        // Row-major orthographic projection, y down, pixel coordinates.
        m[0] = 2.0f / static_cast<float>(width);
        m[5] = -2.0f / static_cast<float>(height);
        m[10] = 1.0f;
        m[12] = -1.0f;
        m[13] = 1.0f;
        m[15] = 1.0f;
        context_->Unmap(proj_cb_, 0);
    }
}

void Renderer::begin_frame(int width, int height, uint32_t clear_color) {
    if (!context_ || !rtv_) return;
    width = width > 0 ? width : static_cast<int>(width_);
    height = height > 0 ? height : static_cast<int>(height_);
    width_ = static_cast<float>(width);
    height_ = static_cast<float>(height);
    verts_.clear();
    stage_ = Stage::Solid;
    bound_atlas_ = nullptr;
    clip_[0] = 0; clip_[1] = 0; clip_[2] = static_cast<float>(width); clip_[3] = static_cast<float>(height);
    clip_dirty_ = true;

    context_->OMSetRenderTargets(1, &rtv_, nullptr);
    D3D11_VIEWPORT vp{};
    vp.Width = static_cast<float>(width);
    vp.Height = static_cast<float>(height);
    vp.MaxDepth = 1.0f;
    context_->RSSetViewports(1, &vp);
    float clear[4] = {
        (clear_color & 0xFF) / 255.0f,
        ((clear_color >> 8) & 0xFF) / 255.0f,
        ((clear_color >> 16) & 0xFF) / 255.0f,
        ((clear_color >> 24) & 0xFF) / 255.0f};
    context_->ClearRenderTargetView(rtv_, clear);
    context_->IASetInputLayout(input_layout_);
    context_->IASetPrimitiveTopology(D3D11_PRIMITIVE_TOPOLOGY_TRIANGLELIST);
    context_->VSSetShader(vs_, nullptr, 0);
    context_->VSSetConstantBuffers(0, 1, &proj_cb_);
    context_->VSSetConstantBuffers(1, 1, &clip_cb_);
    context_->RSSetState(raster_);
    context_->OMSetBlendState(blend_, nullptr, 0xFFFFFFFF);
    context_->OMSetDepthStencilState(depth_, 0);
    ID3D11SamplerState* samplers[] = {sampler_};
    context_->PSSetSamplers(0, 1, samplers);
    apply_projection(width, height);
}

void Renderer::end_frame() {
    flush();
    if (swapchain_) swapchain_->Present(0, 0);
}

void Renderer::set_clip(float x, float y, float w, float h) {
    if (x == clip_[0] && y == clip_[1] && x + w == clip_[2] && y + h == clip_[3]) return;
    flush();
    clip_[0] = x; clip_[1] = y; clip_[2] = x + w; clip_[3] = y + h;
    clip_dirty_ = true;
}

void Renderer::reset_clip() {
    if (clip_[0] == 0 && clip_[1] == 0 && clip_[2] == width_ && clip_[3] == height_) return;
    flush();
    clip_[0] = 0; clip_[1] = 0; clip_[2] = width_; clip_[3] = height_;
    clip_dirty_ = true;
}

void Renderer::draw_rect(float x, float y, float w, float h, uint32_t color) {
    draw_textured(x, y, w, h, 0, 0, 0, 0, color, Stage::Solid);
}

void Renderer::draw_rect_vgradient(float x, float y, float w, float h,
                                   uint32_t top, uint32_t bottom) {
    if (stage_ != Stage::Solid || bound_atlas_ != nullptr) {
        flush();
        stage_ = Stage::Solid;
        bound_atlas_ = nullptr;
    }
    const Vertex v[6] = {
        {x, y, top, 0, 0},
        {x + w, y, top, 0, 0},
        {x + w, y + h, bottom, 0, 0},
        {x, y, top, 0, 0},
        {x + w, y + h, bottom, 0, 0},
        {x, y + h, bottom, 0, 0},
    };
    verts_.insert(verts_.end(), v, v + 6);
}

void Renderer::draw_rect_hgradient(float x, float y, float w, float h,
                                   uint32_t left, uint32_t right) {
    if (stage_ != Stage::Solid || bound_atlas_ != nullptr) {
        flush();
        stage_ = Stage::Solid;
        bound_atlas_ = nullptr;
    }
    const Vertex v[6] = {
        {x, y, left, 0, 0},
        {x + w, y, right, 0, 0},
        {x + w, y + h, right, 0, 0},
        {x, y, left, 0, 0},
        {x + w, y + h, right, 0, 0},
        {x, y + h, left, 0, 0},
    };
    verts_.insert(verts_.end(), v, v + 6);
}

void Renderer::draw_textured(float x, float y, float w, float h,
                             float u0, float v0, float u1, float v1,
                             uint32_t color, Stage stage) {
    ID3D11ShaderResourceView* atlas = nullptr;
    if (stage == Stage::Text || stage == Stage::TextOutline) atlas = text_atlas_;
    if (stage == Stage::Icon) atlas = icon_atlas_;
    if (stage != stage_ || atlas != bound_atlas_) {
        flush();
        stage_ = stage;
        bound_atlas_ = atlas;
    }
    Vertex v[6] = {
        {x, y, color, u0, v0},
        {x + w, y, color, u1, v0},
        {x + w, y + h, color, u1, v1},
        {x, y, color, u0, v0},
        {x + w, y + h, color, u1, v1},
        {x, y + h, color, u0, v1},
    };
    verts_.insert(verts_.end(), v, v + 6);
}

ID3D11ShaderResourceView* Renderer::load_png(const void* data, size_t size,
                                             int* out_w, int* out_h) {
    if (!device_ || !data || size == 0) return nullptr;
    IWICImagingFactory* factory = nullptr;
    if (FAILED(CoCreateInstance(CLSID_WICImagingFactory, nullptr, CLSCTX_INPROC_SERVER,
                                IID_PPV_ARGS(&factory))))
        return nullptr;
    IWICStream* stream = nullptr;
    IWICBitmapDecoder* decoder = nullptr;
    IWICBitmapFrameDecode* frame = nullptr;
    IWICFormatConverter* converter = nullptr;
    ID3D11Texture2D* texture = nullptr;
    ID3D11ShaderResourceView* srv = nullptr;
    std::vector<uint8_t> pixels;

    if (SUCCEEDED(factory->CreateStream(&stream)) &&
        SUCCEEDED(stream->InitializeFromMemory(static_cast<BYTE*>(const_cast<void*>(data)),
                                               static_cast<DWORD>(size))) &&
        SUCCEEDED(factory->CreateDecoderFromStream(stream, nullptr, WICDecodeMetadataCacheOnLoad,
                                                   &decoder)) &&
        SUCCEEDED(decoder->GetFrame(0, &frame)) &&
        SUCCEEDED(factory->CreateFormatConverter(&converter)) &&
        SUCCEEDED(converter->Initialize(frame, GUID_WICPixelFormat32bppBGRA,
                                        WICBitmapDitherTypeNone, nullptr, 0.0,
                                        WICBitmapPaletteTypeCustom))) {
        UINT w = 0, h = 0;
        if (SUCCEEDED(converter->GetSize(&w, &h)) && w > 0 && h > 0) {
            const UINT stride = w * 4;
            pixels.resize(static_cast<size_t>(stride) * h);
            if (SUCCEEDED(converter->CopyPixels(nullptr, stride, static_cast<UINT>(pixels.size()),
                                                pixels.data()))) {
                D3D11_TEXTURE2D_DESC td{};
                td.Width = w;
                td.Height = h;
                td.MipLevels = 1;
                td.ArraySize = 1;
                td.Format = DXGI_FORMAT_B8G8R8A8_UNORM;
                td.SampleDesc.Count = 1;
                td.Usage = D3D11_USAGE_IMMUTABLE;
                td.BindFlags = D3D11_BIND_SHADER_RESOURCE;
                D3D11_SUBRESOURCE_DATA init{};
                init.pSysMem = pixels.data();
                init.SysMemPitch = stride;
                if (SUCCEEDED(device_->CreateTexture2D(&td, &init, &texture)) &&
                    SUCCEEDED(device_->CreateShaderResourceView(texture, nullptr, &srv))) {
                    owned_srvs_.push_back(srv);
                    if (out_w) *out_w = static_cast<int>(w);
                    if (out_h) *out_h = static_cast<int>(h);
                }
            }
        }
    }
    if (texture) texture->Release();
    if (converter) converter->Release();
    if (frame) frame->Release();
    if (decoder) decoder->Release();
    if (stream) stream->Release();
    if (factory) factory->Release();
    return srv;
}

ID3D11ShaderResourceView* Renderer::create_background_texture(
    const uint32_t* tile, int tw, int th, int size) {
    if (!device_ || !tile || tw <= 0 || th <= 0 || size <= 0) return nullptr;
    std::vector<uint32_t> data(static_cast<size_t>(size) * size);
    for (int y = 0; y < size; ++y) {
        const uint32_t* src = tile + (y % th) * tw;
        uint32_t* dst = data.data() + static_cast<size_t>(y) * size;
        for (int x = 0; x < size; ++x) dst[x] = src[x % tw];
    }
    D3D11_TEXTURE2D_DESC desc{};
    desc.Width = static_cast<UINT>(size);
    desc.Height = static_cast<UINT>(size);
    desc.MipLevels = 1;
    desc.ArraySize = 1;
    desc.Format = DXGI_FORMAT_R8G8B8A8_UNORM;
    desc.SampleDesc.Count = 1;
    desc.Usage = D3D11_USAGE_DEFAULT;
    desc.BindFlags = D3D11_BIND_SHADER_RESOURCE;
    D3D11_SUBRESOURCE_DATA init{};
    init.pSysMem = data.data();
    init.SysMemPitch = static_cast<UINT>(size * 4);
    ID3D11Texture2D* texture = nullptr;
    if (FAILED(device_->CreateTexture2D(&desc, &init, &texture))) return nullptr;
    ID3D11ShaderResourceView* srv = nullptr;
    if (FAILED(device_->CreateShaderResourceView(texture, nullptr, &srv))) {
        texture->Release();
        return nullptr;
    }
    texture->Release();
    owned_srvs_.push_back(srv);
    return srv;
}

void Renderer::draw_image_uv(float x, float y, float w, float h,
                             float u0, float v0, float u1, float v1,
                             ID3D11ShaderResourceView* srv, uint32_t color,
                             Stage stage) {
    if (!srv) return;
    flush();
    stage_ = stage;
    bound_atlas_ = srv;
    Vertex v[6] = {
        {x, y, color, u0, v0},
        {x + w, y, color, u1, v0},
        {x + w, y + h, color, u1, v1},
        {x, y, color, u0, v0},
        {x + w, y + h, color, u1, v1},
        {x, y + h, color, u0, v1},
    };
    verts_.insert(verts_.end(), v, v + 6);
}

void Renderer::draw_image(float x, float y, float w, float h,
                          ID3D11ShaderResourceView* srv, uint32_t color) {
    if (!srv) return;
    flush();
    stage_ = Stage::Sprite;
    bound_atlas_ = srv;
    Vertex v[6] = {
        {x, y, color, 0, 0},
        {x + w, y, color, 1, 0},
        {x + w, y + h, color, 1, 1},
        {x, y, color, 0, 0},
        {x + w, y + h, color, 1, 1},
        {x, y + h, color, 0, 1},
    };
    verts_.insert(verts_.end(), v, v + 6);
}

void Renderer::flush() {
    if (!context_ || verts_.empty()) { verts_.clear(); return; }
    const UINT bytes = static_cast<UINT>(verts_.size() * sizeof(Vertex));
    D3D11_MAPPED_SUBRESOURCE map{};
    if (FAILED(context_->Map(vb_, 0, D3D11_MAP_WRITE_DISCARD, 0, &map))) { verts_.clear(); return; }
    std::memcpy(map.pData, verts_.data(), bytes);
    context_->Unmap(vb_, 0);
    verts_.clear();

    if (clip_dirty_) {
        if (SUCCEEDED(context_->Map(clip_cb_, 0, D3D11_MAP_WRITE_DISCARD, 0, &map))) {
            std::memcpy(map.pData, clip_, 16);
            context_->Unmap(clip_cb_, 0);
        }
        clip_dirty_ = false;
    }

    UINT stride = sizeof(Vertex), offset = 0;
    ID3D11Buffer* vb = vb_;
    context_->IASetVertexBuffers(0, 1, &vb, &stride, &offset);
    const int shader_index = static_cast<int>(stage_);
    context_->PSSetShader(ps_[shader_index], nullptr, 0);
    context_->PSSetShaderResources(0, 1, &bound_atlas_);
    context_->Draw(static_cast<UINT>(bytes / sizeof(Vertex)), 0);
}

} // namespace gs::render
