# 控件几何与行距（E7a4b，2026-11-23）

本文记录本轮对滑块、下拉、分组头、复选框的精确定位与重做结论。
所有数值均来自 IDA 反汇编/常量，或与原版参考截图逐像素对照后的测量。

## 1. 使用的查询与证据

| 查询 | 输出 | 用途 |
|---|---|---|
| `84_slider_geometry.py` | `slider_geometry_disasm.json`、`pseudo/sub_7FF88C7E18A0_slider.disasm.txt` 等 | 滑块绘制全流程 + 矩形/向量/文本辅助函数反汇编 |
| `85_widget_wrappers.py` | `widget_wrappers.json`、`pseudo/sub_7FF88C7B1960_cursor.disasm.txt`、`7C08D0`、`7C0A00`、`7CA440` | 游标推进规则与控件包装 |
| `86_more_consts.py` | `widget_consts_more.json` | 分组/复选框/下拉几何常量 |
| `87-91_*` | `limiters_widgets.json`、`limiters_strings.json`、`limiters_formats.json`、`limiters_bounds.json`、`aa_keybinds.json` | Limiters 组与 Anti-aim 按键绑定的真实标签/键/范围 |
| 参考图测量 | `measure_ref.py`、`measure_shot.py`、`compare_shots.py`、`capture_ui.ps1` | 660×560 同分辨率逐行对照 |

## 2. 辅助函数语义（反汇编确认）

- `6306F0(out, xmm1, xmm2)`：`vec2` 构造。
- `7F5BF0(out, pos, size)`：`rect{x,y,w,h}` 构造。
- `637420(out, a, b)`：**向量相减** `a - b`（注意实参顺序，Hex-Rays 曾误读）。
- `637480(out, rect, vec)`：矩形位置 **加上** 向量。
- `8A0C90(renderer, text, x, y, align, font, outline?, color, extra)`：文本绘制，
  `align=0` 左对齐；`7F22F0` 是格式化（`%d%%`、`%.1fs`、`%d°` 等）。
- `7B1960(layout, rect, flags)`：hover 记录 + **游标推进**
  （`cursor.y += rect.h + spacing`，spacing = GUI+104 = 6；flags 0x1000/0x40/0x40000 特例）。
- `89DB20(ctx, pos, size, colorA, colorB, swap)`：双色竖向渐变填充。
- `89D270(ctx, pos, size, thickness, color)`：四边描边（无圆角）。

## 3. 滑块（`7C08D0 → 7E18A0`）

- 宽度：`clamp(layout.width - 82, 63, 202)`；`layout.width` 是 **section 栅格宽度**
  （660 窗口两列布局为 254），故实测栏宽 **172**，与参考图 145..314 一致。
- 布局：控件 x = 游标 x + 20（与复选框标签同列）。
  - 标签矩形：`cursor + (20, -5.2)`，尺寸 `(bar_w, text_h + 12)`。
  - 栏矩形：`label.y + text_h + 4`，尺寸 `(bar_w, 6)`。
  - 值文本：填充末端居中，`y = bar.y - 1`，粗体，白色 alpha 200，
    外描边 `0x0F0F0F` alpha 200，格式串来自调用点（`%d%%`、`%d°`、`%.1fs`）。
- 颜色：轨道 `0x343434/0x484848`（参考图渲染为 0x33..0x3F 的 5px 渐变 + 1px 深色底边）；
  填充 = `MenuColor`，参考图下端约为向 `0x404040` 混合 35% 的渐变。
  端点 `-`/`+` 为小笔画标记（0x5C5C5C）。
- 游标推进：`7B1960` 用标签矩形：隐藏标签 `6+6=12`；有标签 `(text_h+12)+6=30`。

## 4. 分组头（`7CA440`）

- 矩形 `cursor + (2,-3)`（常量 `X=2.0`、`ACAD8C=-3.0`），尺寸 = 文本测量，仅绘制文字
  （`0xCDCDCD`，参数非 0 时 `0xB6B665`）。
- 游标推进 = `text_h + 6 = 18`。
- 参考图：组标题 ink 行与下一滑条顶相距 15px，逐行测量一致。

## 5. 复选框（`7BE890`）

- 行矩形：游标处，宽 `0x7FF88CA69FA4`（150）× `text_h + 1`。
- 外框 `8×8`、1px、`0x0C0C0C`（`89D270`）。
- 内框 `6×6`，位于 `+1,+1`，`89DB20` 双色：
  - 选中：`MenuColor`（上） / `MenuColor` alpha 180（下）；
  - 未选中：`0x2F2F2F/0x4D4D4D`；悬停 `0x373737/0x555555`。
- 文本：`cursor + (20, -3)`，`0xCDCDCD`（第三参数非 0 时 `0xB6B665`）。
- 游标推进 = `(text_h+1) + 6 = 19`（参考图复选框行距实测 19）。

## 6. 下拉（`7CD440`）

- 锚点：`cursor + (20, -6)`；隐藏标签（`##`）时 **框顶 = 锚点 y**，
  有标签时框顶 = 标签 + 14（本项目按参考图 ink 对齐；原式 label_h+4）。
- 尺寸：宽 `clamp(layout.width-82, 63, 202)`（=172），高 = 调用参数（参考图 20）。
- 边框 1px `0x0C0C0C`；内部双色 `0x1F1F1F → 0x242424`（悬停 `0x29/0x2E`）；
  值文本白色 alpha 136；右端向下三角（参考图约 7×4px）。
- 游标推进：`box_h + 6 = 26`（隐藏标签）；`text_h+4 + box_h + 6 = 38`（有标签）。

## 7. 游标与内容原点

- section 内容游标：`rect.x + 20`，`rect.y + 22`（参考图复选框 ink 与 section 顶差 26，
  减去字体 ink 偏移后一致）。
- 本轮将标签绘制基点按参考图微调：分组 -7、下拉标签 -10、复选框标签 -5、
  滑块标签 -5.2（原常量）。所有行距/推进保持第 3–6 节的常量，因此栏/框/复选行
  位置与参考图差 ≤2px（见第 9 节测量）。

## 8. 控件标签语义（重要修正）

- 控件实际绘制的标签 = 描述表 `key` 列中 `##` **之前** 的文本；
  `key` 以 `##` 开头时控件 **不画标签**（如 Target hitboxes、Multi-point scale、
  所有 Visuals 样式下拉、override/delay 数值滑块）。
- 描述表的 `name` 列只用于搜索/匹配/配置界面。
- `Limiters` 由 819DA0 的独立构建路径提供（证据：`limiters_*`）：
  - 组头 `Limiters`；
  - 滑块 `Max kills per round`（`rage_limiter_max_kills`，0..10，`%d`）；
  - 滑块 `Delay between kills`（`rage_limiter_kill_delay`，0..10000 ms，显示 `%.1fs`）。
- Anti-aim 按键绑定键名恢复（`aa_keybinds.json`）：`aa_enabled_key`、
  `aa_freestanding_key`、`aa_manual_left/right/forward`、`aa_jitter`、`aa_spin`；
  Manual yaw 组与键位按 819DA0 调用顺序插入。

## 9. 参考图逐项测量（660×560，菜单相对坐标）

| 项目 | 参考（测量） | 重建（测量） |
|---|---|---|
| Aimbot section 顶边 | ≈97 | 98 |
| Enabled 文本 ink | 120..127 | 120..126 |
| 第一个 combo 框（隐藏标签） | 132..151 | 133..152 |
| Multi-point 标签 ink | 159..166 | 160..166 |
| 第二个 combo 框 | 171..190 | 172..191 |
| 滑条 1（隐藏标签） | 197..201 + 底边 | 198..202 + 底边 |
| “Minimum hit chance” ink | 213..220 | 213..219 |
| 滑条 2 | 228..232 + 底边 | 228..232 + 底边 |
| “Minimum damage” ink | 243..250 | 243..249 |
| 滑条 3 | 258..262 + 底边 | 258..262 + 底边 |
| override 复选框行 | 275..282 / 294..301 | 275..281 / 294..300 |

重建截图：`screenshot_e7a4c3.png`；对照：`compare_e7a4c_final.png`；
局部 5× 对照：`cmp_ref_sliders_5x.png`、`cmp_our_sliders3_5x.png`。

## 10. 武器选择器图标（E7k，2026-11-23）

- 绘制入口：`sub_7FF88C7D3DB0`（Weapon type 整块下拉）。
- 图标来源：`sub_7FF88C7D87F0(idx)` 查表 `off_7FF88CACA8B0`，8 项：
  `"" / "Y" / "a" / "Z" / "J" / "A" / "G" / "h"`（`weapon_glyph_table.json`）。
- 字体：`qword_7FF88CE163B0` 由 `87AF10` 用 `0x7FF88CBA5DC0`（47320 B）创建，
  与 `tab_icon.ttf` 字节一致（"Undefeated" 图标字体，字号参数 22）。
- 特殊分支：`5CC0C0(glyph, "J")`（字符串相等）为真时走 SVG 分支
  `7D8630` —— 解析 `0x7FF88CAC92B0` 的 5408 B 内嵌 SVG（单左轮手枪线稿，
  `analysis/extracted/weapon_sprite.svg`），按 `(32.8125, 20)` 绘制，
  右边缘 = 文本矩形右 - 28、垂直居中；失败/无 SVG 时回退为字体字形。
- 映射到武器列表（`kWeaponTabs` 7 项）：Global 无图标；Auto Sniper=Y、
  SSG 08=a、AWP=Z、R8 Revolver=J（SVG）、Desert Eagle=A、Pistol=G。
- 重建实现：
  - 字形：加载 `tabicon_ttf.h` 为 `weapon_font_`，按 19px 绘制
    （stbtt 与原始光栅化的度量差；实测字形 ink 41×16 与参考图一致），
    右边缘 = 框右 - 18，基线 `ty + 12.5`。
  - SVG：`gen_weapon_sprite.py` 用 resvg 预栅格化为 212×128 PNG，
    生成 `resources/weapon_revolver_png.h`；渲染器新增 WIC PNG 解码 +
    Sprite 阶段贴图绘制（`BUILD-004`），按 32.8125×20 绘制。
- 验证：`weapon_profiles_montage.png`（7 个 profile 全部正确）、
  `our_weapon_final_4x.png` 与参考图武器区对照；Pistol 图标 bbox
  重建 (293,334,46,61) vs 参考 (294,334,46,61)。

## 11. Visuals 分类图标（2026-11-23）

- 字形（`visual_category_bytes.json`）：类 0/1/2 = U+E1E0 / U+E1E2 / U+E128，
  类 3 = U+0041 'A'。
- 字体（`99_visual_cat_fonts.py` / `895BB0`）：
  - `qword_CE16438/440/448` = 系统 **Segoe UI Symbol**，26px
    （`87A7B0(..., "Segoe UI Symbol", 26, ...)`，错误串含
    "Segoe UI Symbol U+E1E0"）；
  - `qword_CE163E0` = `0x7FF88CC42050`（16376 B，`icomoon.ttf` 同一数据），
    字号参数 55。
- 实测：`seguisym.ttf` 含 U+E1E0/E1E2/E128（fontTools cmap 验证）；
  `icomoon.ttf` 的 cmap **不含 'A'**（仅 U+E900..E903），因此原版的
  第 4 个分类字形很可能为空或依赖 `87B5C0` 的额外映射（待确认）。
- 重建：`cat_font_` 加载 `seguisym.ttf`，类 0–2 以 26px Segoe UI Symbol
  绘制；类 3 用 icomoon 字体绘制 'A'（当前字体无该字形 → 不显示，
  与字体数据一致，`TODO(evidence)`）。
- 验证：`screenshot_e7l.png`、`our_visual_cats3_3x.png`（前三个图标正确）。

## 12. 菜单外框与顶边装饰（E7h/E6b15，2026-11-23）

- 绘制位置：菜单容器 `sub_7FF88C7B3710` 的**默认样式分支**
  （flags 不含 `0x20/0x40/0x40000` 时执行，80D290 调用）。
- 布局矩形字段：`+0x2C/30` 原点、`+0x34/38` 尺寸；常量
  `X=2.0`、`A7D620=7.0`、`A771AC=8.0`、`A771B0=14.0`、`ACAC7C=9.0`、
  `ACAD00=74.0`、`ACAC80=11.0`、`A8F54C=80.0`、`ACAC98=21.0`、
  `A69F90=10.0`（`frame_consts.json`）。
- 图层（按绘制顺序）：
  1. 白色圆角底板：`8A4550(ctx, 7FA310(), (x,y), (w,h), 白)`（9-slice/圆角
     纹理，未还原）。
  2. 6 圈 1px 描边：内缩 `2*i`，灰度 `[0x0C,0x3D,0x2B,0x2B,0x2B,0x3D]`
     （`89D270`，thickness=0）。
  3. 顶边暗条：`(x+6, y+6, w-12, 4)`，`0x0C0C0C`。
  4. 顶边横向渐变：`(x+7, y+7, w/2-7, 2)` 颜色 `0x37B1DA→0xCC46CD`；
     `(x+w/2, y+7, w/2, 2)` 颜色 `0xCC46CD→0xCCE335`（`89DB20`，
     **swap=0 为横向**；滑条 track 的 swap=1 为纵向）。
  5. `(x+7, y+8, w-14, 1)` 黑色 alpha 119。
  6. 内层暗带 `(x+7, y+9, w-7, 9)`，`0x060606`。
  7. 其后的侧/底部装饰（已解码，未全部绘制）：
     - `89C5D0`（`0x282828`，80×21）在 `(x+79/80, y+10/21)`；
     - `89D7C0`（`0x0C0C0C`）在 `(x+6, y+ACAD7C=533, 74, h-539)`；
     - `89C5D0` 黑 alpha 与 `0x282828` 条位于 y≈533/534 附近
       （`ACAD7C=533`、`ACAD80=534`、`ACAD84=560`、`ACAD88=660`）。
     参考图底部仅能观察到 y≈554/558 的亮灰线与 y≈556 的中灰，与 6 圈描边
     近似；这些装饰条被暗底/描边覆盖，视觉差异 ≤2px。
- 参考图逐行采样（x=650）：y0 暗、y1 亮灰 `0x3A`、y5 亮灰 `0x38`、
  y6 暗色（橄榄）、y7 亮色 `0xC7CB9F`、y8 中等色、y9 暗色、y10+ 暗灰。
  与重建对比：颜色/结构一致，灰色的亮线行号比参考高 1–2px
  （截图缩放/描边取整差异，`TODO(evidence)`）。
- 重建实现：`draw_frame` 中绘制暗底 `0x0C0C0C` + 6 圈描边 + 顶边暗条 +
  两段横向渐变 + alpha 线 + 内层暗带；`Renderer::draw_rect_hgradient`
  新增横向渐变。
- 验证：`screenshot_e7h_final.png` / `compare_e7h_final.png`、
  `our_frame_top_3x.png` vs `ref_frame_top_3x.png`。

### 12.1 白色圆角底板（未完成）

`8A4550(ctx, 7FA310(), (x,y), (w,h), 白)` 内部经 `8AAC30/8B0E70/8B10B0`
构造圆角矩形网格（`89C5D0` 同样走这套 builder，参数为
`(ctx, pos?, size?, color)`）。原版先在整窗铺白色圆角底板，再叠加描边与
暗条；白色只在圆角/描边间隙可见。参考图外框的 1px 亮灰行
（y1/y5、底部 y554/558）很可能来自该底板的边缘与描边混合，
重建目前用方形暗底近似，行位差 1–2px，`TODO(evidence)`。

## 13. 下拉选项标签（E7l，2026-11-23）

- 问题：描述表 values 列以空格连接，多词标签被拆开
  （“Desert Eagle” → Desert/Eagle，“Aimbot only” → Aimbot/only）。
- 证据：
  - `105_combo_options.py`：描述表行格式（6 qword：name/tab/组/key/parent/values），
    values 为纯空格分隔文本；
  - `106_option_blobs.py` / `107_option_strings.py` / `108_option_arrays.py` /
    `109_option_xrefs.py` / `110_all_strings.py`：二进制中存在 **独立的多词标签
    字符串**，且武器枚举在 819DA0 中以栈上指针数组构建（8 项）。
- 方法：`gen_pages_data.parse_options` 改为在别名过滤前做贪心合并——
  仅当 `" ".join(tokens[i:i+n])`（n=4..2）等于二进制中的独立字符串时才合并；
  合并后的标签仍需通过别名/格式过滤。
- 结果（`list_combo_options.py`）：
  - 武器枚举 8 项：Global / Auto Sniper / SSG 08 / AWP / R8 Revolver /
    Desert Eagle / Pistol / **Zeus**（Zeus 字形 `h`，E7k 的 8 项表得到对应）；
  - `Aimbot only`、`Local view`、`At targets`、`On shot`、`Slow motion`、
    `Freeze time`、`Mouse override`、`Always slide`、`Never slide`、
    `US East/West`、`EU West/North`、`SG 553 / AUG`、`Kevlar / Helmet` 等全部恢复。
- 验证：`screenshot_e7l1.png`（Double tap mode = “Aimbot only”）、
  `screenshot_e7l_zeus.png`（Zeus 值 + 字形 h）、
  `screenshot_e7l_popup.png`（8 项下拉）。

## 14. menu_bg_a / menu_bg_b 纹理用途（E6b16，2026-11-23）

- 资源（`menu_textures.json` / `53_extract_menu_textures.py`）：
  - `menu_bg_a`：`0x7FF88CC27200`，40778 B，PNG 1136×941，
    技术风格太阳/雷达线稿（`analysis/extracted/menu_bg_a.png`）；
  - `menu_bg_b`：`0x7FF88CBBE3D0`，1394 B，PNG 49×37，小型标志图案。
- 加载点（`111_menu_texture_refs.py` + `80D290` 伪代码）：
  菜单可见或开场动画计时器 `dword_CE15B78 > 0` 时延迟加载：
  - `*(menu+0x30) = 8A6710(ctx, 0x7FF88CC27200, 40778)`；
  - `*(menu+0x38) = 8A6710(ctx, 0x7FF88CBBE3D0, 1394)`。
- 使用情况（否定证据）：
  - `80D290` 对两个字段只有 `== 0` 判空，没有绘制调用；
  - 2D 菜单绘制链（`7B3710` 外框、`7BB3F0` tab 条、`819DA0` 页面）均未
    读取这两个字段（`115_menu_texture_users.py` 全函数扫描，其余 +30h/+38h
    命中均为布局偏移）；
  - 图像执行器（`7B6360` case 6）绘制的是命令对象 `+112` 处的纹理句柄，
    未发现由这两个字段构造的命令；
  - 参考图菜单在空白区域（Aimbot 区 x120..350,y430..500 共 16100 像素）
    与 0x171717 完全一致（0 像素偏差），不存在被低透明度覆盖的线稿；
    参考图为 2D 菜单（menu_3d=0）。
- 结论：两纹理不属于 2D 菜单绘制，判断为 3D 菜单/开场过渡资源
  （对应 E4 3D 维度任务，`TODO(evidence)`）。资源已提取备用于 3D 路径。
- 补充：`7B3710` 白色圆角底板使用 `7FA310()` 返回的 **renderer+192**
  内部资源（圆角网格纹理），与 menu_bg 无关。

## 15. 下拉弹层样式（H4a，2026-11-23）

- 调用链：`7C0A00`（combo 包装）→ `7CD440`（闭合框 + 弹层容器/开关状态）
  → 若打开则循环 `7CC3F0(label, selected, 0x4000, layout_state, item_color)`
  绘制每一行（`121/122_combo_item` 证据）。
- 弹层容器（`7B3710 flags 0x1040`）：
  - `7AE320` 外层 `0x0C0C0C`；`7AE1B0` 内层（1px 内缩）`0x232323`；
  - 位置 =（组合框 x，框底 + 1）；宽 = 组合框宽；
  - 行高 = 调用方 20（`layout+320`，最小 18）；可见行数 = `min(count, 8)`；
  - 弹层高度 = `row_h * rows + 2`；打开时按 `dt*12` 做高度缩放动画
    （重建暂未实现，TODO）。
- 行（`7CC3F0`）：
  - 行矩形 =（弹层 x，y + i*20，宽-2，20）；
  - 悬停背景 `0x191919`，位置 +1、尺寸 -2；
  - 文本 x = 行 x + 7，垂直居中；选中或悬停用粗体
    （`qword_CE16368`），否则常规体（`CE16360`）；
  - 文本颜色：选中 = `MenuColor`（816360），否则白色 alpha 200；
  - 文本右侧裁剪于 `row.right - 20`（重建暂未实现，TODO）；
  - 点击返回该行索引，包装器写入配置并关闭（flags 0x40000000 时立即关）。
- 重建实现：`draw_combo_popup` 按上述几何/颜色重写（8 行上限、0x0C0C0C
  外框 + 0x232323 内层、0x191919 悬停、选中色/粗体、文字 x+7）。
- 验证：`H4a_combo_popup.json`（Double tap mode 弹层选择第 2 行 →
  `rage_double_tap_mode` 0→1，隐藏/退出持久化）；像素级样式复验待 H3b。

## 16. 键位点击弹窗（H4b，2026-11-23）

- 入口：`7C8CD0`（键位控件）→ 点击后打开 100×82 弹层；
  `7B3710(flags 0x100046)` 容器；内容由 `7D9C90` 绘制。
- 位置/尺寸：
  - 弹层宽 100（`A69FA0`）、高 82（`ACAD0C`）；
  - 位置 = 键位文本矩形 `(x-109, y-2)`，再夹取到菜单窗口矩形内
    （`7D6FB0` 返回的 view；`clamp(x, view.x+1, view.right-101)`、
    `clamp(y, view.y+1, view.bottom-83)`）。
- 外观：
  - 外层 `0x0C0C0C`，内层 1px 内缩 `0x232323`（`7AD860`）；
  - 四行、行高 18（`A771BC`）：`Always on` / `On hotkey` / `Toggle` /
    `Off hotkey`；行渲染复用 `7CC3F0`（悬停 `0x191919`、文本 x+7、
    选中/悬停粗体、选中色 = MenuColor、否则白 a200）。
- 行为：
  - 点击行 → 写入 **style 值**（键位值指针旁的 style 指针）；
  - 弹层打开期间按任意键 → 写入 key 值并关闭；ESC（27）→ key 清零并关闭；
  - 点击外部 → 关闭；键位文本在打开期间为红色 alpha 255。
- style 键名（`keybind_defaults_xrefs.json`）：
  - `<base>_key` ↔ `<base>_style`（`rage_quickstop_key`→`rage_quickstop_style`、
    `aa_enabled_key`→`aa_enabled_style`）；
  - misc 旧式 `<key>_style`（`misc_edgejump_key`→`misc_edgejump_key_style`）；
  - aa manual 无 `_key` 后缀：`aa_manual_left`→`aa_manual_leftstyle`。
  重建 `key_style_key` 依次尝试 `key_style` → `base_style`
  （缺失时直接返回派生键，`set_int` 创建）→ `keystyle`。
- 重建实现：`draw_keybind_popup`（100×82、四行、悬停/选中样式、行点击写
  style、外部点击关闭）；`on_key_down` 在捕获期间 ESC 清零、其它键写入。
- 验证（`H4b_keybind_popup.json`）：
  - 点击弹层第 3 行（Toggle）→ `rage_enabled_style` 0→2 并持久化；
  - 打开弹层按 M → `rage_enabled_key` 77；
  - 打开弹层按 ESC（key 预置 77）→ 0。
- TODO(evidence)：弹层的打开动画/命中细节与 `7B3710` 容器额外的 0x100000
  标志语义未逐项验证；行高/位置已按证据实现。

## 17. Tab 右键菜单（H4c，2026-11-23）

- 触发：`7BB3F0` 尾部——右键（`7AF2B0(2)`）悬停的主 tab，且 flags 不含
  `0x20000`（非 Legit 武器子 tab 条）、tab 索引在 `0..8`。
- 布局 id：`"##tabctx_" + 索引`（`5CC430`），容器 `7B3710(flags 0x40)`。
- 位置/尺寸：`(cell.x + cell.w + 3, cell.y + 2)`，尺寸 **96×59**
  （`ABB52C=96`、`ACACE4=59`）；菜单打开时同样的
  `0x0C0C0C` 外层 + `0x232323` 内层。
- 条目（`7CC3F0` 行，18px）：
  1. `Export tab` → `5B2320(settings, tab)`
  2. `Import tab` → `5B7360(settings, tab)`
  3. `Reset tab` → `5B1750(settings, tab)`
  行样式同下拉/键位弹层（悬停 `0x191919`、文本 x+7、悬停粗体、白 a200）。
- 关闭：再次右键同一 tab、ESC、点击菜单外、或执行条目后。
- 重建实现：右击 tab 切换 `tabctx_tab_` 并在
  `draw_tabctx_popup` 绘制 96×59 菜单（三行/悬停/外部点击/ESC 关闭）；
  Win32 宿主已将 `WM_RBUTTONDOWN/UP` 转发到 `on_mouse_button(1, ...)`。
- **TODO(evidence)**：`5B2320/5B7360/5B1750`（导出/导入/重置该 tab 配置）
  尚未还原，当前点击条目仅关闭菜单；菜单项不做伪实现。
- 验证：`H4c_tabctx.json`——右键 tab0 打开菜单后，第一次左键点击复选框
  仅关闭菜单（值保持 0），第二次点击才切换为 1；ESC 变体同样如此；
  隐藏/退出持久化。

## 18. Hover 状态核查与延迟 tooltip（H4d，2026-11-23）

> 结论：原版**不存在 hover 颜色过渡动画**。此前登记的“悬停动画”缺口
> 予以撤销；真正的悬停相关功能是 **3 秒延迟 tooltip**（转为 H4d2）。

- `7D6710`（由 `7AF320` 命中测试调用）：记录悬停矩形/滚动换算
  （`CE0D350/CE0D354/CE0D364/CE0D374/CE0D378`），并做 z-order 维护，
  不产生颜色插值。`7AFD60` 检查打开的弹层子项是否位于控件之上
  （`layout+128` 列表、项 `+200` 打开标志、`+324` 序号）用于输入门控。
- 各控件悬停颜色都是 `7AF320` 命中结果的**瞬时分支**：复选框
  （7BE890）、滑块（7E18A0/7E3BF0）、下拉（7CD440）、tab（7BB3F0）、
  keybind（7C8CD0）均如此。
- **延迟 tooltip（7BF2B0）**：
  - 同一文本指针连续悬停累计时间（`dword_CE0D520 += dt`），文本改变即清零；
    超过 **3.0 秒**（`A69F88`）后显示；
  - 位置：鼠标位置（GUI+636）+ **(12,12)**（`A69F94`）；
  - 外框填充 `0x232323`、描边 `0x3C3C3C`（`7AE1B0/7AE320`）；
  - 内边距 10（`A69F90`），行距 2（X），文本内缩 5（`A69F8C`）；
  - 文本按 `\n` 分行（最多 12 行），每行最多 8 段；控制字节
    1/2 = 粗体开/关，3/4 = 高亮色开/关；普通文本 `0xCDCDCD`，
    高亮 `0x90D29C`；行高按字体度量累加；
  - tooltip 文本来自各控件调用点（如 “Removes the weapon accuracy
    penalty whe…”），当前重建尚未采集映射。
- 重建实现：注释已更正；tooltip 机制与文本表列入 H4d2。

## 19. 外框收尾：边框横截面与底部分隔线（E6b15b，2026-11-23）

参考图与重建截图逐像素核对（参考图水平原点比菜单 x0 偏移 +2：
`image_x = menu_x + 2`；垂直原点 0）。

- **边框横截面**（参考图顶/底一致；左/右在 +2 偏移后一致）：
  - inset 0：暗边（body 0x0C）；
  - inset 1：`0x3D` 1px 亮线；
  - inset 2..4：`0x232323` 3px 环带；
  - inset 5：`0x3D` 1px 亮线；
  - inset 6+：body `0x0C`（区域面板 `0x171717`）。
  参考图实测：顶 y1=37、y2-4=22..28、y5=3A；底 558=37、555-557=23、
  554=37；左 x3=37、x4-6=1F..23、x7=35；右 656=34、657-659=2B/26/28。
  7B3710 的 6 圈描边（0C/3D/2B/2B/2B/3D）中 0x2B 位于 inset 4/6/8，
  被随后绘制的暗底覆盖，可视部分即上述两亮线 + 环带。重建 `draw_frame`
  已按此重写（替换原 6 圈描边的可见绘制）。
- **底部分隔线**：`89C5D0` 条带常量 `ACAD7C=533`/`ACAD80=534`
  （533 = 560-27），参考图 y533 为 1px `0x232323` 线，从内容左缘
  （image x105 = menu x103）延伸到右边框；其下方 534..559 为 body 色
  footer。重建在 `draw_content` 之后绘制，与参考一致（像素验证
  x223=0x232323）。
- **白色圆角底板**：默认分支先调用
  `8A4550(renderer, 7FA310(renderer)=renderer+192 圆角网格, rect, 0xFFFFFF
  × menu_alpha)`，覆盖整个菜单矩形，随后才绘制描边/暗底。当前矩形渲染器
  无圆角网格原语，暗底完全覆盖该底板 → 视觉无贡献；`TODO(evidence)`：
  实现圆角网格原语（E6b15c）后再接入。
- **参考图背景噪点**：body/区域内部存在逐像素 0x0E↔0x14 抖动噪点，
  重建为均匀填充；`TODO(evidence)`（可能为原版噪声纹理或后处理）。
- 截图：`screenshot_e7a4b.png`、`compare_e6b15b.png`。

## 20. Rage 页 "Other" 栏目构成与复选框高亮（E7l3，2026-11-23）

权威来源：`819DA0` 的 Other 栏目窗口（0x81AB00–0x81B760，查询 135/136）。

- **Other 栏目条目顺序（DB）**：
  1. 分组 `Accuracy boost`（7CA440）
  2. 隐藏标签组合框 `##rage_accboost`（7C0A00）
  3. 复选框 `Refine shot`（rage_refine_shot）+ tooltip
  4. `Automatic fire`（rage_auto_fire）
  5. `Aim through walls`（rage_aim_walls）
  6. `Silent aim`（rage_silent_aim）+ style/key/keybind（##rb_silent_kb）
  7. `Remove recoil`（rage_remove_recoil，**a3=1**）+ tooltip
  8. `Remove spread`（rage_remove_spread，**a3=1**）+ tooltip
  9. `Double tap`（rage_double_tap，**a3=1**）+ style/key/keybind +
     `##rage_dt_mode` 组合框
  10. `Extrapolation`（rage_extrapolation）+ 条件块
      `Maximum extrapolation` 分组 + `rage_extrapolation_ticks` 滑块
  11. `Quick peek assist`（rage_quick_peek）+ style/key/keybind
  12. `Duck peek assist`（rage_duck_peek）+ style/key/keybind +
      tooltip（“Unavailable in this build…”）
  13. `Log missed shots`（rage_log_missed）+ 颜色 `misc_log_miss_color`
- **“Anti-aimbot angles” 是独立的 Anti-aim 页（case 1），不属于 Rage 页**
  （2026-11-23 更正）：`0x81B753` 位于 `819DA0` 的 case 1 代码段
  （0x81B6A1 起为 `jumptable case 1`；case 0 在 `0x81B69C` 已跳到
  default 收尾）。`80D290` 对 `7BB3F0` 恰好有 **8 处展开调用**
  （0x80E876..0x80EBE8）→ 主 tab 共 8 个：Rage(0)、Anti-aim(1)、
  Legit(2)、Visuals(3)、Misc(4)、Skins(5)、Players(6)、Settings(7)；
  Lua(8) 无独立 tab。重建 kSec0 只有 3 个分区是 DB 一致的，无需合并。
- **参考图为旧版本**（按 AGENT 以 DB 为准，差异记录）：
  - 参考图 Rage 页直接包含 Anti-aimbot angles 分区（旧版把 AA 并入
    Rage），且 AA 条目顺序为 Enabled/Pitch/Yaw/Jitter/Spin/Freestanding；
    DB 新版把 AA 拆为独立 tab，条目顺序为 Enabled/Pitch/Yaw/
    Yaw auto adjust/Freestanding/Mouse override/Manual yaw…
  - 参考图 Other 无 `Refine shot`/`Extrapolation`/`Log missed shots`；
  - 参考图有 `On shot` 组合框、颜色块与 `Maximum peak distance` 滑块
    （DB 的 Other 栏目没有这些控件，DB 只有 keybind/style）。
- **复选框标签高亮（a3）**：7BE890 `a3 != 0` → 标签 `0xB6B665`，否则
  `0xCDCDCD`（7CA440 分组同理）。DB 调用点在 Remove recoil /
  Remove spread / Double tap 传 `r8b=1`。重建以 `PageItem.reserved` 的
  bit 2 表示（值与滑块的 1/2 不冲突），`draw_checkbox` 已实现；截图像素
  验证标签为 (96,96,56)≈0xB6B665 色调。
- 其余页面的 a3=1 调用点尚未逐页挖掘（任务 E7l5）。

## 21. 延迟 tooltip 实现（H4d2，2026-11-23）

- 文本采集：查询 `139_tooltip_map.py` 扫描 `819DA0`/`82B830`/`82FB30`
  中所有 `7BF2B0` 调用，取 rcx 指向的字符串/控制字节块，并回溯最近的
  控件调用（7BE890/7E18A0/7E3BF0/7C0A00/7C8CD0/7C6100/7CA440）与其
  配置键；共 42 处调用、40 条唯一文本（`tooltip_map.json`）。
- 生成：`gen_tooltips.py` → `reconstructed/src/ui/tooltips_data.cpp`
  （43 条，含 3 个别名：`##rage_multipoint_scale`→`rage_multi_point_scale`、
  `##rage_mindmg`→`rage_mindmg`、`##rage_dmg_override`→
  `rage_mindamage_override_val`）。控制字节以八进制转义（避免 `\x` 吞并）。
- 渲染（`draw_hover_tooltip`）：
  - 悬停计时 3.0s（文本指针变化即清零），菜单弹层打开/输入阻塞时不显示；
  - 位置 = 鼠标 + (12,12)，越界时翻转到鼠标左/上侧；
  - 外框 `0x232323` + 1px `0x3C3C3C`（7AE1B0/7AE320 半径 0 → 直角，
    见第 22 节）；
  - 内边距 10、文本内缩 5、行距 2；
  - 按 `\n` 分行（≤12）；控制字节 1/2 = 粗体开关、3/4 = 高亮开关，
    普通 `0xCDCDCD`、高亮 `0x90D29C`。
- 覆盖：43 条中 30 条能匹配到当前页面控件键/标签；其余为尚未提取的
  misc 键位控件（knifebot_key/zeusbot_key/blockbot_key/airstrafe_key/
  jumpbug_key/crouchair_key/edgejump_key/stopedge_key/slowwalk_key）
  与 `##log_miss_col`（我们颜色项键名误为 rage_log_missed）→ 数据缺口。
- 验证：`screenshot_tooltip.png`（Refine shot 单行文本）、
  `screenshot_tooltip2.png`（Silent aim 键位：两行 + 第二行部分粗体，
  与 `\x01…\x02` 标记一致，`tooltip2_crop.png`）。

## 22. 圆角网格原语核查（E6b15c，2026-11-23，负结论）

> 结论：菜单绘制路径中的“圆角”辅助函数全部以 **半径 0** 调用，
> 参考图实测角部为直角；因此**不需要**实现圆角网格原语。

- `7AE1B0`（填充）/`7AE320`（描边）只是 `7F5FB0` 命令对象的包装：
  - `7AE1B0` 自身构造的半径 vec 为 `(0,0)`（`6306F0(0,0)`）；
  - `7AE320` 的 7F5FB0 参数 `a4` 在各调用点均为 `0`
    （7B3710 外框：`7AE320(pos,size,color,0)`；7BF2B0 tooltip 同样 `0`）。
- `89D7C0`（圆角填充）的第 5 参数在 7B3710/7B76D0 调用点均为 `0`；
  `89C5D0`（圆角线段）使用端点圆角参数，但对菜单控件同样是 0 半径路径。
- `8AAC30` 只是拷贝 `(pos, radius)` 到角描述符；`8B0E70/8B10B0` 为网格
  组装，未发现非零半径的菜单调用点。
- 参考图角部实测（`rounded_radius_check.json`）：
  - Weapon-type 分区左上角（图像 x105,y40）：边框列从第一行起连续、
    无缺角；
  - 左边缘（x105,y54-61）：边框值恒 0x25–0x28，直角。
- 唯一使用独立网格的对象是 renderer+192（白色圆角底板，8A4550），
  其半径内建于网格；该底板被暗底完全覆盖（STYLE-064），不可见。
  若将来需要 3D/圆角路径再复核，当前不影响 2D 菜单。
- 影响：tooltip（7AE1B0/7AE320）、弹层、外框、分区面板等以矩形绘制
  与 DB 半径 0 一致；此前文档中“圆角网格原语缺失”的 TODO 撤销。

## 23. Tab 导出/导入/重置（H4c2，2026-11-23）

- 机制（`7BB3F0` 右键菜单三行 → `5B2320` / `5B7360` / `5B1750`）：
  - **导出 5B2320**：把该 tab 的配置键序列化为
    `<类型字符>|<键>=<值>` 行并写入**剪贴板**（不是文件）；
  - **导入 5B7360**：`5EA850` 读取剪贴板文本（OpenClipboard/CF_TEXT），
    逐行解析：`line[1]=='|'`，`=` 分隔键值；类型字符 switch
    （b/int/float/string/color 等，字符串表见下）；仅应用
    `5C31D0(键, tab)` 判定属于该 tab 的键；
  - **重置 5B1750**：把该 tab 的键恢复为内置默认值。
- tab 键归属（`5C31D0`→`5C3170`/`5CC090`，前缀匹配）：
  - 0 Rage `rage`；1 Anti-aim `aa`；
  - 2 Legit `legit`/`trigger`/`tb`/`lgw`/`tgw`/`seed_pred`/`accuracyboost`/
    `stand_recoilcom`；
  - 3 Visuals `vis`/`hud`/`visuals`/`chs`/`chams`；
  - 4 Misc `misc`/`bhop`/`air_starfe`/`no_fall`/`edgejump`/`ez_strafe`/
    `fwalk`/`stand_quick_stop`；
  - 5 Skins `sc`；6 Players `plr`；
  - 7 Settings `menu`/`config`/`anti_untrusted`/`streamer_mode`/`flag_font`/
    `shadow_strength`/`verdana_shadow_s`/`bold_shadow_stre`/`watermark_fps_yo`；
  - 8 Lua `lua`。
- 导出格式前缀（字符串表实例）：`b|sc_agent_en=`、`i|sc_agent_ct=`、
  `f|scw_wear_`、`c|chams_player_col=`、`s|sc_agent_custom_t=`。
- 重建实现：`export_tab`（剪贴板 CF_TEXT，`\r\n` 行）、`import_tab`
  （逐行按类型 set_*）、`reset_tab`（`Config::reset_key` 查默认表）。
  `TODO(evidence)`：颜色值的原始文本编码未解码，暂用 `%08X`；
  部分复选框键在默认表中类型为 Int（导出为 `i|`），与 DB 的 `b|`
  不一致（登记 E7l8）。
- 验证（`H4c2_tab_actions.json`）：导出得到 60 条 rage 键；导入
  `i|rage_hitchance=42` → 42 持久化；重置 → 恢复默认 50 持久化。

## 24. 配置导出类型核查（E7l8，2026-11-23）

- 从数据库提取所有 `<类型>|<键>=` 形式的序列化前缀字符串
  （`145_config_types.py` → `config_types.json`）：**共 29 条**，
  全部属于 Skins/Chams/config_name 动态键组：
  - `b`（bool）9：`sc_cpen_k`、`sc_knife_en`、`sc_knife_st`、
    `sc_glove_en`、`sc_weapon_en`、`chams_player`、`chams_player_xqz`、
    `chs_world`、`sc_agent_en`；
  - `i`（int）11：`sc_knife_sel/paint/seed/stk`、`sc_glove_sel/paint/seed`、
    `chams_player_mat`、`chams_player_mat_xqz`、`sc_agent_ct`、`sc_agent_t`；
  - `f`（float）2：`sc_knife_wear`、`sc_glove_wear`；
  - `c`（color）3：`chams_player_col`、`chams_player_xqz_col`、`chs_world_c`；
  - `s`（string）4：`sc_agent_custom_ct`、`sc_agent_custom_t`、
    `sc_knife_name`、`config_name`。
- 与 `defaults_data.cpp` 对比（`check_config_types.py`）：这 29 个键
  **均未注册**；现有键与 DB 类型表**没有冲突**。
- 更正上一轮推断：导出行的类型字母只在这 29 个动态键中作为字符串存在；
  其余键的类型由导出函数 `5B2320` 在写行时决定（71KB 巨型展开函数，
  未逐键解码）。因此“复选框键应为 `b|`”**未被证实**，E7l8 原前提撤销；
  我们按 `DefType` 输出类型字母视为近似（`TODO(evidence)`）。
- 附带发现：页面数据把 `config_name` 当作 Checkbox，而 DB 类型为
  `s`（字符串，通常为配置名输入框）→ 新任务 E7l10；重建配置层不支持
  字符串类型（DefType 仅 Bool/Int/Float/Color）。
- 未注册的 29 键暂不加入默认表（无 UI 使用且默认值未证实）。

## 25. Misc 页缺失键位控件（E7l6，2026-11-23）

- 证据：`819DA0` 的两个 Misc 窗口（`146/147/148_*`、`misc_keybinds_window.disasm.txt`、
  `misc_movement2.disasm.txt`）显示每个功能复选框后紧跟一个 `7C8CD0`
  键位控件（标签为 `<feature>_key`）：
  - Miscellaneous：`knifebot_key`（0x81F10C）、`zeusbot_key`（0x81F4FD）、
    `blockbot_key`（0x81F7F1）、`last_sec_obj_key`（0x81FBB7）；
  - Movement：`airstrafe_key`（0x821512）、`avoidcol_key`（0x82186E）、
    `jumpbug_key`（0x821A21）、`crouchair_key`（0x821C4A）、
    `rampboost_key`（0x821DFD）、`edgejump_key`（0x821F3A）、
    `stopedge_key`（0x822084，另有一处 0x822165 重复标签，用途待查）、
    `slowwalk_key`（0x82238E）。
- 配置键：已有默认键的用 `misc_<feature>_key`（knifebot/zeusbot/jumpbug/
  edgejump/stopedge/slowwalk）；其余（blockbot/airstrafe/avoidcol/
  crouchair/rampboost/last_sec_obj）暂以标签同名作为动态键。
- 实现：`patch_misc_keybinds.py` 在对应复选框后插入 12 个 Keybind 项，
  并更新 `kSec4` 区间（Misc 43→47、Movement 43/21→47/29、
  Matchmaking start 64→76）；`gen_pages_data.py` 同步新增
  `EXTRA_KEYBINDS`（并在合并阶段插入、修正 `rage_accuracy_boost` 选项），
  保证重新生成一致。
- 副作用：这些键位标签与 tooltip 表键一致，H4d2 的对应文本
  （knifebot/zeusbot/blockbot/airstrafe/jumpbug/edgejump/stopedge/
  slowwalk）现可正常显示（tooltip 覆盖率提升）。
- 验证：`H4_e7l6_misc.png` —— Miscellaneous/Movement 两列相应行右缘
  均出现 `[-]` 键位提示，行距与分区布局无偏移。

## 26. Log-miss 颜色控件键名（E7l7，2026-11-23）

- 证据（`149_logmiss_color.py`、`logmiss_color.disasm.txt`，819DA0
  0x81B2DD–0x81B36E）：
  - `Log missed shots` 复选框键 `rage_log_missed`；
  - 紧随其后的颜色控件 `7C6100` 调用的标签与键**都是**
    `misc_log_miss_color`（`lea rdx/rcx, aMiscLogMissCol_0`）；
  - 颜色控件的 tooltip 文本（`##log_miss_col`）：
    “Ragebot shots that did not connect, with the hitbox, hitchance,
    damage and the reason the bullet missed.”
- 重建原先把颜色项键写成 `rage_log_missed`（与复选框重复、颜色写错槽位）。
  已修正为 `{ Color, "##log_miss_col", "misc_log_miss_color" }`；
  `gen_pages_data.py` 增加同名重映射，保证重新生成一致。
- 验证：`H4_e7l7_tooltip.png` —— 悬停 Log missed 颜色块 3s 后显示上述
  tooltip（说明标签/键与 tooltip 表均已正确接入）。

## 27. 颜色控件弹层（U6，2026-11-23）

- 证据（`156_color_popup.py`、`sub_7FF88C7C6100_full.c` 弹层段
  0x7C8401；`157_color_popup_consts.py`）：
  - 弹层位置 = `(swatch.x, swatch.bottom + 3)`（`A69F88=3`），
    尺寸 **86 × 59**（`ACAD10=86`、`ACACE4=59`），容器 flags 0x40；
  - 三行 `7CC3F0`：**Copy / Paste / Reset**（无滑条）；
  - **Copy**：把颜色写成 `%02X%02X%02X%02X`（R,G,B,A）到剪贴板；
  - **Paste**：读剪贴板，跳过 `#`/空格/Tab，按 `%2x%2x%2x%2x` 解析
    3–4 组十六进制（缺省 A=255）；
  - **Reset**：按控件名（“colctx”+label）查配置默认值；无默认时回退
    白色 `255,255,255,255`；
  - 弹层开关：左键点击或右键点击色块切换（`7AF2B0(2)`）。
- 重建：`draw_color_popup` 完全重写为 86×59 的 Copy/Paste/Reset 菜单
  （`0x0C0C0C` 外 + `0x232323` 内、18px 行、悬停 `0x191919`）；
  新增 `clipboard_write_text/clipboard_read_text`（含 CF_UNICODETEXT
  回退）与 `Config::has_default`；色块左/右键切换弹层。
- 验证（`color_popup_test.ps1`）：
  - 弹层视觉：`color_popup_new.png`（Copy/Paste/Reset 三行）；
  - Copy → 剪贴板 `FFFFFFFF`（无值时的白色回退）；
  - Paste `11223344` → 存储 `0x44332211`；
  - Reset（无默认）→ `0xffffffff`。
- 备注：`vis_*_color` 系列键尚未注册默认表（读取时按 Int），
  Paste/Reset 后会以 Color 类型保存（E7l11 一并处理）。

## 28. Legit “Weapon type” 子 tab 条（U7，2026-11-23）

- 证据（`158/159_*`、`legit_tabs_7FF88C81D100.disasm.txt`）：
  - `Weapon type#Legit` 分区（7B76D0 flags `0x800006`）内，循环 7 次
    调用 `7BB3F0(label, &selected, i, 7, flags 0x820000, ...)`；
  - 标签来自 `off_7FF88CC46688[i]`（7 个武器名），图标字体
    `qword_7FF88CE163A8`；
  - 当前选中项：`unk_7FF88CADEB28[i]` 与状态 +0x4C 比较；点击后把
    `unk_...EB28[selected]` 写回 +0x4C（枚举映射）；
  - 子 tab 分支（`a5 & 0x20000`）绘制：`89C5D0` **0x282828** 分隔条
    ×3 + 选中格 `89D7C0` **0x0C0C0C** 填充；文字颜色按 tab 规则
    （选中 0xFFFFFF / 悬停 0xC8C8C8 / 空闲 0x656565）。
- 重建：新增 `draw_weapon_tabstrip`（7 格，等分 9 列宽分区、顶部/底部
  0x282828 线 + 格间竖线、选中格 0x0C0C0C 填充、文字居中），经
  `section.flags & 0x800000` 与 Rage 的大号武器下拉区分；点击写
  `legit_active_weapon`。原先 Legit 分支的错误行为（写
  `rage_active_weapon_cfg`、自创悬停底色 + 强调下划线）已移除。
- `TODO(evidence)`：格条在 67.8px 分区内的精确 y/高度、选中格圆角
  （菜单其他路径 radius=0）仍为近似。
- 验证：`U7_legit.png` —— 7 格（Global/Auto Sniper/SSG 08/AWP/
  R8 Revolver/Desert Eagle/Pistol），Global 选中格 0x0C0C0C + 白字；
  点击 AWP 后 `legit_active_weapon` 持久化为 3。

## 29. 用户反馈第二轮（2026-11-23）

### 29.1 动画方向

- 外层 tab 切换应为**上下翻页**：`80D290` 动画状态 +0x0C/+0x10 两个偏移
  同步按 `dt*6000*speed` 递减/递增（0x80EF20-0x80F076），应用在页面
  的 Y 方向。重建 `draw_page` 改为 `r.y += dy`；方向 dir=+1（切到更靠下
  的 tab）时旧页上滑、新页自下方进入。
- Legit 武器子 tab 切换为**左右滑动**：使用独立的
  `weapon_anim_offset_`（同公式），仅作用于 Legit 页内容 X 方向。
- 验证（speed=0.05 抓帧）：切换时首分区顶边 y 99→87→83→79→75 连续
  上移（`tabanim/*`）。速度=1 时约 0.1s（DB 公式）。

### 29.2 颜色选择器（左键）

- 证据（7C6100 主体 0x7C69C0-0x7C6890）：左键打开 **180×175** 面板
  （`ACAD44=175`、`A7BBE0=180`），位于 `(swatch.x-1, swatch.bottom+1)`，
  容器 `0x8000` 风格（`0x3C3C3C` 边框 + `0x282828` 填充）；
  `7B1E00` 计算三个子区域：SV 方块、6 段色相条（`7ADE50` 渐变对，
  端点色 v93）、alpha 条（颜色从透明到实色）；`7ADCD0` 描边、
  白色指示线；拖动时 `7F9EA0` 把位置换算回 RGBA 写回 a2。
  右键仍是 Copy/Paste/Reset 菜单（29.3）。
- 子矩形几何（7C6100 三处 7F5BF0，常量已解）：
  - **SV 方块**：pos = 面板原点 + (5,5)（`A69F8C=5`）、尺寸 **150×150**
    （`A69FA4=150`）；
  - **色相条（竖直）**：pos = +(160,5)（`A771F4=160`）、尺寸 **15×150**
    （`A771B4=15`）；`7B1E00` 模式 1：`hue = 1-(mouseY-y)/h`；
  - **Alpha 条（水平）**：pos = +(5,160)、尺寸 **150×10**（`A69F90=10`）；
    模式 2：`alpha = (mouseX-x)/w * 255`；
  - SV 模式 0：`sat=(mouseX-x)/w`、`val=1-(mouseY-y)/h`。
- 重建：`draw_color_picker` 已改用上述精确几何（150px 方块、
  竖直 6 段色相条、底部 alpha 条），hue 竖直映射、alpha 水平映射、
  指示线按同一公式；左键开选择器、右键 Copy/Paste/Reset，ESC/外点关闭。
- 验证：`U_sel_picker.png`（SV 方块 + 竖直色相条 + 底部 alpha 条）；
  拖动 SV 与 alpha → `0xE68888C2`（A=0xE6）。

### 29.3 其他

- keybind 命中区从文本扩到行右缘（便于点击 `[...]`），绑定逻辑不变
  （点击后按键）。
- 配置加载：未知键的 `0x...` 文本按 Color 解析（此前丢失 alpha/颜色），
  修复颜色键未注册默认表时的持久化问题。

## 30. Tooltip 语料完整性（H4d3，2026-11-23）

- 全库 `7BF2B0` 调用点统计（`166_tooltip_callers.py`）：共 **43** 处，
  全部位于三个页面构建器：`819DA0`(31)、`82B830`(7)、`82FB30`(4)，
  1 处无函数归属（数据/xref 噪声）。→ 语料已完整采集。
- 别名感知覆盖率（`check_tooltip_coverage2.py`，按文本匹配生成表）：
  **42/42 文本全部能落到当前页面控件**，`uncovered` 为空。
- 补录 1 条无键 tooltip：Multi-point 多选控件后的
  “Increases aimbot accuracy by scanning multiple aim points per hitbox.”
  （矿工未把 `7C5C10` 列入控件表；已作为 MANUAL 条目按
  `rage_multipoint_hitbox` 写入 `tooltips_data.cpp`，共 44 条）。
- 验证：悬停 Multi-point 下拉 3s 显示该文本
  （`U_multipoint_tooltip.png`）。

## 31. Skins/Chams 动态键注册（E7l11，2026-11-23）

- 依据 `config_types.json`（STYLE-072）把 29 个动态键中可表示类型的
  **25 个**加入默认表（`gen_defaults.py` 的 `EXTRA_DEFAULTS`）：
  - Bool：`sc_cpen_k`、`sc_knife_en/st`、`sc_glove_en`、`sc_weapon_en`、
    `chams_player`、`chams_player_xqz`、`chs_world`、`sc_agent_en`；
  - Int：`sc_knife_sel/paint/seed/stk`、`sc_glove_sel/paint/seed`、
    `chams_player_mat`、`chams_player_mat_xqz`、`sc_agent_ct/t`；
  - Float：`sc_knife_wear`、`sc_glove_wear`；
  - Color：`chams_player_col`、`chams_player_xqz_col`、`chs_world_c`
    （默认值未证实 → `0xFFFFFFFF`，与颜色控件 Reset 回退一致，标 TODO）。
  - 4 个字符串键（`sc_agent_custom_ct/t`、`sc_knife_name`、`config_name`）
    未注册（DefType 无 String，E7l10）。
- 默认表 244→**269** 条；导出类型随 `DefType` 输出。
- 验证（`u_e7l11_export.ps1`）：
  - Skins tab 导出 20 条 `sc_*`：`b|sc_knife_en`、`i|sc_knife_sel`、
    `f|sc_knife_wear`、`f|sc_glove_wear` 等类型正确；
  - Visuals tab 导出 8 条：`b|chams_player`、`i|chams_player_mat`、
    `c|chams_player_col=FFFFFFFF`、`b|chs_world`、`c|chs_world_c=FFFFFFFF`。
- **E7l12 关闭**：0x822165 的第二个 `stopedge_key` 调用是条件分支里的
  重复绘制（0x8220CD 先读取 `misc_stopedge_key_style`，随后同一
  label/key 再次调用 7C8CD0），并非第二个控件。

## 32. Visuals 页 tab4 参照修正（U11，2026-11-23）

对照 `tab4.png`（125% DPI）修复：

- **分类图标**：参考图四图标为实心 icomoon 字形
  person-X / person+ / globe / eye = **U+E901 / E902 / E903 / E900**
  （嵌入的 icomoon 子集 cmap 含 E900..E903；`icomoon_glyphs.png` 验证）。
  DB 记录的标签串（Segoe U+E1E0/E1E2/E128 + 'A'）不能重现参考图形，
  记为“参考优先于该标签映射”的差异；已改用 icomoon 字形，
  尺寸 44/44/42/38，图标行位于标题下方并垂直居中。
- **隐藏行的附着语义**：条件子控件（组合框/滑块/键位）被隐藏时不再
  清除“当前行”，仅隐藏 Checkbox/Group 时清除——修复 Flags 行三个
  色块随隐藏的标志类型下拉一起消失的问题。
- **Chams 键与色块**：Player 改用 `chams_player`、Player through walls
  改用 `chams_player_xqz`（此前均为 "chams"），并补上对应色块
  `chams_player_col` / `chams_player_xqz_col`；材质组合框改为条件
  （parent 同名复选框）。
- **Ammo/Health bar 样式组合框**改为条件（parent `vis_*_ammo` /
  `vis_*_hpbar`），与参考默认隐藏一致。
- **Ragdolls**：色块移到 Ragdolls 组合框之后（附着到 Ragdolls 行）；
  `kSec3` 区间接插入两色块后更新（Enemy models 16→18，后续起点 +2），
  修复 Ragdolls 行被挤出分区的问题。
- `TODO(evidence)`：Ragdolls 组合框在参考中显示 “-”（我们的
  `kOpts17[0]="Flat"`，选项向量可能缺一个空项）；分类图标精确字号/
  间距待微调。

## 33. Misc 页 tab5 参照修正（U11，2026-11-23）

对照 `tab5.png`（125% DPI）：

- **日志颜色块**：参考图 Log damage dealt（绿）、Log damage taken（红）、
  Log misses（绿）、Log weapon purchases（红）各有一个色块。数据库字符串
  证实 `misc_log_dam_color`、`misc_log_dam_taken_color`、
  `misc_log_miss_color`（并带隐藏标签 `##log_dam_col`、
  `##log_dam_taken_col`）；`misc_log_wep_color` 未作为独立字符串出现
  （可能由 `misc_log_wep` 动态拼接），按参考补上并标 TODO(evidence)。
  已在四个复选框后插入 Color 项，`kSec4` 区间更新
  （Miscellaneous 47→51、Movement 起点 51、Matchmaking 起点 80）。
- **Auto buy 工具组合框**：`misc_autobuy_util` 缺 parent，默认总是显示
  （参考中不显示）→ parent 改为 `misc_auto_buy`。
- `TODO(evidence)`：日志色块的默认颜色（参考绿/红，DB 未证实，当前白）；
  “Automatic grenade release” 行右侧的小组合框箭头（参考可见）尚未
  找到对应控件（U14）。

## 34. Skins 页 tab6 参照修正（U11，2026-11-23）

对照 `tab6.png`（125% DPI）：

- **Model customization**：参考只有 Player model / Gloves / Knife。页面中
  描述表带来的空标签复选框（`glove_sel`、`glove_paint`、`knife_sel`、
  `sc_sort_mode`、`tag`）与 `kills` 滑块属于尚未重建的 item-schema 选择
  UI，已挂到恒 0 的 `agent_changer` 下隐藏（不显示空框）。
- **Weapon skin 顶部流程**：参考始终显示 Enabled / StatTrak /
  **Quality**（标签 + 100% 滑条）/ **Seed**（标签 + 滑条）/
  Override skin colors（4 个色块）/ Apply to both teams。此前的
  parent（`sc_stattrak`、`glove_changer`）导致这些项默认隐藏——已去掉
  parent，并恢复 Quality/Seed 分组标签。
- **覆盖颜色块**：数据库字符串 `sc_color1`..`sc_color4` 为四个颜色键；
  已加 4 个 Color 项。为支持同一行多个色块，`draw_color` 增加 `slot`
  参数，色块从右缘向左依次排列（间距 18px）。
- `kSec5` 的 Weapon skin 计数 14→18。
- **TODO(evidence)**：参考 Weapon skin 下半部为自定义控件——搜索框
  （含筛选图标）、带颜色圆点与滚动的皮肤列表、Custom name tag 文本框、
  Keychain 下拉、Stickers 5 个按钮，尚未重建（U16）；
  `sc_color1..4` 默认色（参考粉色）未证实（U17）。

## 35. Players 页 tab7 参照修正（U11，2026-11-23）

对照 `tab7.png`（125% DPI）：

- **分区结构**：参考为 Players（左，搜索框+列表+Reset all）、Information
  （右上，玩家卡片）、**Adjustments**（右中，覆盖名+权限行）、Actions
  （右下，按钮）。原 kSec6 把 Adjustments 行混进 Information；已改为
  4 个分区：Information `(6,0,3,1)` 无条目（卡片为自定义控件），
  Adjustments `(6,3,3,4)` 承载 11 条目，Actions `(6,9,3,1)`。
- **真实配置键**（字符串表）：`plr_wl`（Add to whitelist）、
  `plr_prio`（High priority）、`plr_disablevis`（Disable visuals）、
  `plr_override_name`(+`##plr_override_name`，提示 "Custom player name")；
  原页面用标签文本当键，已修正。
- **颜色块**：`plr_wl_color`（参考绿）、`plr_prio_color`（参考红）
  已加入对应行之后（默认白色，DB 未证实）。
- **hitbox 组合框**：`player_hitboxes` 补 parent（Override hitbox
  selection），默认隐藏，与参考一致。
- `plr_search` 占位复选框挂到 `agent_changer` 隐藏。
- **TODO(evidence)/U18**：Players 自定义控件尚未重建——搜索框、玩家
  列表、Reset all 按钮、Information 玩家卡片（头像/名称/在线状态/
  SteamID/复制图标）、Custom player name 文本框、Steal player name /
  Vote kick 按钮；`plr_wl_color`/`plr_prio_color` 默认色（U19）。

## 36. Settings 页 tab8 参照修正（U11，2026-11-23）

对照 `tab8.png` 与 819DA0 Settings 窗口（0x829D00-0x82A700）：

- **Menu key**：Group 标签 + `7C8CD0` 键位，键 `menu_key`，样式键
  `misc_menu_keystyle`（0x829F9B/0x829FE7 成对出现）；重建新增该
  Keybind 项，并在 `key_style_key` 增加 `menu_key → misc_menu_keystyle`
  特例。
- **Menu color**：`7C6100` 的标签与键均为 `MenuColor`（0x82A083）。
- **Menu animation speed**：`7C08D0` 滑块，读取 float
  `menu_tab_anim_speed` × **100** 后取整（`A69FA0=100`），范围
  **0..160**（r9d=0xA0），显示 0 → `"Off"`、否则 `"%d%%"`
  （0x82A0D6-0x82A150）。重建新增滑块种类 `reserved=3`（float 键的
  百分比 ×100 读写），范围 0..160；拖动/±1 均换算回 float。
- **DPI scale**：组合框选项 Automatic/100%…250%，绑定 `menu_scale`
  （原为不存在的 `menu_dpi`）。
- **Anti-untrusted**：`anti_untrusted_mode`，选项 Automatic/On/Off ✓。
- **Streamer mode** ✓；**3D Dimension** 键改为 `menu_3d`（原为 "3d"）。
- `kSec7` Settings 计数 11→12（键位项）。
- **配置保存修复**：`Config::save` 原先跳过所有 `menu_*` 键，导致
  `menu_confirmations` 不落盘；现仅跳过 layout.ini 管理的
  `menu_pos_x/y`、`menu_size_x/y`、`menu_scale`、`menu_3d`、`MenuColor`。
- 截图 `U11_settings4.png`：Menu key `[INS]`、Menu color 色块、
  Menu animation speed 100%、DPI/Anti-untrusted 组合框、Streamer/3D 均
  与参考一致（DPI 值参考为 Automatic、DB 默认 100%，记录差异）。
- **TODO(evidence)/U24**：Presets 列表与 Load/Save/Delete/Reset/
  Import/Export **按钮**（按钮绘制 `7BFEB0`）尚为复选框占位。

## 37. 未解决 / TODO(evidence)

1. **MenuColor 差异**：参考图强调色约 RGB(151,180,18)（橄榄绿），数据库默认
   `0xA3D41F`（163,212,31）。参考图应为用户配置或截图色彩管理差异；
   重建保持数据库默认，未改默认值。
2. **R8 SVG 放置**：`7D8630` 的文本矩形→整块下拉的偏移尚未完全解码，
   重建按字形位置近似（右边缘 = 框右 - 21；`TODO(evidence)`）。
3. **菜单外框装饰**：顶边渐变/描边已还原；白色圆角底板（`7FA310/8A4550`）、
   侧/底部 `89C5D0` 装饰条与圆角、6 圈描边的精确行位（与参考差 1–2px）
   仍待还原（E6b15b，`TODO(evidence)`）。
4. **Visuals 分类图标**（U+E1E0/E1E2/E128/'A'）字体 blob 未提取，暂用文字。
5. `kOpts0`（Weapon profile 选项表）把 “Desert Eagle” 等按空格拆开，需按真实
   选项表修正（当前选择器使用 kWeaponTabs，不受影响）。
6. 部分描述行仍缺真实 config key（例如 Limiters 之外的非默认表键位需要逐条确认）。
7. ~~武器列表第 8 项~~：已确认配置枚举为 8 项，第 8 项 **Zeus** 使用 `h` 字形；
   左侧 Legit 子 tab 条仍为证据中的 7 项（STYLE-007）。
