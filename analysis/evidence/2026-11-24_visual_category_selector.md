# Visuals "Category" 图标按钮完整还原（819DA0 case 3 + 7BB3F0 0x20000）

日期：2026-11-24。目标：还原 Visuals 页 Category 分组内四个图标按钮的
字体、字符、尺寸、位置、颜色与布局。旧实现使用 icomoon E901/E902/E903/
E900 + 任意尺寸 44/44/42/38，已废弃。

## 1. 调用点（819DA0 case 3）

```
7B76D0("Category Visuals", rect=(0,0,9,0), flags=0x200006,
       a4=0, a5=0, a6=v1504, a7=v1503)
7B3380().origin_x += 6
for i in 0..3:
    7BB3F0(glyph_i, &state[31], i, 4, 0x20000, font_i, 0, 0, vec(0,0))
```

- 4 个按钮（不是 7 个；7 个是 Legit 武器条）。
- `v1502 = state[31] >= 1 && state[31] <= 3`
- `v1503 = v1502 ? 1.0 : 0.0`
- `v1504 = v1502 ? AE2284(7.804) : A69F90(10.0)`
  → Category section 的高度 = 67.804 - a6（57.804 或 60.0），宽度 +a7
  （0 或 1）。

## 2. 字体与字符（7BB3F0 0x20000 分支）

| i | font global | 创建方式 | glyph string | codepoint |
|---|---|---|---|---|
| 0 | qword_CE16438 | 87A7B0(..., "Segoe UI Symbol", 26, 0,0,0,0) | byte_CADED6C = `EE 87 A0` | U+E1E0 person-ban |
| 1 | qword_CE16440 | 同上 | byte_CADED70 = `EE 87 A2` | U+E1E2 person-plus |
| 2 | qword_CE16448 | 同上 | byte_CADED74 = `EE 84 A8` | U+E128 globe |
| 3 | qword_CE163E0 | 87B5C0(blob=0xCC42050, size=16376(icomoon), **a5=0xE900**, a6='A', a7=55) | byte_ACA900 = "A" | icomoon U+E900 eye |

- 87A7B0 → CreateFontA(-26, weight 400)，即 **Segoe UI Symbol 26 GDI 像素**。
- 87B5C0 把 icomoon 的 U+E900（眼睛）在高度 55 下栅格化成单字形纹理，
  以 'A' 为查表键；所以第 4 个按钮虽然传 "A"，实际画的是眼睛。
- 参考图与 PIL/stbtt 实测：Segoe 26px 的 ink 为 31×33，与参考图
  （125% 物理 37×41 → 逻辑 30×33）一致；icomoon E900 在 55px 时
  可见 ink ≈33×16，对应参考眼睛 32×17。

## 3. 单元格与绘制几何

```
cell.w = ACAD04 = 75
cell.h = AAFD9C = 68
cell.x = layout.x + ACAC80(11) + 75*i
cell.y = layout.y + layout.h/2 - ACACC0(38)
```

- 字形位置：
  - x = cell.x + cell.w/2 - measured_w/2 + xoff（xoff=0）
  - y = cell.y + cell.h/2 - measured_h/2 + yoff
  - yoff = A771A8(6)（三个 Segoe 字体），A69FAC(-1)（CE163E0 眼睛）
- 颜色：选中 `0xFFFFFF`、hover `0xC8C8C8`、其它 `0x65`，均乘菜单 alpha。
- 命中/点击：7AF320 flags 128（按下沿），矩形就是 75×68 单元格。
- 选中写入 `state[31] = i`。

## 4. 重建实现与校准

- `draw_visual_selector` 重写：
  - 单元格 (75×68) 与位置公式按 dump；
  - i=0..2 使用嵌入系统字体 `cat_font_`（seguisym.ttf），
    `px = (int)(26 * scale * 4/3)`（与 UI 字体的 GDI→stbtt 4/3 校准一致；
    100% 时 34px，ink 30×33）；
  - i=3 使用 `tab_font_icomoon_`，glyph U+E900，`px = (int)(55 * scale)`
    （dump 87B5C0 的 a7=55）；
  - yoff 6 / -1，颜色 0xFFFFFF / 0xC8C8C8 / 0x65；
  - 颜色与 hover 判断按单元格矩形。
- `section_rect` 对 `selector == 2` 动态计算 a6/a7：
  `visual_cat_ in 1..3 ? (7.804,1.0) : (10.0,0.0)`。
- 100% 实测（Visuals tab）：
  - p2 ink 30×32、globe 27×28、eye 33×16，center 分别 (696.5,229.5)、
    (770,229.5)、(844,230.5)；与参考逻辑尺寸/位置误差 ≤1–2px；
  - p1 选中白色，其它 0x65；
  - 点击第 2 个图标后 person-plus 变白、页面切换为 Teammate ESP /
    Teammate models / Local player model，Category section 高度增加
    2.2px。
- 125%（layout.ini menu_scale=2）实测：p2 ink **38×41**、eye **40×21**，
  与 tab4.png 物理像素 p2 37×41、eye 40×21 一致；globe 34×32（参考
  34×34，阈值边缘差异）。参考非选中图标填充色实测 101 (0x65)，与
  dump 的 v223=101 一致。
- 参考 125% 物理尺寸（tab4.png）：person 37×41、globe 34×34、
  eye 40×21；除以 1.25 即上面逻辑值。

## 5. 旧实现错误修正

- 图标字体：icomoon → **Segoe UI Symbol**（前三个）。
- 字符：E901/E902/E903 → **U+E1E0 / U+E1E2 / U+E128**；第四个是
  icomoon **U+E900**（不是 E900 作为第四个 Segoe 字符）。
- 尺寸：任意 44/44/42/38 → **26 GDI（stbtt 34）/ 55**。
- 位置：按 rect.w/4 分栏 → **固定 75×68 单元格**，x=layout.x+11+75i，
  y 以 section 中心 −38。
- 颜色：未选中 0x96 → **0x65**；hover 0xC8；选中白。
- Category section 高度/宽度：固定 7.804/0 → **按选中分类动态
  10/0 或 7.804/1**。

## 6. 验证截图

- `analysis/queries/visual_category_2026-11-24/ref_cat_4x.png`
- `analysis/queries/visual_category_2026-11-24/recon_cat_4x.png`
- `analysis/queries/keybind_2026-11-24/shots/20_page.png`（Visuals 页）
- `analysis/queries/keybind_2026-11-24/shots/26_after.png`（点击第 2 类）
