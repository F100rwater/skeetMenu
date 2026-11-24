# Keybind 控件完整算法（7C8CD0 / 7AF320 / 7D9C90）

日期：2026-11-24。目标：100% 还原 GS dump 的 keybind 文本、命中区、
左/右键触发、捕获与 style 弹窗。旧实现（左键开 100×82 弹窗、命中区扩
到行右缘、捕获显示 “...”、用 WM_KEYDOWN 直接绑定）均已废弃。

## 1. 输入采样（7B2EE0）

每帧一次（origin 的 GetAsyncKeyState 轮询）：

```c
for (vKey = 0; vKey < 256; ++vKey) {
    state_prev[vKey] = state_cur[vKey];            // GUI+17Ch (380)
    state_cur[vKey] = GetAsyncKeyState(vKey) != 0; // GUI+124h (124)
}
```

因此三个谓词正好是边沿语义：

| 函数 | 含义 | 公式 |
|---|---|---|
| `7AF270(i)` | 按住 | `cur[i]` |
| `7AF200(i)` | **按下沿**（本帧刚按下） | `cur[i] && !prev[i]` |
| `7AF2B0(i)` | **松开沿**（本帧刚松开） | `!cur[i] && prev[i]` |

`7AF0B0(x,y,w,h)` 是鼠标矩形命中测试（GUI+636/+640 为鼠标坐标）。

## 2. 文本布局与命中区（7C8CD0）

- 文本行：`x = layout.x + layout.w - text_w - 19 + arg18`，
  `y = layout+0x48`（上一行行顶）。19 = `ACAC94`。
- `7F5C40(&rect, x, y, text_w, text_h)` 生成 **文本矩形**；
  `text_w/text_h` 来自 `8A2610`（字体 CE16390/CE16388，Verdana 7·dpi）。
- `7AF320(layout, id, &rect, &hover, &pressed, 8)`：
  - 返回值 = `hover && 7AF2B0(1)`（左键**松开**沿；flags 0x8 选择
    `7AF2B0(1)`，否则 `7AF200(1)`）。
  - 也就是说 **命中区就是文本矩形本身**，不是整行；旧实现扩展到行右缘
    是错的。
- 颜色/alpha（`GUI+108` 菜单 alpha 缩放）：
  - 捕获中：红 `0x00FF0000`，alpha 255；
  - 悬停：白，alpha 130；其它：白，alpha 100。
  - 文本绘制 `(rect.x+text_w, rect.y+1)`，8A0C90 flag 2（右对齐）。
  - 阴影 `0x010101` 在 `(+1,+1)`，alpha = `min(text_alpha,128)`；
    仅当使用 CE16390 且 font+0x2E==0 时绘制（keybind 字体无描边）。
  - 捕获中仍显示 **当前绑定键名**（`off_CC460A0[*a2]`），不是 “...”。

## 3. 左键：开始捕获（6C4AA0）

- 文本矩形上 **左键松开** → `6C4AA0(&unk_CE0D380, id)`，把该控件的
  唯一 id 插入全局捕获集合。
- 捕获处理在 7C8CD0 每次绘制该控件时执行，要求：
  - `GUI+116 == 1.0`（菜单完全展开）；
  - `GUI+832 == 0`（没有阻塞弹层）。
- 处理逻辑（`v31` = 文本 hover）：

```c
if (7AF200(1) && !hover) {
    6C8EC0(map);                       // 左键按在文本外 -> 取消捕获
} else {
    for (j = 1; j < 166; ++j)
        if (7AF200(j)) {               // 本帧按下沿
            *value = (j == 27) ? 0 : j; // ESC 清零
            6C8EC0(map);               // 结束捕获
            break;
        }
}
```

- 所以：按文本外的左键取消；按任意键绑定；ESC→0；没有输入时一直等待。
- 旧实现用 WM_KEYDOWN 直接写值、显示 “...”，且把捕获当作全局输入阻塞，
  均与 dump 不符。捕获不阻塞其它控件（789DA0 的 7AF320 不检查捕获集合）。

## 4. 右键：style 弹窗（+0xC8）

- 文本矩形上 **右键松开**（`7AF2B0(2)`）→ 翻转 popup 布局的
  `+0xC8 (+200)`，并 `6C8EC0` 停止捕获。
- 弹窗（7D9C90）位置/尺寸：

```
popup = 100 × 82                       // A69FA0=100, ACAD0C=82
x = clamp(text.x - 109, view.x+1, view.right - 101)   // ACAD24=109
y = clamp(text.y -   2, view.y+1, view.bottom - 83)   // X=2
// view = 7D6FB0 当前窗口矩形 (x,y,right,bottom)
```

- 容器：外层 0x0C0C0C，内层 0x232323 在 (+1,+1)、尺寸 (w-2,h-2)。
- 四行 `Always on / On hotkey / Toggle / Off hotkey`，复用 7CC3F0 行：
  - 行宽 = popup.w - 2，高 = layout+0x140 = A771BC = **18**；
  - popup 布局 flags 0x100046，7B1960 前进 = 高 + `X(2)`，
    所以行间距 **20px**，行 y = popup.y+1 + 20*i；
  - 行文字 x = row.x+7，y = row.y + (18 - text_h)/2；
  - selected 或 hover 用粗体 CE16368；selected 颜色 = MenuColor
    (816360)，否则白色 alpha 200；
  - hover 背景 0x191919，位置 (row.x+1, row.y+1, row.w-2, row.h-2)。
- 行选择：`7AF320(..., flags 0x2008)` → **左键松开**沿，
  `*style = i`，关闭弹窗。
- 关闭条件：
  - 左键**按下沿**在 popup 和 key 文本之外（7C8CD0 0x7C97A9）；
  - ESC 按下沿（7D9C90 `7AF200(27)`）；
  - 菜单淡入淡出（GUI+116 < 1）、主 tab 动画（menu+0x14）、
    Visuals 分类动画（menu+0x28）、阻塞弹层（GUI+832 > 0）。

## 5. 同排 keybind 与 arg18=-14

`7C8CD0` 不推进布局游标（文本挂在 `layout+0x48`），因此连续的两个
keybind 会叠在同一行。AA 的 Manual yaw 左/右正是这种情况：

- `aa_manual_left`：`7C8CD0(..., dword_CAE22F8)`，**arg18 = -14**；
- `aa_manual_right`：arg18 = 0。

所以两者并排显示 `[INS] [C]`（参考截图），左键命中区也各自独立。
重建已为 PageItem 增加 `keybind_xoff` 并在 AA 页设置 -14。

## 6. 同类控件的 7AF320 flags（按下/松开边沿对照）

`7AF320` 的返回 = `hover && (flags&8 ? 7AF2B0(1) : 7AF200(1))`，
因此 flags 的 bit 8 决定控件在按下还是松开时触发：

| 控件 | 调用点 flags | 边沿 |
|---|---|---|
| checkbox 7BE890 | 0x100 | 按下 7AF200(1) |
| slider 7E18A0 | 0x800 | 按下 |
| tab 按钮 7BB3F0 | 0x80 | 按下 |
| combo 7CD440 | **0x1008** | **松开** |
| keybind 7C8CD0 | **0x8** | **松开** |
| color swatch 7C6100 | **0x8008** | **松开** |
| 行（combo/keybind/color 菜单 7CC3F0） | **0x2008** | **松开** |

重建据此把 combo / multicombo 的打开与行选择也改为 `mouse_released_`；
checkbox/slider/tab 保持 `mouse_clicked_`（与 dump 一致）。

## 7. 重建实现与验证

- `gui.cpp`：
  - 新增每帧 `key_down_/key_prev_/key_pressed_`、`mouse_released_/
    right_released_`；`on_key_up`/`on_focus_lost`（对应 7B2EE0）；
  - `draw_keybind` 重写：精确文本矩形、release 触发、红字捕获、
    当前键名、shadow alpha、`keybind_xoff`；
  - `keybind_popups_` 集合 + 文本矩形锚点；`keybind_popup_input()` 在
    页面绘制前处理 press/release（保证弹窗区域遮挡下方 combo/checkbox），
    `draw_keybind_popup()` 只负责绘制 100×82/18+2 行。
- `pages_data.cpp`：`aa_manual_left` 的 `keybind_xoff = -14`。
- 探针：`analysis/queries/keybind_2026-11-24/probe_keybind.ps1`
  （AA 页，文本 client ≈ (800,223)）。
- 验证结果：
  - **边沿验证**：左键按住 350ms 截图仍为白色（`22a_holding_8x.png`），
    松开后才变红（`22_capture_8x.png`）；右键按住时无弹窗
    （`24a_rholding.png`），松开才出现（`24_popup.png`）——确认左右键
    都是**松开沿**触发，不是按下沿；
  - 左键点击后截图，文本变红且仍显示 `[-]`（`shots/22_capture.png`）；
  - 按 F 后显示 `[F]`，关闭菜单保存得到 `aa_enabled_key=70`
    （`shots/23_bound.png`）；
  - 捕获时按 ESC → 0；
  - 捕获后点击文本外 → 取消（值不变，随后 Insert 能正常关闭菜单，
    说明捕获已清除）；
  - 右键松开打开 100×82 弹窗（`shots/24_popup.png`，实测外框
    689..788 × 217..298 = 100×82，行间距 20）；
  - 点击第 2/3 行分别得到 `aa_enabled_style=1`（On hotkey）和
    `aa_enabled_style=2`（Toggle），且下方 Pitch combo 不再被误触；
  - 弹窗内左键/ESC 关闭不改变 style，外部点击关闭。
- 遗留差异（不影响交互语义）：
  - 字体仍是 stbtt 的 9px 近似（GDI 7px 校准），文本矩形高度为
    `font_.line_height`；
  - 遮挡用“绘制前消费 popup 区域输入”实现，替代 origin 的 7D6710
    z-order/7AFD60 弹层门控；
  - 键盘状态来自 WndProc（WM_KEYDOWN/UP/SYSKEY*），origin 用
    GetAsyncKeyState 轮询；焦点丢失时清空状态（80AA20 等价）。
