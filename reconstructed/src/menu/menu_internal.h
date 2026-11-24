#pragma once

// Internal menu-layer helpers shared by the split menu translation units.

#include "menu.h"

#include "../widgets/theme.h"

#include <string>

namespace gs::menu {

using fw::Rect;
using fw::clampf;
using fw::rgba;
using fw::with_alpha;
using widgets::kCheckboxLabelDy;
using widgets::kComboH;
using widgets::kComboLabelDy;
using widgets::kComboWMax;
using widgets::kComboWMin;
using widgets::kControl;
using widgets::kControlHover;
using widgets::kFieldH;
using widgets::kGroupDy;
using widgets::kHighlight;
using widgets::kLine;
using widgets::kOutline;
using widgets::kPanel;
using widgets::kSectionFill;
using widgets::kShadow;
using widgets::kSidebar;
using widgets::kSliderH;
using widgets::kSliderLabelDy;
using widgets::kSliderW;
using widgets::kSliderWMax;
using widgets::kSliderWMin;
using widgets::kText;
using widgets::kTextDim;
using widgets::kTextH;
using widgets::kTextPx;
using widgets::kWidgetIndent;

// Grid layout evidence (sub_7FF88C7B76D0 / 7F5C40 / 7F5690 / 80A140).
inline constexpr float kGridRow = 43.81959915161133f;
inline constexpr float kCellRatio = 0.2188679277896881f;
inline constexpr float kSectionBaseX = 102.0f;
inline constexpr float kSectionBaseY = 30.0f;
inline constexpr float kSectionPad = 20.0f;
inline constexpr float kTitlePadX = 13.0f;
inline constexpr float kTitleShadowX = 14.0f;
inline constexpr float kContentInsetX = 128.0f;
inline constexpr float kContentInsetY = 54.0f;

// Row advances are menu layout (widget drawing lives in widgets/).
inline constexpr float kAdvanceCheckbox = 19.0f;
inline constexpr float kAdvanceGroup = 18.0f;
inline constexpr float kAdvanceSliderEmpty = 12.0f;
inline constexpr float kAdvanceSliderLabeled = 30.0f;
inline constexpr float kAdvanceComboEmpty = 26.0f;
inline constexpr float kAdvanceComboLabeled = 38.0f;
inline constexpr float kPresetsWidthSub = 82.0f;
inline constexpr float kPresetsWidthMin = 63.0f;
inline constexpr float kPresetsWidthMax = 202.0f;
inline constexpr float kPresetsIndent = 40.0f;
inline constexpr float kAdvanceButton = 33.0f;
inline constexpr float kAdvanceField = 26.0f;
inline constexpr float kAdvanceConfigList = 130.0f;

std::string utf8_encode(unsigned cp);
float menu_scale_from_config(int raw);
bool tab_owns_key(const std::string& key, int tab);

} // namespace gs::menu
