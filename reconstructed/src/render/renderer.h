#pragma once

#include <d3d11.h>
#include <cstdint>
#include <vector>

namespace gs::render {

struct Vertex {
    float x, y;
    uint32_t color;  // 0xAABBGGRR
    float u, v;
};

enum class Stage {
    Solid = 0,
    Text = 1,
    TextOutline = 2,
    Sprite = 3,
    Icon = 4,
    ImageTint = 5,
};

// Thin immediate-mode D3D11 renderer. Shaders are the ones recovered from the
// target (see analysis/extracted/shader_*.hlsl); the vertex shader consumes a
// row-major projection matrix and a 4-float clip rectangle so tilted/3D panels
// can be clipped exactly like the original.
class Renderer {
public:
    bool init(HWND hwnd, int width, int height);
    void shutdown();
    bool resize(int width, int height);

    void begin_frame(int width, int height, uint32_t clear_color);
    void end_frame();

    void set_clip(float x, float y, float w, float h);
    void reset_clip();
    // Current clip as (x0, y0, x1, y1); used to restore after a temporary clip.
    void clip_bounds(float out[4]) const {
        out[0] = clip_[0]; out[1] = clip_[1]; out[2] = clip_[2]; out[3] = clip_[3];
    }

    void draw_rect(float x, float y, float w, float h, uint32_t color);
    // Two-colour rectangle: the original's sub_7FF88C89DB20 fills. swap=1
    // gradients vertically (slider tracks), swap=0 horizontally (menu frame).
    void draw_rect_vgradient(float x, float y, float w, float h,
                             uint32_t top, uint32_t bottom);
    void draw_rect_hgradient(float x, float y, float w, float h,
                             uint32_t left, uint32_t right);
    void draw_textured(float x, float y, float w, float h,
                       float u0, float v0, float u1, float v1,
                       uint32_t color, Stage stage);
    // Arbitrary RGBA image (decoded from PNG via WIC), drawn with the sprite
    // shader (texture alpha only), as the original's 8A5660 image draw.
    ID3D11ShaderResourceView* load_png(const void* data, size_t size,
                                       int* out_w = nullptr, int* out_h = nullptr);
    // Build the menu background texture (8A98F0): the embedded 4096x4096
    // image is the 4x4 dither tile repeated; generated here to avoid a 424 KB
    // PNG blob in the exe.  Returns the SRV (also owned by the renderer).
    ID3D11ShaderResourceView* create_background_texture(const uint32_t* tile,
                                                        int tw, int th, int size);
    void draw_image(float x, float y, float w, float h,
                    ID3D11ShaderResourceView* srv, uint32_t color);
    // Textured quad with explicit UVs (8A4550): the original's layout image
    // draw, e.g. the background at uv = screen_pos / 4096.
    void draw_image_uv(float x, float y, float w, float h,
                       float u0, float v0, float u1, float v1,
                       ID3D11ShaderResourceView* srv, uint32_t color,
                       Stage stage);

    void set_text_atlas(ID3D11ShaderResourceView* srv) { text_atlas_ = srv; }
    void set_icon_atlas(ID3D11ShaderResourceView* srv) { icon_atlas_ = srv; }

    ID3D11Device* device() const { return device_; }
    ID3D11DeviceContext* context() const { return context_; }

private:
    void flush();
    void apply_projection(int width, int height);

    ID3D11Device* device_ = nullptr;
    ID3D11DeviceContext* context_ = nullptr;
    IDXGISwapChain* swapchain_ = nullptr;
    ID3D11RenderTargetView* rtv_ = nullptr;

    ID3D11VertexShader* vs_ = nullptr;
    ID3D11PixelShader* ps_[8] = {};
    ID3D11InputLayout* input_layout_ = nullptr;
    ID3D11Buffer* vb_ = nullptr;
    ID3D11Buffer* proj_cb_ = nullptr;
    ID3D11Buffer* clip_cb_ = nullptr;
    ID3D11RasterizerState* raster_ = nullptr;
    ID3D11BlendState* blend_ = nullptr;
    ID3D11DepthStencilState* depth_ = nullptr;
    ID3D11SamplerState* sampler_ = nullptr;

    ID3D11ShaderResourceView* text_atlas_ = nullptr;
    ID3D11ShaderResourceView* icon_atlas_ = nullptr;
    std::vector<ID3D11ShaderResourceView*> owned_srvs_;

    std::vector<Vertex> verts_;
    Stage stage_ = Stage::Solid;
    ID3D11ShaderResourceView* bound_atlas_ = nullptr;
    float clip_[4] = {-1e9f, -1e9f, 1e9f, 1e9f};
    bool clip_dirty_ = true;
    float width_ = 0, height_ = 0;
};

} // namespace gs::render
