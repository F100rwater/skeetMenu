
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
    // Hardware clip planes follow the original rectangle through perspective.
    // An axis-aligned framebuffer scissor alone would leak between tilted rows.
    o.clipDistances = float4(i.pos - uiClipRect.xy, uiClipRect.zw - i.pos);
    return o;
}
