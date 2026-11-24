# 颜色选择器完整布局算法（7C6100 / 7B1E00）

日期：2026-11-24
数据库：`analysis/work/db/gs_dump.split.i64`
证据查询：`analysis/queries/color_picker_2026-11-24/`

## 1. 控件签名与色块几何（7C6100）

```
sub_7FF88C7C6100(label /*rcx*/, RGBA* color /*rdx*/,
                  flags /*r8d*/, arg18 /*r9d*/)
```

入口 0x7C6100 保存 r9d 到 `arg_18`；几何在 0x7C6188-0x7C61A7：

```c
x = layout.x + layout.w - 35.0f + (float)arg18;   // CA771CC = 35.0
y = *(float*)(layout + 0x48);                     // 上一个控件行的 top
size = (17.0f, 9.0f);                             // ACAC90 = 17, ACAC7C = 9
```

- `arg18` 是**整数**（r9d），不是浮点；0 = 最右侧，-20 / -40 / -60 向左。
- 7B1960 以 flags `0x8000` 调用：**不推进布局游标**。色块属于前一个控件
  所在行（`layout+0x48` = 上一行 top），同一行的多个色块共用同一个 y。
- 绘制：1px 0x0C 外框；内部先铺配置颜色；再用 `89DB20` 叠一层
  `0x14FFFFFF -> 0x14000000`（白@20 -> 黑@20）的垂直渐变。参考图中
  白色色块顶部 254、底部 235，与该渐变一致。
- 左键打开 180×175 取色面板；右键打开 86×59 Copy/Paste/Reset 菜单。
- `TODO(evidence)`：`89D7C0` 在颜色下面还画了 0x969696 / 0x646464 的
  底纹（半透明颜色的棋盘/渐变底），位图常数尚未逐条拆出；不透明颜色
  不可见。

## 2. 调用点 arg18 全表（7C6100）

所有调用点的 r9d 已逐条扫描（脚本 `52_all_color_calls.py`）。单色块均为
0；多色块从右到左递减：

| 行 | 色块（call order） | arg18 |
|---|---|---|
| Enemy/Team HP bar（style 1 / Static） | color1 | 0 |
| Enemy/Team HP bar（style 2 / Gradient） | color1, color3 | -20, 0 |
| Enemy/Team Flags | color1, color2, color3 | -40, -20, 0 |
| Nades in air | color, halo_color, nade_trajectory_color | -40, -20, 0 |
| Grenade trajectory | color_line, bounce_color | -20, 0 |
| Molotov radius | radius_color, radius_outline | -20, 0 |
| Colorize molotovs | color1, color2 | -20, 0 |
| Bullet impacts | color1, color2 | -20, 0 |
| Skybox | color, sun_color, clouds_color | -40, -20, 0 |
| World modulation | modulation_color, light_color | -20, 0 |
| Colorize particles | color1, color2 | -20, 0 |
| HUD indicators | color1, color2 | 0, -20 |
| Penetration crosshair | color1, color2, color3 | -40, -20, 0 |
| Skin override（`##sc_cp1..4`） | cp1, cp2, cp3, cp4 | base, -20, -40, -60 |

注意：**0 是最右边**；旧记录 STYLE-089/125 写的“arg18 0/-20/-40 按调用
顺序从左到右”是反的，重建旧实现把第一个色块当成最左边，导致 health bar
两个色块左右颠倒/多画一个。

### 2.1 Health bar 分支（82FFBA-0x830118）

```
style = vis_enemy_hpbar_style
if (style == 1)  draw color1(arg18 = 0)                 // Static
else if (style == 2) { draw color1(-20); draw color3(0); } // Gradient
else             no swatches                             // Default
```

整块还受 `vis_enemy_hpbar` 复选框控制。Team 侧同构
（0x8329DD-0x832B5A）。

参考 `tab4.png` 中 HP bar 样式为 Default：该行没有任何色块；
Flags 行三块（-40/-20/0）在 125% 下实测 x=355..373 / 380..398 /
405..423，节框右缘约 447，最右块右缘 = 447-24px ≈ frame-18 逻辑像素，
步进 25px = 20 逻辑像素 —— 与公式一致。

## 3. 可见性/数据模型修正（2026-11-24）

- `PageItem` 新增 `color_xoff`、`parent_value`、`parent2`、`parent2_value`。
- Color/Keybind 分支原先在 `is_visible()` 之前 `continue`，导致它们的
  `parent`/style 条件从未生效：Gradient 的 color1/color3 在 Static 下
  也被绘制。现改为先判断 `is_visible(item)`，通过后才挂到上一行绘制。
- Health bar 数据由“color1、color1、color3”三个无 style 条件的条目改为：
  - color1, xoff 0, parent `vis_enemy_hpbar`, parent2 style == 1
  - color1, xoff -20, parent `vis_enemy_hpbar`, parent2 style == 2
  - color3, xoff 0, parent `vis_enemy_hpbar`, parent2 style == 2
  Team 侧相同。
- 删除 HUD Indicators 的重复 color1/color2 对（82FB30 只调用一次 pair）。
- `vis_nade_trajectory_color_line` 的 swatch 使用基础 key
  `vis_nade_trajectory_color`（dump 0x836A87 用该 key 取色，标签为
  color_line），arg18 -20。

## 4. 取色面板布局（7C6100 + 7B1E00）

### 4.1 面板位置与钳位

```
anchor = (swatch.x - 1, swatch.y + swatch.h + 1)   // 面板 180×175
if (anchor.y + 175 > Main.bottom) y = swatch.y - 175 - 1
if (anchor.x + 180 > Main.right)  x = Main.right - 180 - 2
if (Main.left > anchor.x)         x = Main.left + 2
if (x + 180 > client_w)           x = client_w - 180 - 2
if (y + 175 > client_h)           y = swatch.y - 175 - 1
x = max(x, 2); y = max(y, 2)
```

`Main` 是 Main 布局矩形（菜单窗口）；client 是 7FA3A0 返回的客户区。
因此靠近菜单底部时面板**翻转到色块上方**，靠近右缘时左移，最后才受
屏幕 2px 钳位。重建已按此实现（旧实现只做屏幕 4px 钳位，且不翻转）。

### 4.2 面板内部

- 尺寸 180×175；背景 0x3C3C3C，内缩 1px 0x282828。
- SV 方块 `(5,5,150,150)`；竖直色相条 `(160,5,15,150)`；
  水平 alpha 条 `(5,160,150,10)`；均 1px 0x0C 边框。
- 色相条 6 段，取自 7C6100 的固定表 v93[0..6]（打包 RGBA）：
  `34,30,220` / `216,30,220` / `220,34,30` / `216,220,30` /
  `30,219,34` / `30,187,220` / `30,33,220`，每段为相邻两色的垂直渐变。
- 拖动映射（7B1E00）：
  - SV：sat = (mouse.x - sv.x)/sv.w；val = 1 - (mouse.y - sv.y)/sv.h
  - 色相：hue = 1 - (mouse.y - hue.y)/hue.h
  - alpha：a = ((mouse.x - alpha.x)/alpha.w)*255，钳位 0..255
- 面板外点击关闭。

### 4.3 左/右键触发边沿（2026-11-24 修正）

7C6100 的色块命中调用是
`7AF320(layout, id, &rect, &hover, &pressed, 0x8008)`，flags 的 0x8 位
选择 `7AF2B0(1)`，即 **左键松开沿**；因此：

- 左键**松开**在色块上 → 翻转 HSV 取色面板 `+200`（同一 swatch 再次
  松开则关闭）；左键**按下**在面板和色块之外 → 面板关闭。
- 右键**松开**在色块上（`7AF2B0(2)`）→ 翻转 86×59 Copy/Paste/Reset
  菜单 `+200`；左键**按下**在菜单和色块之外 → 菜单关闭。
- 两个 `+200` 是独立布局标志：同一 swatch 上可以同时打开取色面板和
  菜单，绘制顺序为面板先、菜单后（菜单盖在面板上方）。打开菜单不会
  关闭取色面板，反之亦然；只有对**另一个 swatch** 操作时才切换。
- 菜单行复用 7CC3F0：行高 18、游标步进 = 18 + X(2) = **20**
  （容器 flags 0x40），三行在 `y+1+20*i`，恰好填满 59px；行选择是
  **左键松开沿**（7AF320 flags 0x2008）。菜单盖住的面板区域不再响应
  取色拖动（z-order）。
- 重建旧实现用按下沿开面板/菜单、按下沿选行，已全部改为松开沿；
  菜单行距从 18 改为 20。验证：按住右键无菜单、松开才出现
  （`shots/2a_rholding.png` vs `2_menu.png`）；菜单行点击后菜单关闭、
  取色面板保持打开且颜色不变（`3_menurow.png`）。

## 5. 验证

- 参考图像素：`tab4.png` Flags 行三色块右对齐、20 逻辑像素步进、右缘
  frame-18；HP bar Default 行无色块。
- 重建（`probe_color_picker.ps1`，1.0 缩放，节框右缘 826）：
  - style 2：HP bar 行两个色块 x=771..788 / 791..808（-20/0），
    内部亮度 253→235，与参考渐变一致；
  - style 1：只画 color1（791..808）；
  - style 0：不画色块。
- 取色面板：正常位置在色块下方；Bullet tracers（y=593）打开时面板
  y=416..590，翻转到色块上方并保持在菜单内。
- 截图：`hpbar_final_4x.png`、`picker_final_4x.png`、`picker_4x.png`、
  `swatch_alpha_20x.png`、`skins_swatches_8x.png`（`shots/0_visuals.png`
  与 `shots/1_picker.png` 在 12:02 的复跑中被锁屏画面覆盖，结论以
  上文实测坐标与保留的放大截图为据）。

## 6. 色块底纹（7C6100 → 89D7C0/89DB20）

色块不是纯色填充，而是“棋盘底 + 颜色 + 明暗渐变”：

```
inner = (x+1, y+1, w-2, h-2)              // 15×7 逻辑像素
draw(inner, 0x969696)
draw(inner 左上 (w-2)/2 × (h-2)/2, 0x646464)
draw(inner 右下 (w-2)/2 × (h-2)/2, 0x646464)
draw(inner, configured RGBA)              // 半透明时棋盘透出
draw_vgradient(inner, 0x14FFFFFF -> 0x14000000)  // 89DB20：白@20 -> 黑@20
outline 1px 0x0C0C0C
```

实测（`swatch_alpha_20x.png`）：0x80FFFFFF 半透明白下棋盘可见，
opaque 红色的顶部/底部亮度 254→235，与参考一致。已实现。

## 7. 皮肤覆盖色 `##sc_cp1..4`（819DA0 0x825632-0x825707）

四个色块是**隐藏标签**（字符串 0x7FF88CAE1DD0..0x7FF88CAE1E00），
数据源不是配置键：

- 皮肤列表 `unk_7FF88CC5A308` 的每个记录 388 字节；选中全局记录时
  `v627 = 5E84A0(&unk_7FF88CC5A2E0) + 388*index + 416`，四个 RGBA
  （每个 16 字节，`7C6100` 的 rdx）位于 `v627+324 .. v627+387`，
  “Override skin colors” 复选框 bool 位于 `v627+320`。
- 选中队伍记录（819DA0 的 `v618 >= 0`）时，同一组值改绑到皮肤
  changer 的编辑缓冲 `5E84A0(&unk_7FF88CC5A2E0)+192`（复选框 +188）。
- 因此 dump 里没有 `sc_colorN` 这样的配置键；值随皮肤记录序列化。
- arg18 不是常量，而是由当前行布局计算（819DA0 0x8265F4）：

```
origin = layout + 60 = layout.x + 20        // 7B76D0 创建 layout 时 +vec2(20,20)
v614   = clamp(layout.w - 84, 63, 172)      // 5D8D30
v642   = (origin + 20) + v614 + 8 - ((layout.x + layout.w) - 41)
       = 89 + clamp(w - 84, 63, 172) - w
       = +5           当 147 <= w <= 256
```

  皮肤设置列的行宽落在这个区间，所以四个色块的 arg18 为
  `+5, -15, -35, -55`，即相对行右缘 `right-30, right-50, right-70,
  right-90`；调用顺序 cp1..cp4 从右到左。
- 重建：布局、隐藏标签、+5/-15/-35/-55 已按 dump 实现。数据仍是
  `sc_color1..4` 四个 Colour 键的投影（重建尚无皮肤记录列表），
  `TODO(evidence)`：皮肤记录模型与序列化。
- 实测（`probe_skins.ps1`，1600×900、scale 1）：“Weapon skin”节框右缘
  x=1101；四块外框为 1072/1052/1032/1012..1088，步进 20，最右块右缘
  = 1101−13 = frame−13，与 `frame−35+xoff+17`（xoff=+5）一致
  （`shots/skins_swatches_8x.png`）。

## 8. 取色面板颜色数学（已按指令核对）

7C6100 反编译里 `7F9EA0(v89, v20, v21, v22, 255)` 的 v20/v21/v22 是
Hex-Rays 丢失的寄存器；实际指令在 0x7C720C：

```
xmm1 = [rsp+var_AA0]  // picker hue v87[0]
xmm2 = 1.0；xmm3 = 1.0；[rsp+...] = 255
7F9EA0(out, hue, 1, 1, 255)
```

即 SV 方块的第二色是**纯色相**（sat=val=1），不是当前颜色：

- SV：`7ADE50(white@menu-alpha, hue_rgb@255, horizontal, 0)`，然后
  `7ADE50(black@0, black@menu-alpha, vertical, 0)`。
- alpha 条：`7AD860(raw RGBA)`（0x7C77E3 逐个取 a2 的 R/G/B/A 字节），
  横向从“同 RGB、alpha 0”渐变到“同 RGB、颜色自身 alpha”——不是菜单
  fade alpha。重建已改为使用配置颜色的 alpha。
- 标记：SV x=round(s*150)、y=(1-v)*150；色相 y=(1-h)*150；
  alpha x=a*150（与 7C6100 的 cvttss2si 一致）。

## 9. 剩余 TODO

- 皮肤记录模型/序列化（见 §7）；当前用 `sc_color1..4` 投影。
- SV 渐变左端 white 使用菜单 fade alpha，右端 dump 写死 255；重建统一
  乘菜单 alpha（只在菜单淡入淡出瞬间有细微差异）。
