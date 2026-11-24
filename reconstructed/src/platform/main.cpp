#include "../business/config/config.h"
#include "../render/renderer.h"
#include "../menu/menu.h"

#include <Windows.h>
#include <imm.h>
#include <windowsx.h>

#include <string>

namespace {

gs::render::Renderer g_renderer;
gs::menu::Menu g_gui;
bool g_running = true;

LRESULT CALLBACK wnd_proc(HWND hwnd, UINT msg, WPARAM wparam, LPARAM lparam) {
    switch (msg) {
        case WM_KEYDOWN:
            g_gui.on_key_down(wparam, (lparam & (1 << 30)) != 0);
            return 0;
        case WM_KEYUP:
            g_gui.on_key_up(wparam);
            return 0;
        case WM_SYSKEYDOWN:
            // Alt/modifier keys are sampled by GetAsyncKeyState in 7B2EE0 too.
            g_gui.on_key_down(wparam, (lparam & (1 << 30)) != 0);
            return 0;
        case WM_SYSKEYUP:
            g_gui.on_key_up(wparam);
            return 0;
        case WM_CHAR:
            g_gui.on_char(static_cast<unsigned int>(wparam));
            return 0;
        case WM_UNICHAR:
            // STYLE-108: WM_UNICHAR (0x109) delivers code points directly;
            // UNICODE_NOCHAR probes support and must be acknowledged with TRUE.
            if (wparam == UNICODE_NOCHAR) return TRUE;
            g_gui.on_char(static_cast<unsigned int>(wparam));
            return 0;
        case WM_IME_STARTCOMPOSITION:
            if (g_gui.text_field_active()) {
                g_gui.on_ime_start_composition();
                return 0;
            }
            break;
        case WM_IME_COMPOSITION:
            if (g_gui.text_field_active()) {
                g_gui.on_ime_composition(lparam);
                return 0;
            }
            break;
        case WM_IME_ENDCOMPOSITION:
            return 0;
        case WM_IME_SETCONTEXT:
            // Let the IME draw its own composition/candidate windows; the
            // original suppresses the composition UI (80AFC0 notifies the
            // context) but keeps candidates visible.
            lparam &= ~ISC_SHOWUICOMPOSITIONWINDOW;
            break;
        case WM_KILLFOCUS:
            g_gui.end_text_edit();
            g_gui.on_focus_lost();
            return 0;
        case WM_MOUSEMOVE:
            g_gui.on_mouse_move(GET_X_LPARAM(lparam), GET_Y_LPARAM(lparam));
            return 0;
        case WM_LBUTTONDOWN:
            SetCapture(hwnd);
            // Update the pointer position from the click itself: synthetic
            // clicks (SendInput/PostMessage tests) may not produce WM_MOUSEMOVE.
            g_gui.on_mouse_move(GET_X_LPARAM(lparam), GET_Y_LPARAM(lparam));
            g_gui.on_mouse_button(0, true);
            return 0;
        case WM_LBUTTONUP:
            ReleaseCapture();
            g_gui.on_mouse_move(GET_X_LPARAM(lparam), GET_Y_LPARAM(lparam));
            g_gui.on_mouse_button(0, false);
            return 0;
        case WM_RBUTTONDOWN:
            g_gui.on_mouse_move(GET_X_LPARAM(lparam), GET_Y_LPARAM(lparam));
            g_gui.on_mouse_button(1, true);
            return 0;
        case WM_RBUTTONUP:
            g_gui.on_mouse_move(GET_X_LPARAM(lparam), GET_Y_LPARAM(lparam));
            g_gui.on_mouse_button(1, false);
            return 0;
        case WM_MBUTTONDOWN:
            return 0;
        case WM_MOUSEWHEEL:
            g_gui.on_mouse_wheel(GET_WHEEL_DELTA_WPARAM(wparam));
            return 0;
        case WM_SIZE: {
            int w = LOWORD(lparam);
            int h = HIWORD(lparam);
            if (w > 0 && h > 0) {
                g_renderer.resize(w, h);
                g_gui.on_resize(w, h);
            }
            return 0;
        }
        case WM_DESTROY:
            g_running = false;
            PostQuitMessage(0);
            return 0;
        case WM_SYSCOMMAND:
            if ((wparam & 0xFFF0) == SC_KEYMENU) return 0;  // swallow Alt menu
            break;
        default:
            break;
    }
    return DefWindowProcW(hwnd, msg, wparam, lparam);
}

} // namespace

int WINAPI wWinMain(HINSTANCE instance, HINSTANCE, PWSTR, int show) {
    SetProcessDPIAware();

    WNDCLASSEXW wc{};
    wc.cbSize = sizeof(wc);
    wc.style = CS_HREDRAW | CS_VREDRAW;
    wc.lpfnWndProc = wnd_proc;
    wc.hInstance = instance;
    wc.hCursor = LoadCursorW(nullptr, IDC_ARROW);
    wc.hbrBackground = nullptr;
    wc.lpszClassName = L"gs_ui_window";
    RegisterClassExW(&wc);

    RECT rect{0, 0, 1600, 900};
    AdjustWindowRect(&rect, WS_OVERLAPPEDWINDOW, FALSE);
    HWND hwnd = CreateWindowExW(0, wc.lpszClassName, L"GS UI (reconstructed)",
                                WS_OVERLAPPEDWINDOW, CW_USEDEFAULT, CW_USEDEFAULT,
                                rect.right - rect.left, rect.bottom - rect.top,
                                nullptr, nullptr, instance, nullptr);
    if (!hwnd) return 1;
    ShowWindow(hwnd, show);
    // Deterministic on-screen position (CW_USEDEFAULT can place the window
    // partly off-screen depending on the desktop layout).
    SetWindowPos(hwnd, HWND_TOP, 100, 100, rect.right - rect.left,
                 rect.bottom - rect.top, SWP_SHOWWINDOW);
    UpdateWindow(hwnd);

    RECT client{};
    GetClientRect(hwnd, &client);
    int width = client.right - client.left;
    int height = client.bottom - client.top;

    if (!g_renderer.init(hwnd, width, height)) {
        MessageBoxW(hwnd, L"Failed to initialize D3D11 renderer.", L"gs_ui", MB_ICONERROR);
        return 1;
    }

    std::string directory = gs::cfg::executable_directory();
    if (!g_gui.init(hwnd, g_renderer, directory)) {
        MessageBoxW(hwnd, L"Failed to load fonts / configuration.", L"gs_ui", MB_ICONERROR);
        g_renderer.shutdown();
        return 1;
    }
    g_gui.on_resize(width, height);

    MSG msg{};
    while (g_running) {
        while (PeekMessageW(&msg, nullptr, 0, 0, PM_REMOVE)) {
            if (msg.message == WM_QUIT) {
                g_running = false;
                break;
            }
            TranslateMessage(&msg);
            DispatchMessageW(&msg);
        }
        if (!g_running) break;

        GetClientRect(hwnd, &client);
        int w = client.right - client.left;
        int h = client.bottom - client.top;
        if (w <= 0 || h <= 0) {
            Sleep(10);
            continue;
        }

        g_renderer.begin_frame(w, h, 0xFF101014u);
        g_gui.frame(w, h);
        g_renderer.end_frame();
    }

    g_gui.shutdown();
    g_renderer.shutdown();
    return 0;
}
