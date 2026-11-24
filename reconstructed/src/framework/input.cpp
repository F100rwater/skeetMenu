#include "input.h"

namespace gs::fw {

void Input::on_button(int button, bool down) {
    if (button == 1) {
        right_down_ = down;
        return;
    }
    if (button != 0) return;
    mouse_down_ = down;
}

void Input::on_focus_lost() {
    key_down_.fill(false);
    key_prev_.fill(false);
    key_pressed_.fill(false);
    key_released_.fill(false);
    mouse_down_ = false;
    right_down_ = false;
    mouse_prev_ = false;
    right_prev_ = false;
    mouse_clicked_ = false;
    mouse_released_ = false;
    right_clicked_ = false;
    right_released_ = false;
}

void Input::begin_frame() {
    mouse_clicked_ = mouse_down_ && !mouse_prev_;
    mouse_released_ = !mouse_down_ && mouse_prev_;
    right_clicked_ = right_down_ && !right_prev_;
    right_released_ = !right_down_ && right_prev_;
    for (int i = 0; i < 256; ++i) {
        key_pressed_[i] = key_down_[i] && !key_prev_[i];
        key_released_[i] = !key_down_[i] && key_prev_[i];
    }
    consumed = false;
}

void Input::end_frame() {
    mouse_prev_ = mouse_down_;
    right_prev_ = right_down_;
    key_prev_ = key_down_;
    mouse_clicked_ = false;
    mouse_released_ = false;
    right_clicked_ = false;
    right_released_ = false;
    key_pressed_.fill(false);
    key_released_.fill(false);
}

} // namespace gs::fw
