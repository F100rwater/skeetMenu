#include "menu_internal.h"

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <string>
#include <vector>

namespace gs::menu {

void Menu::refresh_presets() { preset_names_ = presets_.list(); }

bool Menu::menu_confirmations() const {
    return config_.get_bool("menu_confirmations", true);
}

void Menu::apply_confirm_result() {
    const auto r = widgets_.take_confirm_result();
    if (r == widgets::Widgets::ConfirmResult::Yes) {
        presets_.remove(config_.get_string("config_name"));
        refresh_presets();
    }
}

bool Menu::dispatch_button_action(int action) {
    switch (static_cast<ButtonAction>(action)) {
        case ButtonAction::PresetLoad:
            presets_.load();
            break;
        case ButtonAction::PresetSave:
            presets_.save();
            refresh_presets();
            break;
        case ButtonAction::PresetDelete:
            if (menu_confirmations()) {
                widgets_.open_confirm(
                    "Are you sure you want to delete your config?",
                    "Click Yes only if you know what you are doing", "Yes",
                    "Cancel");
            } else {
                presets_.remove(config_.get_string("config_name"));
                refresh_presets();
            }
            break;
        case ButtonAction::PresetReset:
            presets_.reset();
            refresh_presets();
            break;
        case ButtonAction::PresetImport:
            presets_.import_clipboard();
            refresh_presets();
            break;
        case ButtonAction::PresetExport:
            presets_.export_clipboard();
            break;
        case ButtonAction::None:
            return false;
    }
    return true;
}

} // namespace gs::menu
