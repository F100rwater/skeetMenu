#include "canvas.h"

#include <cmath>

namespace gs::fw {

bool Canvas::init(render::Renderer& renderer) {
    renderer_ = &renderer;
    // Evidence (renderer init 0x896F5A-0x897085):
    //   qword_CE16360 = 87A7B0(..., "Verdana", 9, 0, 6, 1, 0)  -> regular
    //   qword_CE16368 = 87A7B0(..., "Verdana", 9, 1, 6, 1, 0)  -> bold (700)
    // 87A7B0 uses CreateFontA(-height, weight = bold ? 700 : 400).
    const char* text_candidates[] = {
        "C:\\Windows\\Fonts\\verdana.ttf",
        "C:\\Windows\\Fonts\\tahoma.ttf",
        "C:\\Windows\\Fonts\\segoeui.ttf",
    };
    for (const char* path : text_candidates) {
        if (font_.load_file(path)) break;
    }
    const char* bold_candidates[] = {
        "C:\\Windows\\Fonts\\verdanab.ttf",
        "C:\\Windows\\Fonts\\tahomabd.ttf",
        "C:\\Windows\\Fonts\\segoeuib.ttf",
    };
    for (const char* path : bold_candidates) {
        if (font_bold_.load_file(path)) break;
    }
    return font_.valid();
}

void Canvas::shutdown() {
    // Fonts release their atlas on destruction; the renderer is owned by the
    // application. Nothing else is owned here.
    renderer_ = nullptr;
}

void Canvas::rect(float x, float y, float w, float h, uint32_t color) {
    if (renderer_) renderer_->draw_rect(x, y, w, h, color);
}

void Canvas::vgradient(float x, float y, float w, float h, uint32_t top,
                       uint32_t bottom) {
    if (renderer_) renderer_->draw_rect_vgradient(x, y, w, h, top, bottom);
}

void Canvas::hgradient(float x, float y, float w, float h, uint32_t left,
                       uint32_t right) {
    if (renderer_) renderer_->draw_rect_hgradient(x, y, w, h, left, right);
}

void Canvas::text(float x, float y, int px, uint32_t color, const char* value) {
    if (renderer_) font_.draw(*renderer_, px, x, y + font_.ascent(px), color, value);
}

void Canvas::text_clipped(float x, float y, int px, uint32_t color,
                          const char* value, float max_x) {
    if (!renderer_) return;
    float b[4];
    clip_bounds(b);
    const bool clip = max_x < b[2];
    if (clip)
        renderer_->set_clip(b[0], b[1], std::max(0.0f, max_x - b[0]), b[3] - b[1]);
    text(x, y, px, color, value);
    if (clip) renderer_->set_clip(b[0], b[1], b[2] - b[0], b[3] - b[1]);
}

void Canvas::text_bold(float x, float y, int px, uint32_t color, const char* value) {
    if (!renderer_) return;
    render::Font& face = font_bold_.valid() ? font_bold_ : font_;
    // Rasterizer calibration: the DB creates both faces with GDI
    // CreateFontA(-9) (weight 400 / 700). stbtt's pixel-height mapping makes
    // the bold face ~1px wider than GDI at the same nominal height, so the
    // bold face is drawn at 11/12 of the regular request; reference ink
    // widths: "Aimbot" bold 36px, "Enabled" regular 37px (both 8px tall).
    // TODO(evidence): replace with a GDI-metric-accurate font scaler.
    int bold_px = (px * 11) / 12;
    if (bold_px < 6) bold_px = 6;
    face.draw(*renderer_, bold_px, x, y + face.ascent(bold_px), color, value);
}

void Canvas::text_outlined(float x, float y, int px, uint32_t color,
                           uint32_t outline, const char* value) {
    if (!renderer_) return;
    render::Font& face = font_bold_.valid() ? font_bold_ : font_;
    for (int dy = -1; dy <= 1; dy += 2) {
        for (int dx = -1; dx <= 1; dx += 2) {
            face.draw(*renderer_, px, x + dx, y + px + dy, outline, value);
        }
    }
    face.draw(*renderer_, px, x, y + px, color, value);
}

float Canvas::measure(int px, const char* value) { return font_.measure(px, value); }

float Canvas::measure_bold(int px, const char* value) {
    render::Font& face = font_bold_.valid() ? font_bold_ : font_;
    int bold_px = (px * 11) / 12;  // keep in sync with text_bold's calibration
    if (bold_px < 6) bold_px = 6;
    return face.measure(bold_px, value);
}

void Canvas::set_clip(float x, float y, float w, float h) {
    if (renderer_) renderer_->set_clip(x, y, w, h);
}

void Canvas::reset_clip() {
    if (renderer_) renderer_->reset_clip();
}

void Canvas::clip_bounds(float out[4]) const {
    if (renderer_) {
        renderer_->clip_bounds(out);
    } else {
        out[0] = out[1] = -1e9f;
        out[2] = out[3] = 1e9f;
    }
}

} // namespace gs::fw
