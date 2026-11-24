# D5 — 窗口消息转发与 IME（2026-11-23）

证据：`pseudo/f_755F80.c`（WndProc 子类化）、`h_80AFC0.c`（IME 处理）、
`h_75D9D0.c`、`h_588FB0.c`、`h_816170.c`；查询 265。

## 消息路由（`755F80`）

| 处理 | 行为 |
|---|---|
| `588FB0(msg, wparam)` | `WM_TIMER(0x113/275)` 且 wParam == nIDEvent → `588F30` 轮询输入并 **吞掉**（return 0） |
| `menu_key` 键消息（256/257/260/261） | keydown/自动重复时 `75D9D0(GUI)`：`8162F0(GUI, 816140==0)` 切换菜单状态；随后 `753F80(menu_visible,0)`；**吞掉** |
| 菜单可见时 | 鼠标消息 0x200–0x209 全部返回 0（不转发） |
| `WM_MOUSEWHEEL 0x20A` | `GUI+660 = delta / 120.0(AAF D A4)`；`7AF170(0)` 决定是否消费 |
| `WM_ACTIVATE/WM_KILLFOCUS/…/WM_CHAR` | 转发后 `753F80(menu_visible, 1)` 重新同步相对鼠标 |
| 文本输入激活（`816170` = GUI+65） | 调 `80AFC0`（IME 分支）；其结果 `v22[0]` 作为返回值 |
| 其它 | `CallWindowProcW(lpPrevWndFunc, …)` 转发 |

## IME 处理（`80AFC0`，仅 GUI+65 非 0 时）

- `msg == 80B6A0()`：`ImmGetContext` → `ImmNotifyIME(0x15, 4)`（取消组合）、
  `80B8C0(hwnd)` 定位组合窗口，返回 1。
- `WM_KILLFOCUS(8)` / `WM_ACTIVATE(28) && WA_INACTIVE`：`80AA20`（结束编辑）
  + `80B8C0`，返回 0（继续转发）。
- `WM_UNICHAR(0x109=265)` 且 wParam=0xFFFF：返回 1。
- 未聚焦（`80ABB0==0`）：返回 0。
- 消息分类（`msg-81` 交换机）：
  - `0x100–0x105`（键按下/抬起的系统键变体）：Alt 按下时对 F4(115) 特殊处理，
    决定是否转发；
  - `0x102 WM_CHAR` / `0x106 WM_SYSCHAR`：wParam 22 → `80BBD0`；否则按
    UTF-16（含代理对）拆字符逐个 `80B720(char)` 送入文本框；
  - `0x109 WM_UNICHAR`：代理对拆分后逐字送入；
  - `0x10D WM_IME_STARTCOMPOSITION`：`80B8C0` + DefWindowProc；
  - `0x10F WM_IME_COMPOSITION`（lParam & GCS_COMPSTR 0x800）：读取组合串，
    逐字符送入文本框，`ImmReleaseContext`，返回 1；
  - `>0x281`：0x282/0x283 → DefWindowProc；0x286(646) → 1；0x288(648) →
    DefWindowProc。

## 结论

- 文本输入：GUI+65 标志表示“有焦点文本框”；WM_CHAR/WM_SYSCHAR/WM_UNICHAR
  与 IME 组合串统一经 `80B720` 逐字符进入编辑缓冲（代理对正确拆分）。
- 重建宿主仅实现 ASCII WM_CHAR/VK_BACK（E7l10v 已验证）；**IME/Unicode 输入
  未实现** → 新任务 D5b（TODO）。
