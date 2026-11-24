# GS GUI 初始调用链证据（2026-11-22）

本记录来自 `gs (1)_dump.dll` 的 PE 导入、字符串、x64 反汇编和 `.pdata` 运行时函数边界。地址按映像基址 `0x7ff88c580000` 记录。尚未通过 ida-mcp 反编译复核的语义标为“高置信推断”。

## 模块基线

- DLL SHA-256：`4c2a58c1b5550d54fb6c4ac0627ead0d013809e9b4748e4134f338268ea6b931`
- 数据库 SHA-256：`5cf12cfbcaeeb774db167865b20fb414a819f553b517c0cdf4daa4732aafa7b4`
- 映像基址：`0x7ff88c580000`
- `.text`：`0x7ff88c581000–0x7ff88ca51600`
- 运行时函数项：29,186
- 直接导入包括 `D3D11CreateDeviceAndSwapChain`、`CreateDXGIFactory1`、`GetKeyState`、`GetAsyncKeyState`、`SetWindowLongPtrW` 和 `CallWindowProcW`。

## Hook 安装主链

函数 `0x7ff88c750f00–0x7ff88c752ac1` 同时初始化多个子系统并安装核心 Hook。

- `0x7ff88c75a1a0` 创建 1×1 的临时 D3D11 交换链，用于读取真实虚表地址。
- 交换链虚表索引 8 作为 Present 目标，索引 13 作为 ResizeBuffers 目标。
- 核心 Hook 映射：
  - Present → `0x7ff88c756600`，原函数保存至 `0x7ff88ce0cd78`。
  - ResizeBuffers → `0x7ff88c757230`，原函数保存至 `0x7ff88ce0cd80`。
  - Source2Client002 vtable[36] → `0x7ff88c7572b0`，原函数保存至 `0x7ff88ce0cd88`。
  - GeneratePrimitives → `0x7ff88c757520`，原函数保存至 `0x7ff88ce0cd90`。
- 核心 Hook 创建或启用失败时会执行 MinHook 回滚并释放临时 COM 对象。

## 真实交换链与渲染器初始化

函数 `0x7ff88c756d20–0x7ff88c7571e3` 是首次真实 Present 后的渲染初始化链。

- 交换链虚表 `+0x38`：`GetDevice`，设备写入 `0x7ff88ce0ce10`。
- 设备虚表 `+0x140`：`GetImmediateContext`，上下文写入 `0x7ff88ce0ce18`。
- 交换链虚表 `+0x60`：`GetDesc`，提取 `OutputWindow` 和缓冲区尺寸。
- HWND 写入 `0x7ff88ce0ce38`。
- `0x7ff88c75bfa0` 通过 `GetBuffer(0)` 和 `CreateRenderTargetView` 创建 RTV，写入 `0x7ff88ce0ce20`。
- `0x7ff88c895af0(renderer, device, context, swapchain)` 初始化内部渲染器对象；其核心实现是 `0x7ff88c895bb0–0x7ff88c899710`。
- 屏幕尺寸随后写入全局屏幕状态对象。

## Present Hook

函数 `0x7ff88c756600–0x7ff88c756d13` 已由尾部原函数调用和安装点确认是 Present detour。

- 帧计数器：`0x7ff88ce0cec8`。
- 首次菜单/WndProc 初始化延迟约 8 帧；一次性标志位于 `0x7ff88ce0ce41`。
- 使用 `SetWindowLongPtrW(hwnd, GWLP_WNDPROC, 0x7ff88c755f80)` 安装 WndProc；旧过程保存至 `0x7ff88ce0ce08`。
- RTV 为空时调用 `0x7ff88c75bfa0(swapchain)` 重建。
- 绘制前通过设备上下文虚表 `+0x108` 调用 `OMSetRenderTargets(1, &rtv, nullptr)`。
- 尾部通过 `0x7ff88ce0cd78` 调用原始 Present。

## ResizeBuffers Hook

函数 `0x7ff88c757230–0x7ff88c7572a4` 的顺序已经确认：

1. 调用 `0x7ff88c75bf50` 释放并清零现有 RTV。
2. 通过 `0x7ff88ce0cd80` 调用原始 ResizeBuffers，保留全部参数和 HRESULT。
3. 调用 `0x7ff88c75bfa0(swapchain)` 重建 RTV。
4. 返回原始 HRESULT。

## WndProc 与菜单键

函数 `0x7ff88c755f80–0x7ff88c756510` 的参数布局符合 `LRESULT CALLBACK WndProc(HWND, UINT, WPARAM, LPARAM)`。

- 处理 `WM_KEYDOWN (0x100)`、`WM_KEYUP (0x101)`、`WM_SYSKEYDOWN (0x104)` 和 `WM_SYSKEYUP (0x105)`。
- 从菜单配置对象 `+0x50` 查询字符串键 `menu_key`，再与 `wParam` 比较。
- 对 keydown 检查 `lParam` bit 30，避免自动重复触发。
- 首次按下菜单键时调用 `0x7ff88c75d9d0`。
- `0x7ff88c75d9d0` 读取 `0x7ff88c816140(object)` 的当前布尔值，取反后传给 `0x7ff88c8162f0(object, value)`；已确认是菜单可见性切换包装。
- 随后通过 `0x7ff88c816290` 和 `0x7ff88c753f80` 同步输入/鼠标状态。
- 命中菜单键后返回 0；未处理消息通过保存的旧 WndProc 转发。
- 默认值已确认：配置初始化函数 `0x7ff88c59bd40–0x7ff88c5aa3ea` 在 `0x7ff88c5a3498` 构造键名 `menu_key`，随后 `0x7ff88c5a34bd` 取得其整型存储，并在 `0x7ff88c5a34c2` 写入 `0x2D`，即 `VK_INSERT`。

## 当前全局映射

| 地址 | 角色 |
|---|---|
| `0x7ff88ce0cd78` | 原 Present/trampoline |
| `0x7ff88ce0cd80` | 原 ResizeBuffers/trampoline |
| `0x7ff88ce0ce08` | 原 WndProc |
| `0x7ff88ce0ce10` | ID3D11Device* |
| `0x7ff88ce0ce18` | ID3D11DeviceContext* |
| `0x7ff88ce0ce20` | ID3D11RenderTargetView* |
| `0x7ff88ce0ce38` | HWND |
| `0x7ff88ce0cec8` | Present 帧计数 |

## 下一步

- 解析 `0x7ff88c895bb0` 的内部渲染器初始化和 GUI 后端类型。
- 展开 Present Hook 的每帧调用图，定位窗口/页面构建入口。
- 追踪 `menu_key` 默认值和配置注册点，验证 Insert。
- 完整恢复 `0x7ff88c753f80` 输入状态机。
- ida-mcp 接通后，用数据库函数边界、伪代码、调用图和字符串 xref 复核本记录。
