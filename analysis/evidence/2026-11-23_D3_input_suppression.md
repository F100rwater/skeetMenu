# D3 — 菜单输入抑制与“相机保护”（2026-11-23）

证据：`pseudo/f_755F80.c`（WndProc 子类化，4.7k）、`f_753920`（MouseInputEnabled
detour）、`f_753990`（SetRelativeMouseMode detour）、`mouse_*`、查询 262–264。

## 结论 1：鼠标输入抑制由两层实现

1. **Client vtable[23] `MouseInputEnabled` detour（753920）**：
   `v2 = 原函数(a1)` → `7538B0(v2)`（菜单打开时抑制）→
   `75C6D0(cache, v2)` 返回被抑制值。
2. **WndProc 子类化（755F80）**：菜单可见时（`816290`）：
   - `WM_MOUSEMOVE`（0x200）→ 返回 0（不转发）；
   - `WM_LBUTTONDOWN/UP`、`WM_RBUTTONDOWN/UP`、`WM_MBUTTON*=0x201..0x209`
     → 返回 0；
   - 其余消息在 LABEL_51 经 `CallWindowProcW(lpPrevWndFunc, …)` 转发。

## 结论 2：菜单键与滚轮

- 键消息（256/257/260/261）匹配配置 `menu_key` 时：keydown/auto-repeat
  （`a4 & 0x40000000 == 0`）调用 `75D9D0(GUI)` + `753F80(menu_visible, 0)`
  并吞掉该消息 → 菜单开关键在消息层处理（D4a 的补充）。
- `WM_MOUSEWHEEL`（0x20A）：`GUI+660 = wheel_delta / AAFDA4`（120.0），
  随后 `7AF170(0)` 判断是否消费（滚动内容），未消费则转发。
- `WM_ACTIVATE/WM_KILLFOCUS/WM_SETFOCUS/WM_CHAR`（6/7/8/28）转发后，
  重新同步相对鼠标模式：`753F80(menu_visible, 1)`。

## 结论 3：相机保护的本质

未发现独立的“视角清零”Hook：菜单打开时相机不再旋转，是由
**相对鼠标模式关闭（753990/753F80）+ MouseInputEnabled 抑制（753920）+
WndProc 吞掉鼠标消息（755F80）** 三条输入路径共同实现；AntiAim 等视角
写入属于功能层（756600 CreateMove 链 9097E0/90C790/90A1E0），与本项无关。
因此 D3 关闭（输入抑制已确认）。

## D5 关联

WndProc 子类化 + `CallWindowProcW` 转发即为原版窗口消息入口；
IME/文本输入细节未单独处理（TODO）。
