"""Switch UI text size to the DB's Verdana 9px and use top-box text anchors.

- kTextPx = 9 constant
- all text px computations 13 -> kTextPx (keeping layout row height 13)
- Gui::text/text_bold: baseline = y + font ascent(px)
"""

import io

PATH = r"C:\work\gs_imgui\reconstructed\src\ui\gui.cpp"
src = io.open(PATH, encoding="utf-8").read()

def repl(old, new, count=None):
    global src
    if count is None:
        assert old in src, old[:80]
        src = src.replace(old, new)
    else:
        n = src.count(old)
        assert n == count, (old[:60], n, count)
        src = src.replace(old, new)

# 1) constant next to kTextH
repl("constexpr float kTextH = 12.0f;",
     "constexpr float kTextH = 12.0f;\n"
     "// UI text em height: CreateFontA(-9) Verdana (0x896F5A / 0x897047).\n"
     "constexpr int kTextPx = 9;")

# 2) px computations
repl("static_cast<int>(13.0f * scale_)", "static_cast<int>(kTextPx * scale_)")
repl("static_cast<int>(13.0f * sc)", "static_cast<int>(kTextPx * sc)")
repl("static_cast<int>(13 * scale)", "static_cast<int>(kTextPx * scale)")

# 3) centring expressions that use 13 as the text height
repl("(box.h - 13.0f * sc) * 0.5f", "(box.h - kTextPx * sc) * 0.5f")
repl("(r.h - 13.0f * sc) * 0.5f", "(r.h - kTextPx * sc) * 0.5f")
repl("(rowh - 13.0f * scale) * 0.5f", "(rowh - kTextPx * scale) * 0.5f")

# 4) text()/text_bold top-box anchors
old_text = """void Gui::text(float x, float y, int px, uint32_t color, const char* value) {
    font_.draw(*renderer_, px, x, y + static_cast<float>(px), color, value);
}"""
new_text = """void Gui::text(float x, float y, int px, uint32_t color, const char* value) {
    // 8A0C90 treats y as the text-box top; baseline = top + ascent.
    font_.draw(*renderer_, px, x, y + font_.ascent(px), color, value);
}"""
repl(old_text, new_text)

old_bold = """void Gui::text_bold(float x, float y, int px, uint32_t color, const char* value) {
    render::Font& face = font_bold_.valid() ? font_bold_ : font_;
    face.draw(*renderer_, px, x, y + static_cast<float>(px), color, value);
}"""
new_bold = """void Gui::text_bold(float x, float y, int px, uint32_t color, const char* value) {
    render::Font& face = font_bold_.valid() ? font_bold_ : font_;
    face.draw(*renderer_, px, x, y + face.ascent(px), color, value);
}"""
repl(old_bold, new_bold)

io.open(PATH, "w", encoding="utf-8").write(src)
print("patched text font/size")
