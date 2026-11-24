#pragma once

namespace gs::menu {

enum class ItemType {
    Group,
    Checkbox,
    Slider,
    Combo,
    // sub_7FF88C7C5C10: multi-select combo; the config value is a bitmask and
    // the closed box shows the selected labels joined with ", " (or "-").
    MultiCombo,
    Keybind,
    Color,
    // sub_7FF88C7BFEB0: full-width button, centred 0xCDCDCD label.
    Button,
    // sub_7FF88C7CA740: config_name text field body (empty box).
    Field,
    // sub_7FF88C7D0AD0/7D0FA0: the Settings page "ConfigsList" scroll box
    // (172x128 at cursor+16, inner (w-14, 121), 16px rows).
    ConfigList,
};

// Button actions wired to the original preset IO functions (819DA0 case 7):
// Load 5AA3F0, Save 5AD3B0, Delete 5B0FB0, Reset 59BD40,
// Import 5BC9D0, Export 5B7E30.
enum class ButtonAction {
    None = 0,
    PresetLoad,
    PresetSave,
    PresetDelete,
    PresetReset,
    PresetImport,
    PresetExport,
};

struct PageItem {
    ItemType type;
    const char* label;
    const char* key;
    const char* tooltip;
    const char* fmt;
    float min;
    float max;
    int indent;
    int reserved;
    const char* const* options;
    int option_count;
    int category;  // Visuals only: 0..3, otherwise -1
    // Controlling config key for conditional sub-items (E7g). Extracted from
    // the 8636F0/7AE7F0/867B30/7AEE00 collapsible block in the page builder.
    // Empty = always visible; otherwise the item is drawn only when that
    // config value is non-zero (or equals parent_value when >= 0).
    const char* parent;
    // sub_7FF88C7C6100 arg18 (r9d): swatch x offset from the section frame
    // right edge minus 35.  Call sites pass 0 (rightmost), -20, -40.
    int color_xoff = 0;
    // parent condition: -1 = non-zero required, >= 0 = exact value required.
    int parent_value = -1;
    // Optional second condition (e.g. hpbar enabled AND style == 2).
    const char* parent2 = nullptr;
    int parent2_value = -1;
    // sub_7FF88C7C8CD0 arg18 (xmm3): keybind text offset added to
    // (frame right - 19). Only AA "Manual yaw (left)" passes -14; rest 0.
    int keybind_xoff = 0;
    // ButtonAction for ItemType::Button (0 = none).
    int action = 0;
};

// Evidence (sub_7FF88C7B76D0): every widget group is a grid section placed
// relative to the menu window.  gx/gy/gw/gh are the 9-column × 43.8196px-row
// grid arguments; a5..a7 are the four float options of the 7B76D0 call.
// flags bit 0x400000 means a single-row section of exactly 46px.
// category: -1 = all pages, 0..3 = Visuals sub-category (see 82FB30 switch).
// selector: 0 = normal content, 1 = weapon-type selector, 2 = Visuals category
// selector; selector sections have no items of their own.
struct SectionDef {
    const char* label;
    float gx, gy, gw, gh;
    int flags;
    float a5, a6, a7;
    int first_item;
    int item_count;
    int category;
    int selector;
    // Layout cursor y offset of the first item. 7B76D0 normally starts at
    // +20; the Settings "Presets" section explicitly sets layout+16
    // (A771B8) before drawing the ConfigsList (819DA0 case 7, 0x829A4A).
    float item_top = 20.0f;
};

struct PageDef {
    const char* name;
    const PageItem* items;
    int count;
    const SectionDef* sections;
    int section_count;
};

extern const PageDef kPages[9];
// 8 weapon-profile labels (config enum): Global, Auto Sniper, SSG 08, AWP,
// R8 Revolver, Desert Eagle, Pistol, Zeus (819DA0 option vector,
// evidence/option_arrays.json). The Legit sub-tab strip uses the first 7.
extern const char* const kWeaponTabs[8];
extern const char* const kVisualCategories[4];

} // namespace gs::menu
