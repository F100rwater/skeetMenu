#pragma once

// Drawing façade used by the widget library and the menu. It wraps the DX11
// renderer plus the two UI font faces (Verdana 9 regular/bold, as recovered
// from 0x896F5A-0x897085) and carries the per-frame menu scale/alpha.

#include "../render/font.h"
#include "../render/renderer.h"
#include "types.h"

#include <cstdint>

namespace gs::fw {

class Canvas {
public:
    bool init(render::Renderer& renderer);
    void shutdown();

    void set_scale(float scale) { scale_ = scale > 0.0f ? scale : 1.0f; }
    float scale() const { return scale_; }
    void set_alpha(float alpha) { alpha_ = alpha; }
    float alpha() const { return alpha_; }

    void rect(float x, float y, float w, float h, uint32_t color);
    void vgradient(float x, float y, float w, float h, uint32_t top,
                   uint32_t bottom);
    void hgradient(float x, float y, float w, float h, uint32_t left,
                   uint32_t right);

    // 8A0C90 treats y as the text-box top; baseline = top + ascent.
    void text(float x, float y, int px, uint32_t color, const char* value);
    // 8A0C90 a9: stop drawing once the next glyph would cross max_x.
    void text_clipped(float x, float y, int px, uint32_t color, const char* value,
                      float max_x);
    void text_bold(float x, float y, int px, uint32_t color, const char* value);
    void text_outlined(float x, float y, int px, uint32_t color, uint32_t outline,
                       const char* value);
    float measure(int px, const char* value);
    float measure_bold(int px, const char* value);

    void set_clip(float x, float y, float w, float h);
    void reset_clip();
    void clip_bounds(float out[4]) const;

    render::Renderer& renderer() { return *renderer_; }
    render::Font& font() { return font_; }
    render::Font& font_bold() { return font_bold_; }

private:
    render::Renderer* renderer_ = nullptr;
    render::Font font_;
    render::Font font_bold_;
    float scale_ = 1.0f;
    float alpha_ = 1.0f;
};

} // namespace gs::fw
