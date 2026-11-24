# Weapon type 选择器（7D3DB0 / 7D87F0）与 Global 图标

用户报告：某 tab 的 Weapon type 分组中 "Global" 没有图标，而且字体不对。

## 调用点（819DA0）
```
7D3DB0("Rage_Weapon_Type",
       cfg = <rage_active_weapon_cfg 指针>,
       a3  = 5E8120(cfg)，a4 = 7F5370(选项标签数组),
       a5  = *(*ctx+8)+0x38    // 见下
       )
```
- 选项标签来自 `806E00(a4, *a2)`；`*a2` 即当前武器档位（0=Global … 6=Pistol）。
- `a5` 在 0x819EE8-0x819EF8 取得：`*(*(arg_0+8)+0x38)` —— 即菜单 logo 图像
  （menu_bg_b 资产，49×37 RGBA）。

## 标签（武器档位名）
- 字体：`qword_CE16368` = **Verdana Bold 9**（不是常规体）。
- 颜色：`alpha<<24 | 0xC0C0C0`（0x7D44C1-0x44CD）。
- 行矩形（0x7D3EAC-0x7D3F30）：
  `pos = layout.cursor + (20,-6)`，`size = (layout.w - 28, 20)`；
  `cursor = origin + (20,20)` ⇒ 行矩形 = `origin + (40,14)`，高 20。
- 绘制（0x7D4561）：
  `x = row.x`（= origin.x+40）；
  `y = row.y + row.h/2 - measured_text_h/2`（垂直居中）。

## 图标
- 字符串表 `off_7FF88CACA8B0[8]`（7D87F0，越界返回空串）：
  `{"", "Y", "a", "Z", "J", "A", "G", "h"}`（顺序 = 0..7）。
- 字体：`qword_CE163B0` —— 895BB0 用 87AF10 从**内嵌 tab_icon blob
  (47320 B)** 创建：`AddFontMemResourceEx` + `CreateFontA(-22, 400, ...)`，
  面名 "undefeated"。即**22px**，非 19px。
- 颜色：`alpha<<24 | 0xC0C0C0`。
- 位置（0x7D49AC-0x7D4A11）：
  `x = (origin.x + layout.w) - 28 - measured_glyph_w`；
  `y = row.y`（8A0C90 的盒顶语义）。
- "J"（R8 左轮）：先走 7D8630 SVG 分支（内嵌 SVG，32.8125×20），失败才用
  字体字形。

## Global（档位 0）的图标
0x7D4A57 分支：字形串为空且调用方给了 a5 时，
```
7D7AD0(0)
8A4E30(ctx, a5 /* menu logo */, posVec, sizeVec, alpha<<24 | 0xFFFFFF)
```
即 **Global 的图标是 menu_bg_b 那张 49×37 logo 图像，白色 tint**，
不是字体字形 —— 原版 Global 本来就没有字形图标。重建此前完全没画，
所以“缺图标”。

## 重建修改
1. 嵌入 `menu_bg_b.png`（`resources/menu_bg_b_png.h`，1394 B），
   `Gui::init` 用 `load_png` 载入 `menu_logo_`。
2. `draw_weapon_selector`：
   - 标签改 `text_bold`（Verdana Bold），颜色 `0xC0C0C0×alpha`；
     `x = rect.x+40`，`y = (rect.y+14+10) - line_height/2`。
   - 图标字体尺寸 19→**22**（`CreateFontA(-22)`），右缘
     `rect.x+rect.w-28`，`y = rect.y+14`（盒顶）。
   - 字形为空（Global）时绘制 49×37 menu logo，白色 tint，
     右对齐图标槽、以标签行中心垂直居中（`TODO(evidence)`：8A4E30 的
     pos/size 向量未完全还原）。
   - 选择器主体不再画渐变，回落到分区本体 `0x171717`
     （参考图内部填充 0x17）。
3. 验证：`weapon_global_crop.png`（Global 显示 logo 图标）、
   `weapon_icon22_crop.png` / `weapon_final_compare.png`
   （Pistol：标签粗体灰、图标高度 16px vs 参考 15px）。

## 未还原 / 待办
- 8A4E30 的 Global logo 精确 pos/size（当前按自然 49×37 + 右对齐）。
- 7D8630 SVG 的位置向量。
- 网格单元宽度：重建分区右缘 ~343，参考 ~358（`kCellRatio` 待复核），
  导致同一 28px 右边距下图标整体偏左约 14px。
