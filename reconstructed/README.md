# GS GUI 源码重建

本目录是从 `gs (1)_dump.dll` 逆向还原的 GUI 源代码。
**当前状态：可编译、可运行的独立 DX11 宿主（gs_ui.exe）；UI 已按
framework / widgets / business / menu 四层拆分。** 分层与依赖规则见
[`ARCHITECTURE.md`](ARCHITECTURE.md)；所有数值、布局与行为仍以
`analysis/evidence/` 中的反汇编、常量与参考图像素证据为准。

## 目标形态（已由证据确认）

- 自绘 DX11 immediate-mode GUI，**不是 Dear ImGui**。
- 8 组内嵌着色器：`vs_4_0` + `pixel/text/text_subpixel/text_outline/sprite/icon/image_tint`。
- 顶点格式：`POSITION`(xyz float) + `COLOR`(RGBA8) + `TEXCOORD`(uv float)。
- WIC 纹理加载，可选白色蒙版模式。
- 自建字体光栅化：主字体、Bomb 字体（Calibri → Tahoma-Bold）、
  FontTest（Verdana Bold / Tahoma-Bold）、Segoe UI Symbol 32/12。
- Present / ResizeBuffers / WndProc 三处 Hook，MinHook 安装。
- Insert（配置项 `menu_key`，默认 `0x2D`）切换菜单。
- 9 个顶级 tab、339 条配置项描述。

## 目录（已落地）

```
reconstructed/
  CMakeLists.txt
  ARCHITECTURE.md             分层规则、依赖方向、扩展方式
  src/
    framework/                types/canvas/input/clipboard（无 GS 业务）
    widgets/                  theme、widgets、key_names_data（中性控件库）
    business/                 config/、presets（无 UI 的文件/配置逻辑）
    menu/                     pages、tooltips、menu（窗口/页面/动画/动作）
    platform/main.cpp         Win32 + DX11 宿主
    render/                   DX11 渲染后端与字体光栅化
    resources/                内嵌字体/纹理
```

> 目录名是重建工程的分层，不是原二进制符号。原作者的模块边界未知，
> 不应把这里的划分当成逆向事实；证据仍以 `analysis/evidence/` 为准。

## 当前状态与未完成项

已实现：DX11 宿主与自绘渲染、主 tab/分区网格、全部 9 个页面的控件数据、
checkbox/slider/combo/multicombo/keybind/color/button/field/list 控件、
组合框/键位/颜色/确认弹层、tab 右键导出导入重置、Settings→Presets 文件
读写与列表、Main 窗口移动与右下角缩放（660×560 下限、宽/高栅格重排、
`misc_lock_menu_layout`、500ms 防抖写 `layout.ini`；section 级手势未实现）。

仍以 `analysis/PROGRESS.md`、`analysis/TASKS.md` 与
`analysis/evidence/` 为准的遗留项（例如 E5 其余弹窗、E6c18 的
817F50、E6c22 的 1–4px 间距、部分字体/滑条细节、U29 section 滚动条、
U30 Main 拖动命中精化）尚未完成，源码中以 `TODO(evidence)` 标注，
不以猜测补全。
