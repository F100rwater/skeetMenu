#pragma once

#include <cstdint>
#include <string>

namespace gs::widgets::detail {

std::string utf8_encode(unsigned cp);
std::string key_name(int vk);
uint32_t lerp_rgb(uint32_t a, uint32_t b, float t);
void hsv_to_rgb(float h, float s, float v, float& r, float& g, float& b);

} // namespace gs::widgets::detail
