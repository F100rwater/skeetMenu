
Texture2D    tex : register(t0);
SamplerState smp : register(s0);
struct PS_IN { float4 pos : SV_POSITION; float4 col : COLOR; float2 uv : TEXCOORD; };
float4 main(PS_IN i) : SV_TARGET {
    float4 t = tex.Sample(smp, i.uv);
    float brightness = max(t.r, max(t.g, t.b));
    return float4(i.col.rgb, i.col.a * brightness);
}
