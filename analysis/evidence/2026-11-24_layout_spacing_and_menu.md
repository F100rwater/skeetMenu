# 组内控件间距布局 + 菜单尺寸/缩放/拖动（GS dump 算法）

## 1. 游标模型（7B1960 / 布局对象）
每个区（section）的布局矩形：`origin=(x,y)`，`size=(w,h)`。
- 控件游标初值：`cursor = origin + (20, 20)`（0x7B8632/0x7B9BEA）。
- 每个控件画完后调用 `7B1960(cursor_rect, flags)`：
  - 默认：`cursor.y += rect.h + spacing`，`spacing = GUI+0x68`（=6）；
  - `flags & 0x1000`：不加 spacing（弹层容器）；
  - `flags & 0x40000`：spacing=2；
  - `flags & 0x8000`：不前进。
- 各控件 rect.h / 前进量（文字高 `text_h` = 8A2610 测得，Verdana 9 = 9..12）：

| 控件 | 行高 | 前进量 | 备注 |
|---|---|---|---|
| checkbox (7BE890) | text_h+1 | 19 | 标签 `cursor+(arg18,-3)` |
| group (7CA440) | text_h | text_h+6 = 18 | 标签 `cursor+(20,-3)` |
| slider (7E18A0) | bar 6 | 30（有标签）/12（隐藏） | 标签 `cursor+(20,-5.2)`，bar `cursor+(0,text_h+4)` |
| combo (7CD440) | 20 | 38（有标签）/26（隐藏） | 有标签盒 y=cursor+text_h+4；隐藏盒 `cursor+(20,-6, w−28,20)` |
| keybind (7C8CD0) | — | 0（附着上一行） | 见 §2 |
| color (7C6100) | — | 0（附着上一行） | 见 §2 |

## 2. keybind / color 的横纵向距离
两者都画在 `layout+0x48 = 上一行的 cursor.y`，不推进游标。

### color（7C6100，17×9，1px 0x0C 边框）
```
x = layout.x + layout.w - 35 + arg18      // ACAD?? = 35
y = layout+0x48
```
- 同一行多个色块由调用方给出 arg18：**0, -20, -40（按调用顺序从左到右）**
  （0x8304A6: r9=FFFFFFD8；0x830513: FFFFFFEC；0x83057D: 0）。
- 即：最左侧色块 `right-75`，中间 `right-55`，最右 `right-35`；
  色块宽 17、步进 20 ⇒ 块间空隙 **3px**。
- 色块右边缘 = `right - 18`；单色块行直接用 arg18=0（`right-35`）。

### keybind（7C8CD0）
```
x = layout.x + layout.w - text_w - 19 + arg18   // ACAC94 = 19
y = layout+0x48 + 1                              // 顶部锚点，8A0C90 对齐=2(右对齐)
```
- 字体：`qword_CE16390`（Keybind font，独立字体/字号，非 CE16360）。
- 颜色：白@(100·menu/255)，hover 130，捕获中 红 FF0000@255；
  CE16390 且 +46==0 时先画 `(x+1,y+1)` 的 0x010101 阴影（alpha≤128）。
- 与 color 的关系：keybind 文本右缘 `right-19`，色块右缘 `right-18`
  —— **相差 1px**；两者都依附同一行，垂直起点同为 row 顶（keybind 再 +1）。

## 3. 菜单位置 / 尺寸 / 缩放（80D290，配置字段 +1E4..+1F4）
配置默认（59BD40）：
- `+1E4 menu_scale = 0`（索引）
- `+1E8/+1EC menu_pos_x/y = -1`（未设置 → 居中）
- `+1F0/+1F4 menu_size_x/y = -1`（未设置 → 660×562）
- `+480 menu_3d = 0`；`+504..516 MenuColor = (163,212,31,255)` = #A3D41F

每帧（0x80D85B..0x80DA6B）：
1. `idx = clamp(menu_scale, 0, 6)`；`scale = 8959B0(idx)`：
   `table = {0,1.0,1.25,1.5,1.75,2.0,2.5}`；索引 0 为自动：
   `auto = round(LOGPIXELSY/96 * 4) / 4`，钳位 [1.0, 2.5]。
2. 尺寸：若 `size_x>0 && size_y>0` 用配置值（先把 660×(560|640)
   迁移为 562），否则默认 **(660, 562)**。
3. 位置：若存在 "Main" 布局对象 → 用其当前 rect 的 pos（拖动后的位置）；
   否则若 `pos_x>=0 && pos_y>=0` → 直接用配置值（**屏幕像素，不缩放**）；
   否则居中：
   `((screen_w - 660*scale)/2, (screen_h - 562*scale)/2)`
   —— 居中公式用 **默认 660×562**，与配置尺寸无关；无屏幕边缘钳位。
4. 应用：`8A27B0(ctx, scale, size)` 设置渲染缩放；`8A2AF0(ctx, 3d, pos, size)`
   设置菜单窗口矩形；`7B3670/7B36C0` 同步 "Main" 布局 rect。
   即所有布局单位是 **逻辑像素 × scale 绘制**，位置是屏幕像素。
5. 持久化：8199A0 每帧比较 10 个字段（pos/size/scale/MenuColor RGBA/3d），
   变化后 **500ms 去抖**，由 5B07A0 写入 `%TEMP%...\layout.ini`
   `[layout] menu_pos_x…menu_scale、menu_3d、MenuColor`；
   5B0AF0 启动时读取同一文件。

## 4. 拖动 / 缩放说明（重要）
- 本 DLL 内 **不存在** 拖动/缩放手势代码：+1E4..+1F4 的写入只出现在
  配置加载（5B0AF0）与保存（5B07A0）；全库无 SetWindowPos/MoveWindow/
  SetCapture/GetCursorPos 的调用路径；80D290 只读取这些字段并套用。
- 因此菜单拖动/改变尺寸由 **外部宿主/加载器** 修改共享配置对象后触发
  （本 dump 只包含应用端）。重建按 dump 实现“应用 + 持久化 + 校验”，
  不自行发明拖拽手势。

## 4.1 修正：keybind/color 的参照边是“section 外框右边”
7C8CD0 公式中的 `layout.x + layout.w` 是 **section 外框（frame）右缘**，
不是控件区（cursor + layout.w − 40）右缘：

```
keybind: x = frame.right - text_w - 19 + arg18
color:   x = frame.right - 35 + arg18
```
重建此前用 `row.x + row.w`（= frame.right − 20）导致 keybind/色块整体
左移 20px，看起来落在滑条内侧。已改为传入以 frame 右缘结束的 rect：
keybind 右缘 = frame−19、滑条右缘 = frame−42 ⇒ keybind 在滑条外侧。

参考实测（407fd，frame.right=358）：Enabled 行的 `[-]` 墨迹 x=331..338，
右缘 338 = 358−19−1(bearing) ✓。

## 4.2 keybind 字体（87AA60，qword_CE16390）
- `px = round(7 * dpi)`，最小 6；家族 Verdana（默认）/Small Fonts；
  weight 400，quality 6/3。
- 文本绘制两遍：0x010101 阴影 @(+1,+1)，alpha=min(menu,128)，再画主色
  （白@100·menu/255，hover 130，捕获红）。
- 重建：px = round(7·scale·4/3)（stbtt 校准），加阴影 pass。

## 4.3 隐藏标签滑条（7E18A0）
隐藏标签滑条的 6px 条直接画在 cursor 上（前进 12 = 6+6）；此前用带标签
分支的 `label_y`（cursor−5.2）导致条上移 5px、压到上一个 combo 的下边框。
已改为 `bar_y = has_label ? label_y+text_h+4 : row.y`。

## 4.4 仍存在的像素差（如实记录，未编造）
与参考逐行实测（100%，Aimbot）：
| 元素 | 参考 | 重建 |
|---|---|---|
| checkbox→hidden combo 盒顶 | 135（cursor 137 −2） | 131（cursor 137 −6） |
| labeled combo 盒顶 | 174 | 176 |
| slider 条顶序列 | 200, 229, 258（步进 29） | 201, 231, 261（步进 30） |
⇒ 隐藏 combo 的 y 偏置（-6 vs 参考 -2）、slider 有标签前进量（30 vs 29）
仍有 1–4px 偏差；应以 7B1960 各调用点的 rect.h/flag 逐个反推，而不是
继续按像素猜（TODO E6c22）。

## 5. 重建改动
- `Gui::draw_frame`：按 80D290 实现尺寸默认 660×562、660×560/640→562
  迁移、位置三态（Main rect / 配置 / 居中 660×562*scale）、移除屏幕钳位。
- 配置默认：menu_pos_x/y=-1、menu_size_x/y=-1、menu_scale=0。
- `draw_color`：按调用顺序的 arg18 语义改为
  `x = right - 35 - 20*(run-1-slot)`（最左最负），修复多色块左右顺序。
- 截图：`layout_center.png`（自动缩放 1.25、居中 825×702）、
  `layout_visuals2_crop.png`（三色块顺序与间距）。
