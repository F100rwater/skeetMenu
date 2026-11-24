#pragma once

// Widget library style tokens and widget-internal geometry. Layout advances
// (row heights of the GS pages) belong to the menu, not here.

#include "../framework/types.h"

namespace gs::widgets {

// Palette recovered from the widget paint functions (see
// analysis/evidence/widget_paint_constants.json and the per-function
// pseudocode). The high byte is the GUI fade alpha and is applied by the
// caller through fw::with_alpha().
inline constexpr uint32_t kText = fw::rgba(0xCD, 0xCD, 0xCD);
inline constexpr uint32_t kTextDim = fw::rgba(0x96, 0x96, 0x96);
inline constexpr uint32_t kPanel = fw::rgba(0x17, 0x17, 0x17, 245);
inline constexpr uint32_t kSidebar = fw::rgba(0x28, 0x28, 0x28, 255);
inline constexpr uint32_t kControl = fw::rgba(0x2F, 0x2F, 0x2F, 255);
inline constexpr uint32_t kControlHover = fw::rgba(0x37, 0x37, 0x37, 255);
inline constexpr uint32_t kLine = fw::rgba(0x4D, 0x4D, 0x4D, 255);
inline constexpr uint32_t kOutline = fw::rgba(0x0C, 0x0C, 0x0C, 255);
inline constexpr uint32_t kHighlight = fw::rgba(0xB6, 0xB6, 0x65, 255);
inline constexpr uint32_t kShadow = fw::rgba(0, 0, 0, 120);
inline constexpr uint32_t kSectionFill = fw::rgba(0x17, 0x17, 0x17, 255);

// UI text em height: CreateFontA(-9) Verdana (0x896F5A / 0x897047).
inline constexpr float kTextH = 12.0f;
inline constexpr int kTextPx = 12;

// Widget rhythm recovered from 7E18A0 / 7CD440 / 7CA440 / 7BE890.
inline constexpr float kWidgetIndent = 20.0f;
inline constexpr float kSliderLabelDy = -5.2f;
inline constexpr float kGroupDy = -3.0f;
inline constexpr float kComboLabelDy = -2.5f;
inline constexpr float kCheckboxLabelDy = -3.0f;
inline constexpr float kComboH = 20.0f;
inline constexpr float kSliderH = 6.0f;
inline constexpr float kSliderW = 82.0f;
inline constexpr float kSliderWMin = 63.0f;
inline constexpr float kSliderWMax = 202.0f;
inline constexpr float kComboWMin = 63.0f;
inline constexpr float kComboWMax = 202.0f;

// Settings -> Presets widgets (819DA0 case 7).
inline constexpr float kButtonH = 25.0f;
inline constexpr float kFieldH = 20.0f;
inline constexpr float kConfigListH = 128.0f;
inline constexpr int kConfigListInnerWSub = 14;
inline constexpr int kConfigListInnerH = 121;
inline constexpr float kConfigListRowH = 16.0f;

} // namespace gs::widgets
