# Settings → Presets 组完整还原（2026-11-24）

证据来源：`disasm_text_intel.txt`（7FF88C819DA0 case 7、7D0AD0/7D0FA0/
7CCC80、7CA740、7BFEB0、59BC10/59BB00、5AA3F0/5AD3B0/5B0FB0/5B1050/
5BC9D0/5B7E30、814F20）、`pseudo/sub_7FF88C819DA0_full.c:5178-5301`、
`pseudo/settings_presets.disasm.txt`、`pseudo/settings_window.disasm.txt`、
`presets_consts.json`；参考图 `tab8.png`（125%）；运行时截图见文末。

## 1. 控件结构与几何（660×560 逻辑坐标，scale 1）

Presets 分区 `kSec7[0]`：网格 (0,0,3,10)，游标起点 = section 原点 + **16**
（0x829A4A `v790[16] = v790[12] + A771B8(16)`）。

| 控件 | 原版证据 | 几何 |
|---|---|---|
| `ConfigsList` | 7D0AD0，尺寸 a2 = `(v792, A771F0=128)`；0x829A00 以 `(v792−14, AE229C=121)` 建内区 | x = frame+40，`172×128`；内区 `158×121` |
| `config_name` | 7CA740 调用点 0x829C75：a5=v792、a6=A771C0=20 | x = frame+40，`172×20`，推进 26 |
| Load/Save/Delete/Reset/Import/Export | 7BFEB0 调用点 0x829A87 起；每个按钮后 `+X`（X=2.0） | x = frame+40，`172×25`，行距 33 |

`v792 = clamp(layout.w − ACAD0C(82), ACACF0(63), ACAD50(202))`；在 660 宽下
section 宽 254 → **172**。7BFEB0 在调用方给出非零尺寸时直接采用
（0x7BFF56-0x7C0025），因此本页不走 `clamp(w−101,61,200)` 的 fallback。

纵向序列（相对 section 顶）：

```
list    top +16   h 128
field   top +146  h 20     (list 前进 128+6，再 −A771A4(4))
button1 top +172  h 25     (field 前进 20+6)
buttonN top +172+33*(N-1)
```

验证：`presets_compare_final.png` 左=参考图 tab8.png 的 Presets 区
（裁 317×632），右=重建同尺寸裁剪；list/field/buttons 边界逐像素一致
（list 160px、field 24px、button 31px、行距 41px @125%）。

## 2. ConfigsList

- 容器：外框 1px `0x0C0C0C`，填充 `0x232323`（参考图实测）。
- 行（7CCC80）：默认行高 `A771B8=16`；常规字体 CE16360，选中/悬停切
  CE16368（粗体）；文本 `0xCDCDCD`，选中色 = MenuColor（816360）；
  1px 黑色阴影（alpha 160/255）；选中/悬停行底 `0x191919`；文本 x = 行
  x+8，垂直居中。
- 选择：点击行 → 写入 `config_name` 和 app+552 选择存储
  （819DA0 0x829B...：`5CC090` 比较 + `853CD0`/`6C4AA0`）；重建用
  `preset_selected_` 复现高亮。
- 刷新 5B1050：清空列表，`GetCurrentDirectoryA() + "\cs2\cfg"` 下的
  `*.cfg` 逐个取文件名（去扩展名），重建用 `FindFirstFileA("*.cfg")`。
- 滚动条（7D0FA0）：轨道 x=right−8、宽 7、`0x282828`；拇指 x+1、宽
  5、拖动/悬停 `0x646464` 否则 `0x414141`。
- 删除键路径：F3 旧记录称 814F20 是“列表内删除键处理”；本轮核对
  814F20 实为 **Confirmation 覆盖层**（读取 byte_CE158CC），不直接操作
  列表。该旧归因需要修正。

## 3. config_name 输入框（7CA740）

- 几何 `172×20`，x = frame+40。
- 视觉（参考图像素）：外框 1px 0x0C、内框 1px 0x32、内斜面 0x10（上/
  左/右）、填充 0x17。
- 文本：x+5、垂直居中；`0xCDCDCD`（聚焦 `0xFFFFFF`），空占位
  `0x5A5A5A`；插入符 `0xDCDCDC`。编辑逻辑沿用既有 64 字节实现。

## 4. 六个按钮（7BFEB0）

- 填充 idle `0x1A1A1A→0x222222`、hover `0x202020→0x282828`、按下
  `0x222222→0x1A1A1A`；外框 0x0C + 内框 0x32；标签 **CE16368 粗体**、
  `0xCDCDCD`、`0x0F0F0F` 1px 阴影（0x7BFF24/0x7C0604）。
- 行为映射：
  - Load → 5AA3F0：读取 `<cwd>\cs2\cfg\<config_name>.cfg` 覆盖全部配置。
  - Save → 5AD3B0：`config_name` 为空直接返回（0x5AD4A1）；否则建
    `cs2\cfg` 目录并写文件。格式为 `b|/i|/f|/c|/s|` 行（5B2320/5C1240，
    颜色 R,G,B,A 十进制）。
  - Delete → 5B0FB0：`menu_confirmations` 为真时置 byte_CE158CC（打开
    Confirmation），否则 `remove(path)` + 5B1050 刷新。
  - Reset → 59BD40：恢复全部编译期默认值并刷新列表。
  - Import → 5BC9D0：剪贴板行应用到全部键。
  - Export → 5B7E30：全部键序列化到剪贴板（`s|config_name=` 开头一行
    后接其他行，见 0x5B7E30）。
- 落盘路径：`59BC10` 用 `GetCurrentDirectoryA`；文件名 `59BB00` 直接读
  `config_name`；格式串 `%s\cs2\cfg\%s.cfg`（0x4d8c88）与
  `%s\cs2\cfg`（0x4d8ca8）。

## 5. Confirmation 覆盖层（814F20）

- 触发：Delete 且 `menu_confirmations`（默认 1）。`byte_CE158CC`
  （重建 `preset_confirm_`）。
- 面板：`320×140`（AE22D0/AE22A0），以菜单中心为中心。
- 六层 1px 外框：`0x0C/0x3D/0x2B/0x2B/0x2B/0x3D`；内体 0x0C（inset 6，
  AE22CC=308）。
- 顶部 2px 渐变装饰线（inset 7，A7D620=7，AE22A8=153）：
  - 左半 RGB(0xDA,0xB1,0x37)→RGB(0xCD,0x46,0xCC)
  - 右半 RGB(0x35,0xE3,0xCC)→RGB(0xCD,0x46,0xCC)
  - 下方 1px 0x06 分隔线（0x81592B）。
- 文本：`"Are you sure you want to delete your config?"`（alpha|0xC8C8C8）
  与 `"Click Yes only if you know what you are doing"`（alpha|0xA0A0A0），
  字符串位于 0x7ff88cacb880/acb8b0。
- 按钮：110×22（ACAD28/ACAC9C），位于 +42 与 +168、+104；`Yes`
  （0x7ff88cacb8e0）→ 5B0FB0 删除并清 flag；`Cancel`
  （acb8e4）→ 清 flag；ESC（GetAsyncKeyState 0x1B）→ 清 flag。
  填充 idle 0x1C→0x26、hover 0x26→0x30，边框 0x37。

## 6. 重建实现

- `pages.h`：新增 `ItemType::ConfigList`、`ButtonAction`、
  `PageItem::action`、`SectionDef::item_top`。
- `pages_data.cpp`：kPage7 增加 ConfigList；6 个按钮接 action；
  kSec7 Presets item_count 8、Settings first 8、item_top 16；页面 count 20。
- `gui.h/.cpp`：`draw_config_list`、`preset_*` 六个动作、
  `serialize_all/apply_serialized`、`refresh_presets`、
  `draw_confirm_popup`；draw_section_items 对 Presets 三类控件使用
  `clamp(section.w−82,63,202)` 列；draw_button/field 几何与字体修正。
- `config.h/.cpp`：`Config::reset_all()`。

## 7. 运行时验证（125%，菜单 660×560）

- `presets_final_empty.png` / `presets_compare_final.png`：空列表与参考图
  逐项对齐。
- `presets_save4.png` + `build/cs2/cfg/test1.cfg`：输入 test1 → Save，
  文件 17246 字节，含 `s|config_name=test1`、`b|menu_confirmations=1`、
  `c|MenuColor=163,212,31,255`。
- `presets_list.png` / `presets_row.png`：重启后列表出现 test1；点击行
  高亮并写入输入框。
- `presets_load.png`：关闭 Menu confirmations 后 Load → 恢复为开启。
- `presets_export.png`：Export 后剪贴板首行 `i|Knife=0`，含
  `b|menu_confirmations=0`；`presets_import.png`：剪贴板
  `b|menu_confirmations=1` → Import 后恢复勾选。
- `presets_confirm3.png`：Delete 打开 Confirmation（默认开启）。
- `presets_deleted.png`：Yes 删除 `test1.cfg`，列表清空。
- `presets_delete_cancel.png`：Cancel 保留文件。
- `presets_delete_noconfirm.png`：关闭 confirmations 后 Delete 立即删除。
- `presets_reset.png`：Reset 恢复默认（Automatic/勾选/动画 100%/空
  config_name）。
- `presets_scroll.png`：13 个预设时出现滚动条，可见 7.5 行。

## 8. 仍存差异 / TODO(evidence)

1. Confirmation 文本的精确 y 与 0x8157EA 处 alpha 层（0x77）未完全解码；
   当前文本 y=+34/+52、按钮标签字体取常规 0xCDCDCD，属近似。
2. 列表行距采用 16（7CCC80 默认行高）；行间是否另有间距未在反汇编中
   看到显式 +spacing。
3. 行点击沿用了鼠标按下沿；7CCC80 的 7AF320 具体 flag（按下/释放）未
   逐位核对。
4. 滚轮步长当前 3 行/格（48px）；7D0FA0 的 7AFE20 → A8F544(30) 公式未
   完全反推。
5. 滚动条拇指长度公式为比例近似（原版含 v20/v18 等混合项）。
6. Save/Export 排除了 layout.ini 专用的 `menu_pos_*`/`menu_size_*`；
   原版配置 map 是否包含其它 layout 键未逐项确认。
7. 目录枚举后按名称排序；原版 std::filesystem 迭代顺序未定义。
8. `config_name` 初值仍为 TODO(evidence)（空串）。
9. `sub_817F50("configs","presets",0)`（0x829EA6）职责仍未定
   （TASKS E6c18），重建未接入。
10. `pages_data.cpp` 里 ConfigList/Button/Field 及 `item_top`/`action` 目前
    为手工补丁；`gen_pages_data.py` 尚未生成这些类型，重新生成前需同步
    生成器，否则会丢失本组实现。
