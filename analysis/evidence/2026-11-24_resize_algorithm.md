# GUI 伸缩/布局重排完整算法（GS dump，2026-11-24）

数据库：`C:\work\gs_imgui\gs (1)_dump.dll.i64`
（134,785,544 B，SHA-256 `9995685627B8CD546FE539B00551D433F073BAFE924D824DA62C39B58FA321A5`，
IDA 9.5，29,641 函数，映像基址 `0x7FF88C580000`）。

本轮全部查询经 `ida_run.py` 的**临时副本隔离**执行；源库哈希前后一致
（`isolation.master_unchanged=true`）。查询脚本 282–301，反编译产物在
`analysis/evidence/pseudo/`，结构结果在 `analysis/evidence/*.json`。

## 0. 结论摘要

1. **右下角拖拽在 DLL 内**。之前的“DLL 没有 resize 手势”结论是错的：
   首轮扫描只查了配置字段 `+0x1E4..+0x1F4`，而手势改的是**运行时 Main
   布局对象**的 `+44`（位置）和 `+52/+56`（尺寸），再由菜单绘制末尾回写
   配置字段。
2. 手势入口：`80D290`（菜单绘制）→ `7B3710("Main")` → `7B6360()`；
   `7B6360` 取当前布局 `7B3380()`（此时就是 Main），最后调用：
   - `7B0DD0(Main, ...)`：**移动**（Main 内部、但排除右下角 15×15）；
   - `7B12B0(Main, ...)`：**右下角缩放**（只认右下角 15×15）。
3. 缩放热区：`mouse ∈ [Main.x+Main.w-15, Main.x+Main.w] ×
   [Main.y+Main.h-15, Main.y+Main.h]`（常量 `dword_A771B4=15.0`）。
4. 缩放公式：按住左键时
   `new_w = clamp(mouse.x - Main.x, 660, display.w / ui_scale)`，
   `new_h = clamp(mouse.y - Main.y, 560, display.h / ui_scale)`；
   直接写 `Main+52/+56`。**最小尺寸 660×560**（`ACAD88=660` 宽，
   `ACAD84=560` 高），上限是逻辑屏幕 `display/ui_scale`。
5. 缩放/移动状态位：`Main+0xC9`（+201）= moving，`Main+0xCA`（+202）
   = resizing。拖动期间：
   - 菜单绘制末尾**不把 Main 尺寸写回配置**（只写位置）；
   - `8199A0` 直接跳过保存（`+201/+202 != 0`）。
   松开后下一帧写回尺寸，`8199A0` 等到 500 ms 无变化才写 `layout.ini`。
6. `misc_lock_menu_layout` 为真时**禁止缩放**（`7B12B0` 两次读取该键）；
   移动（`7B0DD0`）不读该键。
7. 宽度/高度变化后的重排：
   - 宽度：9 列栅格全部重算，`content.w = menu.w - 128`，
     `cell_min=(W-2)*0.21886793`，`cell_step=(W-cell_min-2)/9`；
   - 高度：行高固定 43.8196，但 `row(n)` 对 `n>=10` 追加
     `max(0, menu.h - 562)`，所以底部跨到第 10 行的 section 随高度拉伸/下移；
   - 3D 投影每帧用新尺寸重算，没有独立的 resize 分支。
8. 右下角截图里那条竖直滚动条和 4×3 向下箭头是 **scrollbar**；`7AFB30`
   会在鼠标位于 scrollbar 上时返回 0，**阻止缩放/移动**。要抓缩放，需要
   抓在 15×15 角内、且该点没有 scrollbar/子控件。

## 1. 状态与坐标系

### 1.1 配置对象字段（`qword_7FF88CE0D2C0`）

| 偏移 | 十进制 | 含义 | 默认（`59BD40`） |
|---|---|---|---|
| +0x1E0 | 480 | `menu_3d`（byte） | 0 |
| +0x1E4 | 484 | `menu_scale` 索引 | 0（auto） |
| +0x1E8 | 488 | `menu_pos_x` | -1 |
| +0x1EC | 492 | `menu_pos_y` | -1 |
| +0x1F0 | 496 | `menu_size_x` | -1 |
| +0x1F4 | 500 | `menu_size_y` | -1 |
| +0x1F8 | 504 | `menu_color` RGBA（4×int/float） | — |

- 写点全集（过滤栈偏移后共 20 处）：
  - `59BD40`：默认值（5 个字段）；
  - `5B0AF0`：`layout.ini` 读入（5 个字段）；
  - `80D290`：迁移 560/640→562、缩放档变化清空尺寸、帧末从 Main 回写。
- `menu_pos_x/y` 与 Main 的 `+44/+48` 同一坐标系；`menu_size_x/y` 与
  Main 的 `+52/+56` 同一坐标系。`7B2EE0` 把 `GetCursorPos` 经
  `ScreenToClient` 和 `display/client` 比例换算到该坐标系（`config+636/640`），
  手势直接用这个鼠标值。

### 1.2 Main 布局对象

- `7B2A10("Main")` 查找；Main 存在时菜单绘制完全采用 Main 的
  `+44/+48`（位置）和 `+52/+56`（尺寸），**忽略配置字段**。
- Main 不存在时按配置/居中/默认解析，再通过 `7B3670/7B36C0` 和
  `7B3710("Main")` 创建。
- 运行时字段：
  - `+44/+48`：origin（float2）
  - `+52/+56`：size（float2）
  - `+200`：显示/动画相关
  - `+201`：moving
  - `+202`：resizing
  - `+203`：交互禁用/特殊布局标志（`7B6360` 与 `7B0DD0` 检查，非零时
    不处理移动/缩放；具体语义 TODO(evidence)）
  - `+0x28` 位标志：`0x20`/`0x1000` 走纯布局计算分支（不处理鼠标）。

## 2. 每帧菜单矩形解析（`80D290`）

关键地址：`80D91A`（迁移）、`80D924`（`7B2A10("Main")`）、`80DF9D/80DFD1`
（`7B36C0` 尺寸）、`80DFED`（`7B3710("Main")`）、`80E713/80E72E`
（位置回写）、`80E7A0`（`8199A0` 保存防抖）。

伪代码（只保留 resize 相关分支）：

```
scale_idx = cfg.menu_scale
scale     = scale_table[scale_idx]           # 0 => auto
if cfg.size_x == 660 and cfg.size_y in {560, 640}:
    cfg.size_y = 562                          # 80D91A

main = layout_lookup("Main")                  # 7B2A10
if main:
    pos  = main.pos
    size = main.size
else:
    pos  = cfg.pos if cfg.pos_x >= 0 and cfg.pos_y >= 0
           else ((display.w - 660*scale)/2, (display.h - 562*scale)/2)
    size = cfg.size if cfg.size_x > 0 and cfg.size_y > 0
           else (660, 562)

# 缩放档变化
if last_scale == -1:                          # 首次初始化
    set_layout_size(cfg.size if custom else (660, 562))
elif scale_idx != last_scale:
    cfg.size_x = cfg.size_y = -1              # 清空自定义尺寸
    set_layout_size((660, 562))               # 80DFD1
    last_scale = scale_idx

set_ui_scale_and_origin(display, scale, pos)  # 8A27B0
project_3d(display, cfg.menu_3d, pos, size)   # 8A2AF0
begin_container("Main")                       # 7B3710
...

# 帧末回写（80E713/80E72E + 80E7A0）
main = layout_lookup("Main")
if main and (main.pos_x != 0 or main.pos_y != 0):
    cfg.pos_x = int(main.pos_x)
    cfg.pos_y = int(main.pos_y)
    if main.moving == 0 and main.resizing == 0:
        cfg.size_x = int(main.size_x)
        cfg.size_y = int(main.size_y)
        save_debounced(cfg)                   # 8199A0
```

注意：

- **缩放档变化会清空自定义尺寸**（首次初始化例外），并强制回到 660×562。
  所以“先拖大，再改 DPI/scale”会丢失尺寸。
- 迁移只针对 `size_x == 660 && size_y ∈ {560,640}`；把 660×560 保存后
  再加载，会在下一帧被改成 660×562。要保留高度 560，需同时改宽（>660）
  或不使用 660 宽（这是 dump 的实际行为）。
- 位置在拖动/缩放期间仍会回写（`+201/+202` 只拦尺寸），但 `8199A0`
  在任一标志非零时完全跳过保存。

## 3. 缩放手势（核心）

### 3.1 调用链

```
80D290 (菜单绘制)
  └─ 7B3710("Main", 0)            # 创建/选中 Main
  └─ 7B6360()                     # 650 行附近；取 7B3380() = 当前布局(Main)
       ├─ 7B0DD0(Main, &move_bounds, 0)   # 移动；排除右下 15×15
       └─ 7B12B0(Main, &resize_bounds, 0) # 右下 15×15 缩放
```

`7B6360` 只有在 `Main+203 == 0` 时才调用这两个函数；两个边界矩形由它构造：

```
ui_scale = display_scale()                         # 7FA370，<=0 时取 1.0
logical_w = display.w / ui_scale
logical_h = display.h / ui_scale

move_bounds   = rect((-w/2, -h/2), (logical_w + w/2, logical_h + h/2))
resize_bounds = rect((660, 560), (logical_w, logical_h))
```

（`ACAD88=660.0`、`ACAD84=560.0`；`7F5BF0` 只是把两个 vec2 拼成 rect。）

### 3.2 右下角 15×15 热区

`7B12B0` 的按下判定（反汇编 `7B1353..7B13AC`）：

```
hit = mouse_inside(
        x = Main.x + Main.w - 15,
        y = Main.y + Main.h - 15,
        w = 15,
        h = 15)
```

`A771B4 = 15.0`。全部条件：

```
hit_corner
&& LMB_pressed()                 # 7AF200(1)
&& !Main.resizing                # +202 == 0
&& !Main.moving                  # +201 == 0
&& !overlay_blocks(Main)         # 7AFE20 == 0
&& drag_hit_test(Main)           # 7AFB30 == 1
&& !config_bool("misc_lock_menu_layout")
```

满足后：

```
Main.resizing = 1                # +202 = 1
```

### 3.3 拖动中的尺寸更新

左键保持（`7AF270(1)`）时：

```
new_w = clamp(mouse.x - Main.x, 660, logical_w)
new_h = clamp(mouse.y - Main.y, 560, logical_h)
Main.size_x = new_w              # +52
Main.size_y = new_h              # +56
```

- 不是增量，而是**绝对跟随**：右下角跟到鼠标；左上角不动。
- 只在右下 15×15 按下才会进入；宽高同时更新，所以拖右下角可同时改宽高。
- 小于 660×560 会被钳住；大于逻辑屏幕也会被钳住。
- 鼠标坐标是 `7B2EE0` 换算后的布局坐标（`config+636/640`）。

松开左键：

```
Main.resizing = 0                # +202 = 0
```

### 3.4 移动（同一套机制）

`7B0DD0` 的顺序：

1. `mouse_inside(Main.rect)`；
2. 若鼠标在右下 15×15（`x+w-15, y+h-15, 15, 15`）则**跳过移动**，让给缩放；
3. `LMB_pressed`、`+201==0`、`+202==0`、`+203==0`、无 popup、无子控件/scrollbar；
4. 设 `+201=1`；
5. 按住时用 `5D8D30` 把新 origin 钳到 `move_bounds`，写 `Main+44/+48`；
6. 松开清 `+201`。

`7B0DD0` **不读取** `misc_lock_menu_layout`；锁定只影响缩放。

### 3.5 子控件 / scrollbar 优先级

`7AFB30(Main)`：

- 如果 Main 本身是 scrollbar（`+160` 类型名包含 `scrollbar`）→ 0；
- 遍历 Main 的子布局；若鼠标下有子控件、且该子控件没有 `+201/+202`
  标志、不是 scrollbar、并且命中其交互区域 → 0；
- 只有“干净的背景/角落”才返回 1。

所以：

- 鼠标在列表滚动条、按钮、输入框等子控件上时，**不会**移动/缩放 Main；
- 右下角截图里的 4×3 向下箭头属于 scrollbar，落在它上面时缩放会被拒绝；
  要抓缩放，需要抓 15×15 角内、且该点没有子控件/scrollbar 的位置。

`7AFE20(Main)` 检查弹窗/覆盖层；有 popup 在鼠标下时阻止拖动。

### 3.6 状态位与保存时序

- `+201` moving、`+202` resizing。
- 拖动/缩放期间：
  - `80D290` 帧末：位置回写；尺寸**不**回写（`+201/+202` 任一非零）；
  - `8199A0`：直接 return，不进入 500 ms 防抖。
- 松开后：
  - 下一帧 `+201/+202=0` → 尺寸回写配置；
  - `8199A0` 比较 10 个 int（pos、size、scale、menu_3d、color RGBA），
    若变化，等待 500 ms（`GetTickCount64`）稳定后调用 `5B07A0` 写
    `layout.ini`。
- 因此拖动过程中界面实时重排，但磁盘只在松手后约 0.5 s 写一次。

### 3.7 section 级别：没有同一套手势（U28 更正）

`7B76D0` 在创建/处理 section 时确实调用 `7B0DD0` / `7B12B0`
（`0x7B7C61` / `0x7B7CEA`），但 `7B76D0` 入口强制 `flags |= 0x20`
（`0x7B7759`），两个函数对 `flags & 0x20` 走的是**布局计算分支**：
`7B0DD0` 用 `+296/+300 = gx/gy` 把栅格偏移加进 pending origin，
`7B12B0` 用 `+288/+292/+300/+304/+308` 计算 section `(w,h)`
（67.804 + row(gy+gh) − row(gy) − a5 − a6，min 33.902）。
两者都不读写 `+201/+202`，因此 **section 没有移动/缩放状态，
`misc_lock_menu_layout` 也不影响 section**。详见
`2026-11-24_section_gesture_semantics.md`（STYLE-140）。

## 4. 缩放档位 / DPI

`8959B0(index)`：

```
if index 越界: index = 0
if table[index] > 0: return table[index]
# auto:
dpi = GetDeviceCaps(LOGPIXELSY)          # 895900，默认 96
return clamp(floor(dpi/96*4 + 0.5)/4, 1.0, 2.5)
```

表（`flt_CAF4A00`，7 项）：`{0, 1.0, 1.25, 1.5, 1.75, 2.0, 2.5}`。
`0` 表示 auto；`895980()` 返回 7。

- 默认索引 0 → auto。
- 缩放档变化（非首次）会清空自定义尺寸并重置 660×562（见 §2）。
- 菜单尺寸在布局坐标系中是 660×562；125% 时物理尺寸约 825×702.5，
  与参考图 820–832×695–708 一致。

## 5. 宽度/高度变化后的重排

### 5.1 宽度（水平）

`7B76D0` 每次用 Main 的当前尺寸重新计算：

```
W        = menu.w - 128                    # A771F0=128
cell_min = (W - 2) * 0.2188679277896881    # ACAC68
cell_step= (W - cell_min - 2) / 9          # ACAC7C=9
section.x = menu.x + 102 + gx * cell_step
section.w = cell_min + gw * cell_step + a7
```

默认 660 宽：`W=532`，`cell_min=116.0`，`cell_step=46.0`；
“Weapon type”(0,0,3,0) `x=102,w=254`，“Other”(6,0,3,10)
`x=378,w=254`。加宽后 `cell_min/cell_step` 增大，所有列和 section
右移/变宽。

控件宽度由 section 宽度派生（典型：`clamp(section.w - 82, 63, 202)`），
所以加宽到一定程度后按钮/滑块达到 202 上限；右对齐的 keybind/color
跟着 section 右缘移动；ConfigsList/config_name 等按各自 `clamp` 规则。
顶栏 9 个 tab 也按 9 列宽度重新分布。

### 5.2 高度（垂直）

行高函数 `80A140`：

```
parentH = 父布局高度（内容区 = menu.h - 54）
extra   = (n >= 10) ? max(0, (parentH - 2) - 67.804 - 438.196) : 0
          = (n >= 10) ? max(0, menu.h - 562) : 0
row(n)  = n * 43.8196 + extra
```

section 高度：

```
h = (flags & 0x400000) ? 46.0
    : max(67.804 + row(gy+gh) - row(gy) - a5 - a6, 33.902)
```

- 默认 562 高：`extra=0`，row(10)=438.196，“Other”高度约
  `67.804+438.196-a5-a6 ≈ 506`。
- 高度增加 Δ：凡是 `gy+gh >= 10` 的 section，其高度增加 Δ，
  底部控件随之下移/拉伸；`gy+gh < 10` 的 section 不变。
- 高度减小到 560：`extra=0`，不会负缩；内容按原行高排列。
- 因为最小高度是 560、默认 562，高度方向也基本是“只能变大”（560→562
  的 2px 例外，且 660×560 会被迁移成 562）。

### 5.3 缩放与 3D

- `8A27B0(display, scale, pos)` 写入 UI scale 和 origin；
- `8A2AF0(display, menu_3d, pos, size)` 每帧用新尺寸重建投影矩阵；
- `8A3130` 画 3D quad；`8A38E0` 做 screen→UI 反变换供命中测试；
- `menu_3d` 只切换投影路径，没有单独的缩放状态或手势。

## 6. 持久化

- 文件：`"%s\\layout.ini"`（`5B07A0` / `5B0AF0`；`5C6160` 提供 cfg 目录，
  与 presets 的 `<cwd>\cs2\cfg` 同一目录）。
- 键（`WritePrivateProfileStringA` / `GetPrivateProfileIntA`）：
  `menu_pos_x`、`menu_pos_y`、`menu_size_x`、`menu_size_y`、`menu_scale`、
  `menu_3d`、`menu_color`。
- 值以十进制 int 写入；颜色以字符串写入。
- 保存触发：`8199A0` 的 10-int 快照 + 500 ms 防抖；`+201/+202` 非零时跳过。
- 启动读取：`5B0AF0`；文件不存在或键缺失时保留默认值。
- 关闭/退出时的强制保存路径见既有证据（`5B07A0` 的三个触发点）。

## 7. 关键地址与证据文件

| 功能 | 地址/函数 | 证据 |
|---|---|---|
| 菜单矩形/缩放重置/帧末回写 | `80D290` | `pseudo/resize_7FF88C80D290.c` |
| 移动 handler | `7B0DD0` | `pseudo/drag_7FF88C7B0DD0.c`、`evidence/drag_7B0DD0.disasm.txt` |
| 右下角缩放 handler | `7B12B0` | `pseudo/drag_7FF88C7B12B0.c`、`evidence/drag_7B12B0.disasm.txt` |
| 容器/调用两个 handler | `7B6360` | `pseudo/drag_7FF88C7B6360.c` |
| Main 查找 | `7B2A10` | `pseudo/resize_7FF88C7B2A10.c` |
| Main 创建/选择 | `7B3710` | `pseudo/resize_7FF88C7B3710.c` |
| 区域布局/栅格 | `7B76D0` | `pseudo/resize_7FF88C7B76D0.c` |
| 行高/extra | `80A140` | `pseudo/row_7FF88C80A140.c` |
| 保存防抖 | `8199A0` | `pseudo/resize_7FF88C8199A0.c` |
| layout.ini 写/读 | `5B07A0` / `5B0AF0` | `pseudo/resize_7FF88C5B07A0.c`、`...5B0AF0.c` |
| 缩放表/auto | `8959B0`/`895980`/`895900` | `pseudo/scale_*.c`、`evidence/scale_consts.json` |
| 命中/阻挡 | `7AF0B0`/`7AFB30`/`7AFE20` | `pseudo/helper_*.c` |
| 鼠标换算 | `7B2EE0` | `pseudo/cursor_7FF88C7B2EE0.c` |

常量：`A771B4=15.0`（角热区）、`ACAD88=660`/`ACAD84=560`（最小宽/高）、
`A771F0=128`（内容左缩）、`ACACE0=54`（内容上缩）、
`ACAD14=87`/`ACACAC=29`（clip 原点）、`ACACCC=43.8196`（行高）、
`ACAC68=0.2188679277896881`（最小列比例）、`ACACF8=67.804`、
`ACACB8=33.902`、`A771A4=4.0`（auto 量化）、`A771A0=2.5`/`A57BA4=1.0`
（auto 范围）、`A69F70=0.5`（auto 四舍五入）。

## 8. 验证与复现

- `284_resize_discovery.py`：全库扫配置字段写点，过滤栈偏移后只有
  `59BD40`/`5B0AF0`/`80D290`（这是首轮漏掉手势的原因：手势不写配置）。
- `289_flags_and_cursor.py`：+0xC9/+0xCA 写点、cursor API、鼠标+布局函数。
- `297_drag_callers.py`：`7B0DD0`/`7B12B0` 的调用者与
  `misc_lock_menu_layout` 字符串引用。
- `298_drag_container.py`：`7B6360` / `7B9C60` 反编译。
- `299_drag_consts.py` / `301_clamp.py`：15、660、560、`display/ui_scale`、
  clamp 矩形。
- `300_drag_disasm.py`：两个 handler 的完整反汇编。

### 8.1 U27 重建实现运行时验证（2026-11-24，STYLE-139）

实现：`reconstructed/src/menu/menu_gesture.cpp`（Main 解析/回写、
`7B0DD0` 移动、`7B12B0` 缩放、`8199A0` 防抖）；宽度/高度重排在
`menu_layout.cpp`。验证脚本：`analysis/tools/u27_gesture_probe.ps1`
（PostMessage 拖拽；`PrintWindow(PW_RENDERFULLCONTENT)` 抓图，因本机
全屏游戏遮挡时 `CopyFromScreen` 只能抓到游戏）。

| 场景 | 操作 | 结果 |
|---|---|---|
| 100% 缩放 | 660×562 @ (470,169)，右下角拖到 (1300,800) | `layout.ini` → 830×631 @ (470,169)；重启保持 830×631 |
| 100% 移动 | 830×631 下在底部空白处拖 (+60,+30) | (470,169) → (530,199)，尺寸不变 |
| 最小尺寸 | 角落拖到 (600,300) | 660×560（`ACAD88/ACAD84`） |
| 锁定 | `misc_lock_menu_layout=1`，角落拖到 (1300,800) | 尺寸保持 660×562；随后背景移动仍生效 → (530,199) |
| 125% 缩放 | `menu_scale=2`，角落 (1287,864) → (1400,880) | 逻辑 660×562 → 744×568；重启保持；物理 930×710 |

像素抽检（section 底边）：830×631 右列 section 底边 ≈774
（`h−562=69` 的 extra 生效）；660×560 时 ≈705（无 extra）；
125% 时 ≈839（506×1.25）。

截图：`u27_resize_100.png`、`u27_reload_100.png`、`u27_move_100.png`、
`u27_min_clamp.png`、`u27_lock.png`、`u27_scale125_before.png`、
`u27_scale125_resize.png`、`u27_reload_125.png`。

弹层回归：默认 660×562 下 combo / keybind / color 弹层正常打开
（`u27_reg_combo.png`、`u27_reg_keybind.png`、`u27_reg_color.png`）；
`layer_widgets_probe.ps1` 的截图同样改为 PrintWindow。

实现差异记录：

- 重建工程没有 scrollbar 控件（STYLE-019 未发现滚动条绘制），
  `7AFB30` 对 scrollbar 的排除在重建中没有对应物；若后续补
  scrollbar，必须同时接入 `7AFB30` 的优先级，否则角落热区会被
  滚动条覆盖（见 §9）。
- 移动/缩放在按下沿只置状态位，下一帧开始应用；原函数在按下帧
  同时应用一次，视觉无差异（一帧延迟）。
- section 级 `7B0DD0/7B12B0` 未实现（U28）。

## 9. TODO(evidence)

- ~~section 级别移动/缩放是否跨帧持久化~~：U28 证伪——section 无手势，
  `7B76D0` 的 handler 调用是 `flags|0x20` 布局计算；`layout.ini` 只存
  Main 的 7 个键。见 `2026-11-24_section_gesture_semantics.md`。
- ~~`Main+203` 的精确语义~~：U28 已还原为
  `!(flags&0x20) && !(flags&0x40) && 7AFB30(layout)==0` 的每帧阻挡标志；
  见同一文档 §1.4。
- `move_bounds` 的半尺寸边距到底作用在 origin 还是 center（需逐指令
  追踪 `5D8D30` 的输入）。
- 菜单坐标/物理像素/逻辑像素的完整换算链（`7B2EE0` + `7FA370` +
  `8A27B0`）；本轮只确认手势与 clamp 使用同一坐标系，并以
  `display/ui_scale` 为上限。
- ~~滚动条控件在 15×15 角内的实际占位~~：U28 已算出 section 右缘 =
  `menu.right-28`，滚动条带为 `menu.right-42..-28`，与 15px 角之间
  恒有 13px 空隙，几何上不覆盖；滚动条拖动通过改名
  `"__scrollbar__"` 阻止 Main 手势。见
  `2026-11-24_section_gesture_semantics.md` §1.5–1.7。
- 660×560 保存后迁移成 562 的边界行为（是否会在下一次保存时丢 2px）。
