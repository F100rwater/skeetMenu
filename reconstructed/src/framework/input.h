#pragma once

// Per-frame discrete input state (the original samples GetAsyncKeyState once
// per frame in 7B2EE0). The framework layer only tracks edges and modifiers;
// all widget/menu semantics live above it.

#include <array>
#include <cstdint>

namespace gs::fw {

class Input {
public:
    void on_move(int x, int y) {
        mouse_x_ = static_cast<float>(x);
        mouse_y_ = static_cast<float>(y);
    }
    void on_button(int button, bool down);  // 0 = left, 1 = right
    void on_wheel(int delta) { wheel_ += delta; }
    void on_key_down(unsigned key) {
        if (key < 256) key_down_[key] = true;
    }
    void on_key_up(unsigned key) {
        if (key < 256) key_down_[key] = false;
    }
    void on_focus_lost();

    // Called once before drawing and once after: the same edge/prev model as
    // 7B2EE0 +124 (current) / +17C (previous).
    void begin_frame();
    void end_frame();

    float x() const { return mouse_x_; }
    float y() const { return mouse_y_; }
    bool down() const { return mouse_down_; }
    bool clicked() const { return mouse_clicked_; }
    bool released() const { return mouse_released_; }
    bool right_down() const { return right_down_; }
    bool right_clicked() const { return right_clicked_; }
    bool right_released() const { return right_released_; }
    // 7AF200(vk): down this frame, up last frame. Mouse buttons 1/2 are
    // sampled through the same state (WM_LBUTTONDOWN/UP, WM_RBUTTONDOWN/UP).
    bool pressed(unsigned vk) const {
        if (vk >= 256) return false;
        if (vk == 1) return mouse_clicked_;
        if (vk == 2) return right_clicked_;
        return key_pressed_[vk];
    }
    // 7AF270(vk): held this frame.
    bool held(unsigned vk) const {
        if (vk >= 256) return false;
        if (vk == 1) return mouse_down_;
        if (vk == 2) return right_down_;
        return key_down_[vk];
    }
    // 7AF2B0(vk): up this frame, down last frame.
    bool key_released(unsigned vk) const {
        if (vk >= 256) return false;
        if (vk == 1) return mouse_released_;
        if (vk == 2) return right_released_;
        return key_released_[vk];
    }

    int wheel() const { return wheel_; }
    void clear_wheel() { wheel_ = 0; }

    // Set by the active layer: blocked while a modal/popup owns input, and
    // consumed when a widget has already handled the current click.
    bool blocked = false;
    bool consumed = false;

private:
    float mouse_x_ = 0, mouse_y_ = 0;
    bool mouse_down_ = false;
    bool mouse_prev_ = false;
    bool mouse_clicked_ = false;
    bool mouse_released_ = false;
    bool right_down_ = false;
    bool right_prev_ = false;
    bool right_clicked_ = false;
    bool right_released_ = false;
    int wheel_ = 0;

    std::array<bool, 256> key_down_{};
    std::array<bool, 256> key_prev_{};
    std::array<bool, 256> key_pressed_{};
    std::array<bool, 256> key_released_{};
};

} // namespace gs::fw
