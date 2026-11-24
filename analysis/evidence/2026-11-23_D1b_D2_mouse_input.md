# D1b / D2 — 鼠标 Hook 安装与相对鼠标状态机（2026-11-23）

证据：`pseudo/mouse_install_754400.c`、`mouse_state_753F80.c`、
`mouse_753AB0.c`、`mouse_753E90.c`、`mouse_75D6A0.c`、`mouse_75C080.c`、
`mouse_754230.c`、`detour_relmouse.c`（753990）、
`detour_mouseenabled.c`（753920）、`mouse_detours.json`；查询 215–217。

## D1b — Hook 安装（`754400`）

- 每秒重试一次，最多 **2000** 次（`GetTickCount` 间隔 ≥1000 ms）。
- `inputsystem.dll` + `CreateInterface` → InputSystem 对象
  （`qword_CE0CE58`），安装 **vtable[76] `SetRelativeMouseMode`**
  detour = `753990`（原函数存 `unk_CE0CE68`，MinHook 句柄
  `qword_CE0CE50`，就绪标志 `byte_CE0CE71`）。
- `753B40()` 返回 client 侧接口，安装 **vtable[23] `MouseInputEnabled`**
  detour = `753920`（原函数 `unk_CE0CE60`，句柄 `qword_CE0CE48`，
  标志 `byte_CE0CE70`）。
- 通用安装器 `754230(obj, index, module, name, &target, &handle,
  &installed, detour, &lasterr)`：
  `753D90` 解析目标 → `761A70` 创建 → `761F80` 启用；
  - 成功：`[input] %s hook OK @ %p (vtable[%d])`
  - 失败（MinHook 码 ≠0/5）：`[input] %s hook FAILED (MinHook %d), retrying`
- 两个钩子都失败时每秒重试并打印
  `[input] mouse hooks pending: MouseInputEnabled=%d SetRelativeMouseMode=%d; retrying once per second`。
- 安装后立即 `753F80(GUI->816290(), 1)` 同步一次状态。

## D2 — 状态机（`753F80(requested_relative, force)`）

1. `674160(&unk_CE0CE72, 5)` 非 0 → 直接返回（5 ms 缓存的门控查询，
   语义 TODO(evidence)）。
2. `v8 = 75D6A0(&unk_CE0CBA5D7C, requested) != requested`
   —— 缓存的目标模式与实际不一致。
3. `v9 = 753AB0()`：`GetForegroundWindow()` 的根祖先 == 菜单窗口根祖先
   （菜单在前台）；`v10` = 上升沿（本轮 v9 且上次为 0）；缓存 v9。
4. 若 `v9 && SetRelativeMouseMode 钩子就绪 && (requested ||
   674160(&unk_CE0CE73, 5))`：
   - `75C080` 读取真实相对模式（`75C120` 特例 → false；否则
     `69F690(a1+4, 5)` 缓存值）。
   - 若（状态变化 `v8` || `force` || 上升沿 || 真实值 ≠ 上次请求）：
     - `753E90(actual)`：调用原 `SetRelativeMouseMode(InputSystem,
       actual)` 并缓存（`6A04F0`）；
     - `602560(&unk_CE0CE73, requested)` 记录本次请求；
     - 状态变化时日志 `[input] menu mouse: desktop=%d relative=%d`
       （desktop=请求值，relative=真实值）。

## 检测/抑制（D3 关联）

- `753990`（SetRelativeMouseMode detour）：`75C730` 计算菜单想要的模式
  → 以该值调用原函数 → `6A04F0` 缓存 → `602560(&CE0CE73, 请求≠实际)`
  记录被改写。
- `753920`（MouseInputEnabled detour）：调用原函数得 v2 →
  `7538B0(v2)`（菜单打开时的游戏鼠标输入抑制）→
  `75C6D0(&unk_CE0CBA5D7C, v2)` 缓存并返回（可返回被抑制值）。

结论：菜单打开时通过改写 `MouseInputEnabled` 返回值抑制游戏鼠标，
通过改写 `SetRelativeMouseMode` 控制光标模式，并由 753F80 在前台切换
时重新同步。相机保护钩子不在此处（归入 CreateMove/OverrideView 链）。
