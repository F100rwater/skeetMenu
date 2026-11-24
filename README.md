# GS GUI 逆向还原

以 `gs (1)_dump.dll` 的 IDA 9.5 数据库为唯一事实来源，还原自绘 DX11
immediate-mode GUI 的可编译源码。分析规范见 [`AGENT.md`](AGENT.md)。

## 目录

```
analysis/
  PROGRESS.md        阶段状态、结论与证据登记（持续更新）
  TASKS.md           任务清单
  evidence/          证据：伪代码、反汇编、JSON、md、运行时截图（截图不入库）
  queries/           IDAPython 查询（可重复执行，编号即顺序）
  tools/             运行时探针（PowerShell/Python）与辅助生成脚本
  extracted/         从二进制中提取的原始资源（字体/贴图/着色器）
reconstructed/
  src/               自绘 DX11 GUI 源码（framework/widgets/business/menu/render）
  vendor/            第三方单头文件（stb_truetype）
  CMakeLists.txt     构建定义
  README.md          源码侧说明
  ARCHITECTURE.md    分层规则与依赖方向
```

## 构建

需要 Visual Studio 2022（MSVC 19.44）与 CMake/Ninja：

```powershell
cmake -S reconstructed -B reconstructed/build -G Ninja -DCMAKE_BUILD_TYPE=Release
cmake --build reconstructed/build
```

产物 `reconstructed/build/gs_ui.exe`。

## 未入库内容（可重建）

- `gs (1)_dump.dll` 与 `gs (1)_dump.dll.i64`：原始二进制/IDA 数据库，
  体积大且依赖本地分析环境；查询脚本见 `analysis/queries/`。
- `reconstructed/build/`：CMake/Ninja 构建产物。
- 截图（`*.png` 等）：由 `analysis/tools/*.ps1`、`analysis/queries/*.py`
  重新生成；`layout.ini`/`gs_ui.ini` 也是运行时状态，不入库。
- `analysis/evidence/` 中 78MB 的全量反汇编与 PE/字符串大转储：
  可用对应查询重新导出。
- `analysis/work/`、`analysis/logs/`、`.claude/`：临时/本地状态。

## 当前状态

源码可编译、可运行；Main 移动/缩放、页面/控件、弹层、Presets、
`layout.ini` 持久化已实现。证据缺口与遗留项以
`analysis/PROGRESS.md`、`analysis/TASKS.md` 为准（如 U29 section
滚动条、U30 Main 拖动命中精化）。
