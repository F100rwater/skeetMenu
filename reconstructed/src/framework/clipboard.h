#pragma once

// Platform clipboard helpers (Win32). Kept in the framework layer because both
// the widget library (colour copy/paste) and business (preset import/export)
// need them.

#include <string>

namespace gs::fw {

bool write_clipboard_text(const std::string& text);
std::string read_clipboard_text();

} // namespace gs::fw
