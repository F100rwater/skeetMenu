
Texture2D    tex : register(t0);
SamplerState smp : register(s0);
struct PS_IN  { float4 pos : SV_POSITION; float4 col : COLOR; float2 uv : TEXCOORD; };
struct PS_OUT { float4 color : SV_TARGET0; float4 coverage : SV_TARGET1; };
PS_OUT main(PS_IN i) {
    PS_OUT o;
    float3 cov = tex.Sample(smp, i.uv).rgb;   // per-subpixel ClearType coverage
    o.color    = float4(i.col.rgb, 1.0);
    o.coverage = float4(cov * i.col.a, 1.0);  // modulate by requested text alpha
    return o;
}
