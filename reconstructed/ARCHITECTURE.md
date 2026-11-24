# 重建工程架构（分层）

本工程把原来的单体 `gui.cpp` 拆成四层，依赖方向严格单向：

```
platform  ──────────────► menu ──────► widgets ──────► framework
                              │            │                ▲
                              └──► business┘                │
                                                    render / resources
```

- **上层可以依赖下层；下层不得包含上层的头文件或类型。**
- `framework` 不知道菜单、页面、配置或控件语义。
- `widgets` 不认识 `PageItem`、`cfg::Config`、`kPages`；只通过
  `widgets::Values` 抽象读写“不透明 key”的值。
- `business` 不包含任何 UI/渲染代码。
- `menu` 是唯一同时知道页面数据、控件库、业务配置的层。

## 目录

```
src/
  framework/                 通用 UI 框架（无 GS 业务）
    types.h                  Rect / Vec2 / clamp / 颜色打包
    canvas.h/.cpp            绘制门面：矩形/渐变/文本/测量/裁剪/字体
    input.h/.cpp             鼠标与键盘边沿状态（7B2EE0 语义）
    clipboard.h/.cpp         Win32 剪贴板
  widgets/                   控件库（中性 Spec + 状态）
    theme.h                  调色板与控件内部几何常量
    widgets.h                Values 接口、Item、Widgets 类声明
    widget_util.h/.cpp       utf8 / key_name / lerp / hsv
    key_names_data.cpp       7C8CD0 的 166 个键名
    group.cpp checkbox.cpp slider.cpp combo.cpp multicombo.cpp
    keybind.cpp color.cpp button.cpp field.cpp list.cpp
    confirm.cpp tooltip.cpp widget_core.cpp
  business/                  业务/持久化（无 UI）
    config/                  Config、默认值、layout.ini
    presets.h/.cpp           PresetManager：list/save/load/remove/reset/import/export
  menu/                      菜单组合层
    pages.h / pages_data.cpp 9 个页面、分区、控件描述数据
    tooltips_data.*          7BF2B0 文本库
    menu.h                    Menu 类声明
    menu_internal.h          菜单内部常量、别名与工具声明
    menu_util.cpp            utf8 / menu_scale / tab_owns_key
    menu.cpp                 生命周期、输入转发、frame
    menu_frame.cpp           draw_frame / draw_popups
    menu_layout.cpp          row_height/section_rect/draw_content/draw_section
    menu_gesture.cpp         Main 矩形解析/回写、移动、右下角缩放、layout.ini 防抖
    menu_tabbar.cpp          tab 栏与 tab/子页动画
    menu_items.cpp           key 解析、PageItem→widget::Item、行绘制
    menu_selectors.cpp       武器/Visuals 选择器与 Rage 下拉
    menu_actions.cpp         Presets 动作、确认结果、按钮分发
    menu_tabctx.cpp          tab 右键导出/导入/重置
    menu_tooltip.cpp         3s 延迟 tooltip
  platform/main.cpp          Win32 窗口 + DX11 宿主，负责事件转发
  render/                    DX11 渲染后端与字体光栅化（framework 的底层）
  resources/                 内嵌字体/纹理
```

## 各层边界

### framework

- `fw::Canvas` 持有 DX11 `Renderer` 与两套 UI 字体（Verdana 9 常规/粗体），
  提供 `rect/vgradient/hgradient/text/text_bold/text_outlined/
  text_clipped/measure/clip`，并携带每帧 `scale/alpha`。
- `fw::Input` 负责按下/释放边沿、滚轮、`pressed(vk)/held(vk)`；
  `blocked/consumed` 是上层协商输入归属的共享标志。
- `fw::Rect` 是唯一的矩形类型（旧 `Gui::Rect` 已删除）。

### widgets

- `widgets::Values`：业务值存储的抽象。菜单里的 `Menu::ConfigValues`
  把它实现到 `cfg::Config`。控件层只知道 key 字符串。
- `widgets::Item`：控件的**中性描述**（label/fmt/min/max/reserved/
  options/offsets/style_key/user）。`user` 是菜单回传的 `PageItem*`，
  只用于 tooltip 身份匹配，控件层不解释它。
- `widgets::Widgets` 有全部控件、弹层、输入编辑与确认覆盖层：
  - 绘制：`checkbox/slider/combo/multicombo/keybind/color/button/
    field/config_list/group`。
  - 状态：滑块拖动、列表滚动、组合框弹层、键位捕获/样式弹层、
    颜色 HSV/面板、文本焦点/IME、确认框。
  - `popup_input()` 在页面绘制前处理键位弹层点击；
    `popups()` 绘制延迟弹层；`tick(dt)` 推进组合框揭示动画与文本框失焦。
- 控件不得引用 `PageItem`、`cfg::Config`、`kPages`、`Menu`。

### business

- `cfg::Config`：值、默认值、layout.ini、`reset_all()`。
- `biz::PresetManager`：`<cwd>\cs2\cfg\<config_name>.cfg` 的列表、保存、
  读取、删除、重置、剪贴板导入/导出；`<type>|<key>=<value>` 序列化。
- 这一层没有 Windows 控件/绘制代码；只有文件与剪贴板 I/O。

### menu

- `Menu` 拥有 `fw::Canvas/Input`、`widgets::Widgets`、`cfg::Config`、
  `biz::PresetManager`，以及菜单资源（tab 字体、背景纹理、武器图标）。
- 负责：窗口矩形、主 tab 栏、9 列分区网格、页面/分区间动画、
  Rage/Legit/Visuals 选择器、tooltip 数据查找、tab 右键菜单、
  Presets 按钮动作与列表刷新。
- `draw_section_items()` 把 `PageItem` + `resolve_key()` 映射成
  `widgets::Item`，调用控件库，并在控件报告 hover 后记录
  `hover_item_` 供 tooltip 使用。
- 业务动作集中在 `dispatch_button_action()`：
  Load/Save/Delete/Reset/Import/Export 调 `PresetManager`；
  Delete 受 `menu_confirmations` 门控并打开控件的确认覆盖层。

### platform

- `main.cpp` 只负责窗口、DX11、消息循环和把事件转发给 `gs::menu::Menu`。
- 不包含任何菜单/控件绘制逻辑。

## 新增页面/控件

- **新增控件**：在 `widgets/widgets.h` 加 `Item` 所需字段与
  `Widgets::draw_x`，实现只依赖 `Canvas/Input/Values`；菜单在
  `draw_section_items` 里映射 `PageItem` 并决定行高/前进。
- **新增页面**：在 `menu/pages_data.cpp` 加 `SectionDef`/`PageItem`
  和 `kPages` 表项；页面特有动画放在 `Menu`。
- **新增业务动作**：在 `business` 提供无 UI 的函数/类，菜单只做
  参数组装与调用；不要把文件 I/O 写回控件层。

## 构建与回归

构建（本机）：

```powershell
$vc = 'C:\Program Files\Microsoft Visual Studio\2022\Community\VC\Auxiliary\Build\vcvars64.bat'
$cm = 'C:\Program Files\Microsoft Visual Studio\2022\Community\Common7\IDE\CommonExtensions\Microsoft\CMake\CMake\bin\cmake.exe'
cmd /c "`"$vc`" >nul && `"$cm`" --build C:\work\gs_imgui\reconstructed\build"
```

现有回归探针（`analysis/tools/`）：

- `presets_probe.ps1`：Presets 列表/保存/读取/删除确认/导入导出/重置。
- `layer_widgets_probe.ps1`：组合框、键位样式弹层、颜色拾取器、
  tab 右键菜单、Rage 复选框/多选/武器选择器。
- `e7l10v_probe.ps1`、`h4a_combo_test.ps1` 等历史探针可继续作为行为对照，
  但其硬编码坐标需按当前 `layout.ini` 缩放核对。
- `analysis/tools/patch_*` / `fix_*` 是重构前的一次性补丁脚本，仅作历史
  记录；其中少量仍指向旧的 `src/ui/gui.cpp`，不要直接重跑。
- `analysis/tools/split_layers.py` 是 2026-11-24 的一次性拆分脚本，
  已经把单体 `widgets.cpp`/`menu.cpp` 拆开；不要在新结构上重复运行。

生成器已指向新目录（`gen_defaults.py` → `business/config`，
`gen_key_names.py` → `widgets`，`gen_pages_data.py`/`gen_tooltips.py` →
`menu`）。`gen_pages_data.py` 不生成 Button/Field/ConfigList、`action`
和 `item_top`，重新生成后需按本文件“新增页面/控件”一节补回这些手工部分。

分层重构不改变二进制证据与还原规则：UI 数值仍以 `analysis/evidence/`
中的反汇编/常量/参考图像素为准；重构只改变代码归属，不改变行为。
