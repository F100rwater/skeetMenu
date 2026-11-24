# F3 — 配置持久化触发点与文件（2026-11-23）

证据：`config_io.json`、`config_triggers.json`、`preset_name.json`、
`preset_callers.json`、`pseudo/config_save_ctx.disasm.txt`；查询 271–274。

## layout.ini（窗口布局）

- 路径：`"%s\\layout.ini"`（5B07A0 保存 / 5B0AF0 读取）。
- **加载**：`80D1D0 → 5B0AF0`（菜单初始化时一次）。
- **保存**（5B07A0）三处触发：
  1. `80D290`（0x80D74D）：`byte_CE15B70 == 0` 时保存一次并置 1
     —— 首次菜单绘制时的“一次性写回”；
  2. `756600` 帧回调（0x75683D）：`8161A0 == 0`（菜单不可见）且
     `byte+1E0` 复位时保存 —— **菜单关闭时**；
  3. `752AD0`：卸载/退出路径保存。

## 预设文件（Settings → Presets）

- 路径构造 `59BC10`：`GetCurrentDirectory + "\\cs2\\cfg\\<name>.cfg"`
  （`GetUserNameA` 仅用于临时缓冲；目录形式为 `"\\cs2\\cfg"`）。
- 名称 `59BB00`：读取配置键 **`config_name`**（a1+400 映射，
  591570/5E7FA0）→ 直接作为文件名。
- 操作：
  - **Save**：`5AD3B0`（819DA0 Save 按钮调用）；
  - **Load**：`5AA3F0`（Load 按钮）；
  - **Delete**：`5B0FB0` → `remove(路径)` → `5B1050` 刷新列表；
  - **列表/刷新**：`5B1050`，在 `59BD40`（配置默认值初始化）时调用。
- 结论：**启动时不自动加载预设**；选项不会自动写回（只有预设
  Save/Load 与 layout.ini 两条持久化路径）。`814F20` 另有一处
  Delete 调用（预设列表控件内部的删除键处理）。

## 与重建的差异（记录）

- 重建使用 `gs_ui.ini` 自动持久化全部选项（便利实现，DB 无此自动
  保存）；另有 `layout.ini` 行为一致（启动加载、退出保存）。
- 预设 Save/Load/Delete 文件 IO 尚未实现（U25）。
- 可选对齐：增加“菜单关闭时保存 layout.ini”和“首次绘制一次性
  保存”（F3b）。
