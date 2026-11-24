#include "clipboard.h"

#include <Windows.h>

#include <cstring>

namespace gs::fw {

bool write_clipboard_text(const std::string& text) {
    if (!OpenClipboard(nullptr)) return false;
    EmptyClipboard();
    bool ok = false;
    HGLOBAL mem = GlobalAlloc(GMEM_MOVEABLE, text.size() + 1);
    if (mem) {
        void* dst = GlobalLock(mem);
        if (dst) {
            std::memcpy(dst, text.c_str(), text.size() + 1);
            GlobalUnlock(mem);
            ok = SetClipboardData(CF_TEXT, mem) != nullptr;
            if (!ok) GlobalFree(mem);
        } else {
            GlobalFree(mem);
        }
    }
    CloseClipboard();
    return ok;
}

std::string read_clipboard_text() {
    std::string text;
    if (!OpenClipboard(nullptr)) return text;
    HANDLE handle = GetClipboardData(CF_TEXT);
    if (handle) {
        const char* src = static_cast<const char*>(GlobalLock(handle));
        if (src) {
            text.assign(src);
            GlobalUnlock(handle);
        }
    }
    if (text.empty()) {
        // Fall back to CF_UNICODETEXT (many tools put only the wide form).
        HANDLE wide = GetClipboardData(CF_UNICODETEXT);
        if (wide) {
            const wchar_t* src = static_cast<const wchar_t*>(GlobalLock(wide));
            if (src) {
                int n = WideCharToMultiByte(CP_ACP, 0, src, -1, nullptr, 0,
                                            nullptr, nullptr);
                if (n > 1) {
                    text.resize(static_cast<size_t>(n - 1));
                    WideCharToMultiByte(CP_ACP, 0, src, -1, text.data(), n,
                                        nullptr, nullptr);
                }
                GlobalUnlock(wide);
            }
        }
    }
    CloseClipboard();
    return text;
}

} // namespace gs::fw
