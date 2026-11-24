# Combo / MultiCombo 完整算法（7C0A00 / 7CD440 / 7C5C10 / 7D80F0）

用户要求：下拉框与多选框的厚度/宽度比例、倒三角大小、上方文本格式/长度/位置。

## 入口
- `7C0A00`（combo 包装）：读取选项 → `7CD440(label, value, count, 20,
  flags, a6, hint, 10.0, width_override)`；随后按 `7CC3F0` 画弹层行。
- `7C5C10`（multicombo）：把选中项名字用 **", "** 连接（禁选项跳过），
  空串显示 **"-"**，再调用 `7CD440(..., 20, 0, 20.0, 0, 10.0, 0)`。
- `7CD440` 的 `a4` = 弹层行高（默认 20），`a6` = 盒子高度（20）,
  `a8` = 10.0，`a9` = 宽度覆盖。

## 闭合框（厚度/宽度）
| 项 | 算法 | 常量 |
|---|---|---|
| 高度 | 恒 **20**（可见标签/隐藏标签两分支相同） | `a6 = 20` |
| 宽度 | `clamp(layout.w - 82, 63, 202)`（v41 模式上限 188） | ACAD0C=82, ACACF0=63, ACAD50=202, ACAD4C=188 |
| 外框 | 1px 描边 `89D270`，颜色 `0x0C0C0C @ menu_alpha`（v41 分支 `0x101010`） | v81 = 12 / 16 |
| 填充 | inset 1px 的竖直渐变 `0x1F1F1F → 0x242424 @ menu_alpha`；hover `0x292929 → 0x2E2E2E` | 89DB20(pos+1, size−2) |
| 位置 | 可见标签：`y = layout.y + measured_label_h + 4`（≈ +13）；
隐藏标签（"##"）：`y = layout.y − 6`，x 两分支都是 `layout.x + 20` 的
控件矩形 x | A771A4=4 |

说明：厚度/宽度比即 **1px 边框 + 20px 高**，宽度为整列内宽减 82（钳位
63..202）；边框占 1px，内部渐变区 18px（=20−2）。

## 倒三角（7D80F0）
`7D80F0(pos, size=5, color, menu_alpha)` 是**逐行矩形**画的像素三角：
1. 先画阴影：`(x, y−1, 5, 1)`，颜色 = 0（黑）@ menu_alpha；
2. 循环 `size = 5, 3, 1`：画 `(x+i, y+i, size, 1)`，颜色 = 传入色。
调用点（7CD440）：`x = floor(box.right − 12)`，
`y = floor(box.y + (box.h − 4) / 2)`（A69F94=12、A771A4=4）。
⇒ 三角 **5×3**：行宽 5/3/1；颜色 **白 @ alpha (136·menu/255)**。
（参考图实测：行 72/73/74 = 5/3/1 像素，位置 (579,72)，完全吻合。）

## 文本（格式 / 长度 / 位置）
- 标签：字体 `CE16360`（Verdana 9 常规）；颜色 **白 @ alpha
  (200·menu/255)**；位置 `(box.x, layout.y + 1)`，8A0C90 顶部锚点
  （baseline = y + ascent）；不截断（自身无裁剪）。
  `"##"` 前缀表示隐藏标签（分隔符 asc_ABD38C="##"），此时不画标签，
  盒子改用隐藏分支位置。
- 值文本：字体 `CE16360`；颜色 **白 @ alpha (136·menu/255)**；
  `x = box.x + 7`；`y = box.y + box.h/2 − measured_text_h/2`（垂直居中）；
  文本裁剪宽度按 `measured_w − 20` 留出箭头区（重建暂未裁剪，TODO）。
  多行（含 `\n`）时：第一行 `CE16368` 粗体 白@200α 于 y+3；第二行
  `CE16360` 于 y+15/18，颜色 `alpha|0x828282`。
- 隐藏提示分支（`HIBYTE(hint) != 0`）：值文本 x = box.x+19（有状态对象）
  或 +11；并在 (11.5,12.5) 偏移处用 `89E800` 画提示图形
  （TODO(evidence): 该 hint 图形语义）。

## 弹层（7CD440）
- 行高 = `a4`（默认 20）；可见行数 = `min(count, 8)`；
  高度 = `rows*20 + 2`；
- 打开动画：`p += dt*10`，揭示高度 `full_h*(1−(1−p)^3)`；
- 行样式（7CC3F0）：容器 `0x0C0C0C` 外框 + inset 1px `0x232323` 填充；
  行宽 popup.w−2，hover 背景 `0x191919` inset 1px；文本 x+7、垂直居中、
  选中/hover 用粗体、选中色 = MenuColor、否则白@200α。

## 重建改动
1. `draw_combo` / `draw_multicombo`：
   - 盒子高度统一 **20**（原隐藏分支错用 24）；
   - 可见标签盒 y = row.y+13；隐藏 y = row.y−6；
   - 标签白@200α、值白@136α、x=box.x+7、垂直居中；
   - 箭头改用 `combo_arrow()`（5/3/1 + 黑阴影行，right−12, (h−4)/2）。
2. 弹层行文本改用 8A0C90 顶部锚点语义（原来 baseline 偏移偏低）。
3. 校验：`combo_final2_compare.png`；参考框 170×20（420,64）、
   箭头行 5/3/1、值墨迹 71..77、标签墨迹 419..489/52..60 —— 重建
   高度、宽度比例、箭头形状一致；整体 1–3px 偏移来自 `kCellRatio`
   列宽差异（TODO，见 STYLE-119）。

## 文本 API（8A0C90 / 8A2610）补充
- `8A0C90(ctx,text,x,y,align,font,shadow,color,float a9)`：**a9 是
  最大 x 坐标**（像素）。绘制循环里 `glyph_x + glyph_w > a9` 立即返回
  （`text_8A0C90.c` 268-295），即文本在其右侧被 **硬裁剪**（不留省略号）。
  对齐：a5=1 右对齐（减 width/2?），a5=2 右对齐（减整宽）。
- 7CD440 传 `a9 = box.right − 20`（`6306F0(v75[0]−A771C0, 0)`，v75[0] =
  盒子右缘），即值文本裁在箭头区左侧；标签传 a9=0 → 不裁剪。
- `8A2610` 返回 (宽, 高)，高 = 字体行高（GDI tmHeight 类指标）。
- 7CC3F0 弹层行同样 `a9 = row.right − 20`（`7AD690` 最后一参）。

## 多行值文本（7CD440 0x7CD9..）
值字符串含 `\n` 时（如动态玩家列表）：
1. 第一行：`CE16368`（粗体），颜色 白@(200·menu/255)，
   位置 `(box.x+7, box.y+3)`，`子串 = 第一个 \n 之前`；
2. 第二行：`CE16360`，颜色 `menu|0x828282`，
   `v41` 模式 y=+18（A771BC），普通模式 y=+15（A771B4）。
两行都套用 a9 裁剪。

## 状态/动态数据分支（多数静止）
- `HIBYTE(per-option dword a7) != 0`（动态列表加载中）：
  `89E800` 在 `(box.x+11.5, box.y+12.5)` 画 **圆弧进度圈**
  （sin/cos 分段，半径参数 32，颜色 = a7 的 RGB + alpha=byte3·menu/255），
  另用 `8A0970` 画提示文本色 `menu|0x0A0A0A`。静态组合框 a6=0 →
  该分支不触发（7C0A00 调用点 a6 均为 0）。
- `v41 = flags & 0x8000000`：7C0A00 的 44 个调用点 a5 均为 0（首例
  传 0x20000000 给 a6 槽，与 v41 无关），该模式（边框 0x101010、值色
  0xCDCDCD、标签 x+21）在菜单里**未使用**，仅保留算法记录。

## 全部弹层调用统计
`7C0A00` 共 44 个静态调用点（`combo_calls.disasm.txt`）：参数形态一致——
label/`##` 键、配置对象、选项容器、高度 20.0、flags=0、a6=0、宽度覆盖 0，
另有调用点通过 a6 传 0x20000000（2D/3D 皮肤选择 `##skin_sort`）。

## 弹层展开动画 / 放置 / 行布局（7CD440 0x7CDE..）
- **揭示动画（容器高度）**：`layout+0x13C` 进度 `p` 每帧
  `p ± dt·A69F94(12)`，钳位 [0,1]；容器高度 = `full_h · p`（**线性**，
  关闭沿同一值回退）。full_h = 行高×可见行数 + 2。
- **布局推挤动画（另一路）**：`p2 += dt·10`，缓动
  `ease = 1 − powf(1−p2, 3)`（657E70=powf），把控件在布局中的高度
  `h·ease` 交给 7B1960 推进游标 —— 即下拉打开时后续控件的布局游标被
  推挤。重建按覆盖层处理（未推挤），如需逐像素对齐再接入（TODO）。
- **放置**：`pos = (floor(box.x), floor(box.y+box.h) + 1)`；
  若 `y + full_h > parent.bottom − 2` → `y = parent.bottom − 2 − full_h`；
  若 `y < parent.top + ACACAC(29)` → `y = parent.top + 29`。x 不钳位。
- **容器**：外框 0x0C0C0C，inset 1px 填充 0x232323；curser 从
  `container + (1,1)` 起，行由 7B1960 逐行推进（行高 = a4 = 20）；
  行宽 = container.w − 2。
- **行**（7CC3F0）：hover 背景 `0x191919@menu` inset 1；文本
  x = row.x+7、y = row.y + (20 − text_h)/2、右缘 −20 裁剪；
  选中/hover → CE16368，选中色 = MenuColor(816360)，否则白@200α。
- **>8 选项**：可见行数 = min(count,8)，超出部分由容器裁剪；滚动由
  通用容器滚动逻辑处理（未逐一还原，TODO：滚轮/上翻下翻行为）。

## 休眠效果补充
- 弹层行 hint（`HIBYTE(a5) != 0`）：`7AE630` 通过 `7F5FB0(type 5)`
  创建一个 **瞬时动画对象**（位置 row.x+10, 行中心；颜色 = a5；
  `7F9D10(obj,1)` 启动），不是静态图标。静态菜单 a5=0 → 不触发。
- 组合框 hint（`HIBYTE(a7)`）：89E800 圆弧进度圈（见上）。

## 重建改动（本轮）
- 弹层揭示改为 `p += dt*12`、高度 `full* p`（线性，替代旧的 dt*10 三次）。
- 放置改为父容器钳位：底 `menu.bottom−2`、顶 `menu.top+29`，x 不再屏幕钳位。
- 行起点改为 `(popup + (1,1))`，行宽 popup−2，文本右缘 −20 裁剪。
- 截图：`combo_popup_open2_crop.png`（Accuracy boost 弹层，4 行，
  选中 Maximum 绿色粗体、行距 20、边框 0x0C + 0x232323）。

## MultiCombo 调用点全表（7C5C10，20 处）
`320_multicombo_calls.py` 扫描全部 xref，按所属页面函数与邻近配置键：

| 函数 | 配置键 | 标签 |
|---|---|---|
| 817320 | (Icon/Text 样式) | *待定* |
| 817F50 | — | *待定* |
| 819DA0 | aa_disablers | ##aa_disablers |
| 819DA0 | aa_jitter_disablers | ##aa_jitter_disablers |
| 819DA0 | misc_autobuy_util | ##autobuy_util |
| 819DA0 | player_hitboxes | ##player_hitboxes |
| 82B830 | **rage_target_hitbox** | ##rage_target_hitboxes |
| 82B830 | rage_multipoint_hitbox | Multi-point##rage_multipoint_hitboxes |
| 82D3B0 | trigger_hitboxes | — |
| 82FB30 | vis_enemy_flags_style | ##vis_enemy_flags_style |
| 82FB30 | vis_enemy_ammo_style | ##vis_enemy_ammo_style |
| 82FB30 | vis_enemy_ragdolls | Ragdolls |
| 82FB30 | vis_team_flags_style | ##vis_team_flags_style |
| 82FB30 | vis_team_ammo_style | ##vis_team_ammo_style |
| 82FB30 | vis_dropped_weapons_elements | ##vis_dropped_weapons_elements |
| 82FB30 | vis_bomb_elements | ##vis_bomb_elements |
| 82FB30 | vis_grenade_elements | ##vis_grenade_elements |
| 82FB30 | vis_removals | ##vis_removals |
| 82FB30 | hud_watermark_items | ##hud_watermark_items |
| 82FB30 | hud_indicators | ##hud_indicators |

**用户纠正**：Aimbot 的“部位选择”是 **MultiCombo**（7C5C10），此前被错误
建模为单选 Combo。参考图两行（hitbox / Multi-point）均为
`Head, Chest, Stomach, Arms, L…`（右缘 −20 裁剪，尾部是 Legs）。

## 页面数据修正（重建）
- `rage_target_hitbox`、`player_hitboxes`、`aa_disablers`、
  `aa_jitter_disablers`、`misc_autobuy_util`、`vis_enemy_ammo_style`、
  `vis_team_ammo_style`、`vis_enemy_ragdolls`、`vis_dropped_weapons_elements`、
  `vis_bomb_elements`、`vis_removals`、`hud_indicators` 全部改为
  `ItemType::MultiCombo`（位掩码语义、闭合框 ", " 连接、空 = "-"）。
- 参考图可读出的默认掩码：`rage_target_hitbox = 31`
  （bits0..4；Feet 被裁剪遮挡，TODO）、`rage_multipoint_hitbox = 31`、
  `aa_disablers = 32`（Freeze time）、`aa_jitter_disablers = 3`
  （Freestanding, Mouse override）、其余默认 0（参考 tab4 Ragdolls 显示
  "-"）。
- 截图：`hitbox_final_compare.png`、`multicombo_all_crop.png`。

## 未完成
- 尚未接入的 7C5C10 项：`trigger_hitboxes`、
  `vis_enemy_flags_style`、`vis_team_flags_style`、
  `vis_grenade_elements`、`hud_watermark_items`，以及 817320/817F50
  两处未定键（E6c18）。
- >8 选项时的容器滚动（滚轮/自动滚动到选中项）。
- 布局推挤动画（p2, ease 1−(1−p)³）——覆盖层已对齐，推挤未实现。
- v41 模式（菜单未使用）。
