# GS GUI 架构证据（2026-11-22，第二轮）

本轮在原生 Windows 下接通 ida-mcp（`ida-mcp==20261028.0.3`，headless `idat`），
对 `analysis/work/db/gs_dump.work.i64`（源库副本）执行只读 IDAPython 查询。
下列地址均按映像基址 `0x7FF88C580000`。

原始查询：

- `analysis/queries/00_health.py` → `analysis/evidence/ida_health.json`
- `analysis/queries/01_ui_strings_and_xrefs.py` → `ui_strings_xrefs.json`
- `analysis/queries/02_dump_pseudocode.py` → `pseudo_index.json`
- `analysis/queries/03_exact_string_xrefs.py` → `exact_string_xrefs.json`
- `analysis/queries/04_dump_menu_functions.py` → `menu_functions_index.json`
- `analysis/queries/05_dump_ui_support.py` → `ui_support_index.json`
- `analysis/queries/06_global_xrefs.py` → `global_xrefs.json`
- `analysis/queries/07_tab_table.py` → `tab_table.json`
- `analysis/queries/08_symbol_strings_and_menu_meta.py` → `symbol_strings.json`
- 反编译全文：`analysis/evidence/pseudo/*.c`

## 1. 结论：不是 Dear ImGui

`AGENT.md` 中“ImGui 上下文及 Win32/DX11 后端初始化”的假设 **被证据否定**。

- 全部 ASCII/UTF-16 字符串中没有 `ImGui`、`imgui`、`ImGui_ImplWin32_*`、
  `ImGui_ImplDX11_*` 或 `Dear ImGui` 命中。
- `sub_7FF88C895BB0`（渲染器初始化）在运行时调用 `D3DCompile` 编译内嵌着色器，
  创建 `ID3D11VertexShader` / `ID3D11PixelShader` / `ID3D11InputLayout` /
  各种 `ID3D11Buffer` / 光栅化、混合、深度状态，并自建字体光栅化与纹理加载。
- 着色器入口/目标对（静态初始化表 `off_7FF88CC46940`）：
  `vs_4_0`、`pixel`、`text`、`text_subpixel`、`text_outline`、`sprite`、
  `icon`、`image_tint`，均为 `ps_4_0`。
- 顶点布局：`POSITION`(R32G32B32_FLOAT, offset 0)、`COLOR`(R8G8B8A8_UNORM,
  offset 16)、`TEXCOORD`(R32G32_FLOAT, offset 24)。

因此源码重建目标是一套 **自绘 immediate-mode GUI**，不是 ImGui 的复刻。
项目名 `gs_imgui` 只是仓库名，不是数据库事实。

## 2. 初始化链（已确认调用顺序）

```
Hook 安装函数 sub_7FF88C750F00
  ├─ sub_7FF88C75A1A0            创建 1×1 临时交换链取真实 vtable
  ├─ vtable[8]  → Present        = sub_7FF88C756600
  ├─ vtable[13] → ResizeBuffers  = sub_7FF88C757230
  ├─ Source2Client002 vtable[36] → sub_7FF88C7572B0
  └─ GeneratePrimitives          → sub_7FF88C757520

首次真实 Present（Present 计数器 >= 1 后的某帧）
  └─ sub_7FF88C756D20
       ├─ swapchain→GetDevice              → qword_7FF88CE0CE10
       ├─ device→GetImmediateContext       → qword_7FF88CE0CE18
       ├─ swapchain→GetDesc→OutputWindow   → qword_7FF88CE0CE38
       ├─ sub_7FF88C75BFA0(swapchain)      → 创建 RTV qword_7FF88CE0CE20
       ├─ sub_7FF88C895AF0(renderer, device, context)
       │    └─ sub_7FF88C895BB0(renderer)  内部渲染器初始化
       └─ 写入屏幕尺寸
```

`sub_7FF88C895AF0`（0x7FF88C895AF0）的入口守卫是 `renderer+416`，
初始化后写 `renderer+24 = device`、`renderer+32 = context`，
成功日志 `"[ok] renderer initialized"`。

## 3. 每帧链（Present detour，`sub_7FF88C756600`）

已确认的顺序（省略与 GUI 无关的特性调用）：

```
sub_7FF88C7571F0 / sub_7FF88C75AFA0     参数转存
++frame_counter (qword_7FF88CE0CEC8)
首次 8 帧后（byte_7FF88CE0CE41 == 0 → 1）：
    SetWindowLongPtrW(hwnd, GWLP_WNDPROC=-4, sub_7FF88C755F80)
    旧过程 → lpPrevWndFunc
    sub_7FF88C6689B0()  → sub_7FF88C80D1D0()  延迟初始化
    日志 "[ok] menu ready (%d frames in)"
if (qword_7FF88CE0CE20 == 0) sub_7FF88C75BFA0(swapchain)   重建 RTV
sub_7FF88C75B8E0(state)                 清零渲染状态快照（4920 字节）
sub_7FF88C75D140(state, context)        备份 D3D11 状态
...
sub_7FF88C8A2870(GUI根, 3D数据, 长度)    3D 世界面板（仅 menu_3d 时）
sub_7FF88C754400()                      延迟安装鼠标/CreateMove Hook
sub_7FF88C753F80(mouseMode, 0)          输入状态机
context->OMSetRenderTargets(1, &RTV, null)   vtable+264
...
sub_7FF88C80D290(菜单单例)               绘制主菜单
sub_7FF88C80F380 / 811810 / 812DC0 / 814530  其余 HUD/特效层
...
sub_7FF88C75C800(state, context)        恢复状态并释放引用
return 原 Present(...)
```

`qword_7FF88CE0D2C0` 是 GUI 框架的上下文对象（widget list 在 `+8`，
`+40` 是名称到配置项的哈希表，`+108` 是不透明度/淡入系数，`+636/+644` 光标位置，
`+836` 为缩放系数）。它被 141 处引用，是 UI 层的核心全局。

## 4. 菜单状态单例

`sub_7FF88C6689B0()` 惰性创建 200 字节单例，存放于 `qword_7FF88CC5CBC8`。
菜单绘制 `sub_7FF88C80D290(a1)`、WndProc 和 Present 都通过它访问菜单状态。

已确认字段（对象基址 `a1`）：

| 偏移 | 类型 | 含义 | 证据 |
|---|---|---|---|
| +4 | int | 当前 tab（绘制用） | `80D290` |
| +8 | int | 上一个 tab（动画） | `80D290` |
| +12 | float | 动画位移/方向 | `80D290` |
| +16 | float | 动画进度 | `80D290` |
| +20 | bool | tab 切换动画进行中 | `80D290` |
| +21 | bool | 动画期间临时调整不透明度 | `80D290` |
| +48/+56 | void* | 两个菜单背景纹理 | `80D290` → `8A6710` |
| +64 | bool | 菜单启用（初始置 1） | `80D290` |
| +65 | bool | 菜单可见（Insert 切换） | `816140/8162F0` |
| +66 | bool | 交互状态（搜索/动画） | `80D290` |
| +67 | bool | 首次打开标志 | `80D290` |
| +68 | int | 待切换 tab | `80D290` |
| +128 | 容器 | 搜索串→tab 索引映射 | `80D290` + `5CC0C0` |
| +192 | bool | 关闭时清零 | `8162F0` |
| +196 | int | 搜索待跳转 tab（<= 0x152） | `80D290` |

可见性切换链（已确认）：

```
WndProc (0x7FF88C755F80)
  WM_KEYDOWN/... 与配置项 menu_key 比较
  → sub_7FF88C75D9D0(menu)
       → sub_7FF88C816140(menu)  读 [menu+65]
       → sub_7FF88C8162F0(menu, !visible)
            写 [menu+65]
            隐藏时：sub_7FF88C8731E0()
                    [menu+192]=0, [menu+196]=-1
                    sub_7FF88C7B0C50()
                    [menu+66]=0
                    sub_7FF88C80AA20()
```

`menu_key` 默认值已在配置初始化 `sub_7FF88C59BD40` 中确认为 `0x2D`（VK_INSERT）。

## 5. 主菜单绘制 `sub_7FF88C80D290`

入口条件：`[menu+64] != 0 && qword_7FF88CE0D2C0 != 0`。

1. **淡入淡出**：`dword_7FF88CE15B74`（当前不透明度）与
   `dword_7FF88CE15B78`（目标）按 `menu_scale`/屏幕缩放插值；
   `dword_7FF88CE15B70` 是“已挂起”标志。
2. **布局**：从设置对象 `sub_7FF88C59B2F0()` 读取
   `+488 menu_pos_x`、`+492 menu_pos_y`、`+496 menu_size_x`、`+500 menu_size_y`、
   `+484 menu_scale`、`+480 menu_3d`、`+504 MenuColor`。
   若尺寸是 660×560/640 会改正为 562（特殊兼容逻辑，见 `80D290`）。
3. **背景纹理**：首次按需调用
   `sub_7FF88C8A6710(GUI根, &unk_7FF88CC27200, dword_7FF88CABB610, 0, 0)` 与
   `sub_7FF88C8A6710(GUI根, &unk_7FF88CBBE3D0, dword_7FF88CAB0B30, 0, 0)`
   加载两组 WIC 纹理，存入 `menu+48/+56`。
4. **3D 锚点**：`sub_7FF88C8A27B0 / 8A2AF0 / 8A3130 / 8A38E0` 负责
   3D 面板变换、边角投影和矩形裁剪；`menu_3d == 0` 时跳过。
5. **Tab 条**：`off_7FF88CAD5B40` 实为 **配置项描述表**（见第 6 节），
   不是 tab 名称表；`80D290` 用 `menu+196` 作为索引查表得到目标的 tab id
   和默认子 tab，然后重置各控件的可见性缓存。
6. **9 个顶级 tab** 用 `sub_7FF88C7BB3F0(iconGlyph, tabbarState, index, 9, ...)`
   绘制 8 个图标按钮（`0..7`），图标字符为
   `"A","G","A","A","A","E","A","A"`（Segoe UI Symbol 字体）。
   tab 8 没有独立图标按钮，属于 Lua 页。
7. **Tab 内容**：`sub_7FF88C819DA0(menu, tabId)` 构建当前页；
   切换动画时对旧页/新页分别以不同不透明度各绘制一次。
8. **Tab 上下文菜单**：`sub_7FF88C7BB3F0` 中支持
   `"#tabctx"`、`"Export tab "`、`"Import tab "`、`"Reset tab "`
   （配置导入导出，见 `sub_7FF88C5B2320/5B7360/5B1750`）。
9. 末尾调用 `sub_7FF88C814F20(menu)` 与 `sub_7FF88C819D10/819CE0` 收尾。

## 6. 配置项描述表（339 项，9 个顶级 tab）

地址 `0x7FF88CAD5B40`，记录大小 48 字节，共 `0x153 = 339` 条。
渲染器以 `(&off_7FF88CAD5B40)[6 * tab]` 访问。

字段（按 qword）：

| 偏移 | 内容 | 示例（第 1 条） |
|---|---|---|
| +0 | 显示名 | `"Weapon profile"` |
| +8 (dword) | 顶级 tab id | `0` |
| +12 (dword) | 默认子 tab / -1 | `-1` |
| +16 | 分组/子 tab 名 | `"Weapon type"` |
| +24 | 配置键或 `##` 标签 | `"Rage_Weapon_Type"` |
| +32 | 父选项（条件显示） | `"Rage_Weapon_Type"` |
| +40 | 配置键 + 枚举值 | `"rage_active_weapon_cfg ... Global Auto Sniper ..."` |

顶级 tab 分布（由 339 条记录的 tab id 统计）：

| tab id | 条目数 | 子 tab（出现次数） | 推断页面 |
|---|---|---|---|
| 0 | 38 | Aimbot 18, Other 19, Weapon type 1 | Rage |
| 1 | 21 | Anti-aimbot angles 10, Modifiers 8, Other 3 | Anti-aim |
| 2 | 20 | Aimbot#Legit 11, Triggerbot 7, Other 2 | Legit |
| 3 | 139 | View 25, Enemy ESP 20, World effects 18, HUD 17, Teammate ESP 16, Enemy models 12, Local player model 11, Entity ESP 8, Grenade ESP 7, Teammate models 5 | Visuals |
| 4 | 69 | Miscellaneous 43, Movement 21, Matchmaking 5 | Misc |
| 5 | 21 | Weapon skin 11, Model customization 8, Settings 2 | Skins |
| 6 | 13 | Adjustments 9, Players 2, Actions 2 | Players |
| 7 | 15 | Settings 8, Presets 7 | Settings |
| 8 | 3 | Lua scripts 1, Other 2 | Lua |

“推断页面”依据子 tab 名称，属于 **高置信推断**；顶级 tab 的原始显示名仍需
从 `sub_7FF88C819DA0` 的字符串/资源中确认（该项反编译返回 `None`，
见第 9 节）。

## 7. 渲染器初始化 `sub_7FF88C895BB0`

- 着色器：8 组内嵌源码 → `D3DCompile` → 8 个 shader 对象。
  错误日志 `"[error] %s shader compile: 0x%08X"`、
  `"[error] CreateInputLayout FAILED: 0x%08X"`。
- 输入布局：POSITION/COLOR/TEXCOORD（见第 1 节）。
- 常量缓冲：`v49`（0x20000 大小、2 个、usage 1）写入 `renderer+40`；
  `v50` 64 字节写入 `renderer+136`，16 字节写入 `renderer+144`
  （日志 `"[render] 3D menu clip buffer unavailable: 0x%08X"`）。
- 光栅化状态：`v51` 写入 `renderer+120`，`v52` 写入 `renderer+128`；
  混合状态：`v53` → `renderer+152`，`v54` → `renderer+160`，`v55` → …
- 字体（均从内嵌数据 / 文件读取）：
  - `qword_7FF88CE163F8`：主字体，`sub_7FF88C87B5C0(renderer, device,
    &unk_7FF88CC42050, dword_7FF88CABC210, 59651, 65, 75)`；
    创建失败日志 `"VisualCatalogue ..."`（`TODO(evidence)`：参数语义）。
  - `qword_7FF88CE16380`：Bomb 字体，优先 `"Calibri"`（16px, weight 700），
    回退读取内嵌 `Tahoma-Bold.ttf`，再回退 Tahoma。
  - `qword_7FF88CE16408`：FontTest 字体，`verdanab.ttf` 9px，
    失败回退 `Tahoma-Bold.ttf` 20px。
  - `qword_7FF88CE16428`：`Segoe UI Symbol` 32px（图标）。
  - `qword_7FF88CE16430`：`Segoe UI Symbol` 12px（小图标）。
- 成功日志：`"[ok] fonts created"`、`"[ok] renderer objects created"`、
  `"[ok] Keybind font: %s @ %dpx, dpi %.2f, outline=%d"`。

## 8. 纹理加载 `sub_7FF88C8A6710`

- `CoInitializeEx(nullptr, 2)` 一次性初始化。
- `CoCreateInstance` WIC 工厂 → 解码图像 → `CreateTexture2D` →
  `CreateShaderResourceView`（可选，`a5`）。
- `a4` 为真时，把 RGB 与 alpha 做“白色蒙版”处理（逐像素取最大通道写 alpha，
  非零像素置为白色）——用于着色图标/蒙版。
- 失败日志：`"[Renderer] LoadTexture: WIC Factory FAILED (0x%08X)"`、
  `"[Renderer] LoadTexture: Decoder FAILED (0x%08X)"`。

## 9. 尚未解决 / TODO(evidence)

1. `sub_7FF88C819DA0` 无法整体反编译：函数 72,180 字节 / 12,599 条指令，
   Hex-Rays 返回 `None`（`plain` / `DECOMP_NO_WAIT` / `DECOMP_WARNINGS` 均失败）。
   已用 **switch-case 映射** 绕过（见第 11 节），每个 case 仍按反汇编还原。
   **这不再是完全阻塞，但 E3 需要逐 case 反汇编分析。**
2. 9 个顶级 tab 的显示名和图标对应关系（只确认图标字形字符）。
3. `menu_scale` 与 DPI/屏幕缩放的具体公式（`dword_7FF88CA771FC` 等常量语义）。
4. 3D 面板四条边投影函数的具体数学（`8A2AF0/8A3130/8A38E0` 已定位，未完全解码）。
5. `sub_7FF88C895BB0` 中 `renderer+40/136/144/120/128/152/160` 等资源槽的
   完整类型与用途。
6. 控件层：`sub_7FF88C819DA0` 内使用的控件构造函数（checkbox/slider/combo/
   keybind 等）尚未逐个导出签名。
7. 卸载/Hook 恢复路径尚未定位（AGENT.md 完成标准要求）。

## 10. 本轮对 AGENT.md 假设的修正

- “ImGui 上下文及 Win32/DX11 后端初始化” → **不成立**，改为自绘 DX11 GUI。
- “Insert 显示/隐藏” → **成立**，并已确认 `menu+65` 可见标志与 WndProc 边沿触发。
- “Present/ResizeBuffers Hook” → **成立**，顺序已确认。
- “WndProc 替换” → **成立**，首次 Present 后第 8 帧安装。

## 11. Tab 页面构建器 `sub_7FF88C819DA0` 的 switch 映射

函数入口 `arg_8`（第二个参数，即 tab id）在 `0x7FF88C819E09` 与 8 比较，
跳转表位于 `0x7FF88C82B770`（9 项，相对映像基址的 32 位偏移）。
每个 case 是连续的代码区间：

| tab | case 入口 | 下一个 case | 区间大小 | 页面内容（字符串证据） |
|---|---|---|---|---|
| 0 | `0x7FF88C819E32` | `0x7FF88C81B6A1` | ~6.3 KB | `rage_active_weapon_cfg`、`Weapon type`、`Aimbot`、`Other`、`rage_accuracy_boost` |
| 1 | `0x7FF88C81B6A1` | `0x7FF88C81D044` | ~6.5 KB | `aa_enabled`、`Pitch`、`Yaw`、`aa_yaw_base`、`aa_yaw_offset` |
| 2 | `0x7FF88C81D044` | `0x7FF88C81DE1E` | ~3.5 KB | `Weapon type#Legit`、子 tab 循环、`sub_7FF88C7B76D0` 组合框 |
| 3 | `0x7FF88C81DE1E` | `0x7FF88C81EA8A` | ~3.1 KB | `Category#Visuals`、子 tab 循环 |
| 4 | `0x7FF88C81EA8A` | `0x7FF88C822EF5` | ~17.6 KB | `misc_afk_kick`、`misc_new_round_alert`、`misc_unlock_loadout`、`misc_panorama_ext`、`misc_Knifebot` 等 |
| 5 | `0x7FF88C822EF5` | `0x7FF88C826892` | ~14.8 KB | `Model customization`、`agent_changer`、`glove_changer`、`sc_agent_custom_ct/t` |
| 6 | `0x7FF88C826892` | `0x7FF88C829605` | ~11.8 KB | `Players##pl_tab_left`、`Search...`、`##plr_search`、`plr_wl/plr_prio/plr_disablevis` |
| 7 | `0x7FF88C829605` | `0x7FF88C82A699` | ~4.2 KB | `Presets`、`ConfigsList`、`config_name`、`Load/Save/Delete`、`Menu key`、`MenuColor` |
| 8 | `0x7FF88C82A699` | `0x7FF88C82B794` | ~5.2 KB | `Lua scripts##lua_tab`、`##lua_script_list`、`Load/Unload/Refresh` |

每个 case 内的调用统计（`analysis/evidence/map_819da0_switch.json`）：

- case 0：97 条字符串 / 144 个调用
- case 1：112 / 174
- case 2：2 / 42
- case 3：2 / 29
- case 4：299 / 565
- case 5：85 / 374
- case 6：56 / 234
- case 7：50 / 111
- case 8：29 / 125

已识别的通用辅助函数：

| 地址 | 角色 | 证据 |
|---|---|---|
| `sub_7FF88C591570` | 从字面量构造 `std::string`（211 次） | `case2` 反汇编 `lea rcx, aWeaponTypeLegi` → call |
| `sub_7FF88C592D60` | `std::string` 析构（236 次） | 成对出现 |
| `sub_7FF88C593880` | 配置项查找，返回 **值指针 + 56**（int 类） | 反编译 |
| `sub_7FF88C5938C0` | 配置项查找，返回 **值指针 + 56**（float 类） | 反编译 |
| `sub_7FF88C6306F0` | 构造 `vec2`（`*a1=x; a1[1]=y`） | 反编译 |
| `sub_7FF88C5E84A0` | 解引用配置项指针 | 反编译 |
| `sub_7FF88C7B76D0` | 组合框控件（label、items、默认值、flags） | `case2` 反汇编 |
| `sub_7FF88C7BB3F0` | 通用 tab/图标按钮 + 右键上下文菜单 | 伪代码 + `case2` |
| `sub_7FF88C7BE890` | 高频控件（88 次），待定性 | 调用频率 |
| `sub_7FF88C7CA440` / `7BF2B0` / `7C8CD0` | 高频控件，待定性 | 调用频率 |
| `sub_7FF88C7B3380` | 取得 GUI 布局对象（含 `+11/+12/+13/+14` 矩形） | `7BB3F0` |
| `sub_7FF88C7B2A10` | 按名字在 GUI 上下文的哈希表查找控件/配置 | 反编译 |

结论：页面构建器是“**字符串标签 + 配置键 + 控件工厂调用**”的命令式顺序代码，
不是 ImGui 的 `if (ImGui::Begin(...))` 风格。重建时应把每个 case 展开成
显式的控件树构建函数，保持调用顺序和条件判断。

## 12. 控件工厂候选（下一阶段）

通过 `analysis/queries/13_page_call_sequence.py` 按地址顺序提取每个 case 的
调用序列（输出 `analysis/evidence/page_call_sequence.json`），并结合调用频率
锁定以下候选控件工厂。**函数签名尚未逐参数确认，不得直接当作事实使用。**

| 地址 | 大小 | 出现次数 | 初步判断 | 证据 |
|---|---|---|---|---|
| `sub_7FF88C7B76D0` | 9,603 | 22 | 组合框 / 下拉列表（`"Presets"`、`"Weapon type#Legit"`） | case 2/7 调用序列 |
| `sub_7FF88C7B9C60` | 5,829 | 22 | 文本输入 / 搜索框（`"Search..."`、`"##config_name"`） | case 6/7 |
| `sub_7FF88C7BF2B0` | 3,052 | 31 | 滑块 / 数值控件 | 调用频率 |
| `sub_7FF88C7C8CD0` | 3,162 | 27 | 复选框 / 开关 | 调用频率 |
| `sub_7FF88C7BE890` | 2,572 | 88 | 通用标签/行布局（最高频） | 调用频率 |
| `sub_7FF88C7CA440` | 762 | 34 | 子 tab 容器/分组框 | 调用频率 |
| `sub_7FF88C7C0A00` | 986 | 24 | 颜色选择器 | 调用频率 |
| `sub_7FF88C7D0AD0` | 1,214 | — | 配置列表（`"ConfigsList"`） | case 7 |
| `sub_7FF88C7CCC80` | 1,975 | — | 配置项操作按钮组 | case 7 |
| `sub_7FF88C7D0FA0` | 3,390 | — | 配置名编辑 / 加载保存 | case 7 |
| `sub_7FF88C7CA740` | 4,536 | — | 名称输入（`"##config_name"`） | case 7 |

配置读取包装（页面 case 内部使用）：

- `sub_7FF88C82CA60(renderer, name)` → `sub_5938C0(**renderer, name)`，float 类。
- `sub_7FF88C82CB10(renderer, name)` → `sub_593880(**renderer + 80, name)`，int 类。
- `sub_7FF88C7C08D0` 是变参包装，转发到 `sub_7FF88C7E18A0`，带格式串，
  很可能是“带格式化的控件 + tooltip”入口。

配置项描述表已导出为便于重建的 TSV：
`analysis/evidence/config_descriptors.tsv`
（列：index、tab、default_subtab、name、group、key、parent、values）。

## 13. 样式常量提取（E6，2026-11-22 第三轮）

为更正“样式自由发挥”的问题，本轮反编译了控件绘制函数并把颜色/几何证据
固定下来。原始查询：`analysis/queries/22_widget_paint_functions.py`，
证据：`analysis/evidence/widget_paint_constants.json`、`analysis/evidence/pseudo/`。

### 13.1 已确认颜色（均为 `alpha<<24 | 0xRRGGBB` 形式）

| 控件 | 函数 | 用途 | 常量 |
|---|---|---|---|
| checkbox | `0x7FF88C7BE890` | 文本（普通） | `0xCDCDCD` |
| checkbox | 同上 | 文本（高亮/变化） | `0xB6B665` |
| checkbox | 同上 | 未选中底色 | `0x2F2F2F` |
| checkbox | 同上 | 悬停底色 | `0x373737` |
| checkbox | 同上 | 普通边框 | `0x4D4D4D` |
| checkbox | 同上 | 悬停边框 | `0x555555` |
| checkbox | 同上 | 外描边 | `0x0C0C0C` |
| checkbox | 同上 | 选中底色 | 菜单强调色（`sub_816360(menu)`，alpha 180） |
| section tabs | `0x7FF88C7B76D0` | 未选中底色 | `0x282828` |
| section tabs | 同上 | 选中底色 | `0xA3D41F` |
| section tabs | 同上 | 文本/高亮 | `0xCDCDCD` / `0x0F0F0F` / `0x171717` |
| tab button | `0x7FF88C7BB3F0` | 底色/文本/选中文本 | `0x282828` / `0xC8C8C8` / `0xFFFFFF` |
| group header | `0x7FF88C7CA440` | 文本/高亮 | `0xCDCDCD` / `0xB6B665` |
| color picker | `0x7FF88C7C6100` | 文本/边框/红色测试 | `0x969696` / `0x646464` / `0xFF0000` |

所有颜色都与 `qword_7FF88CE0D2C0 + 108`（GUI 全局淡入 alpha）组合后传入
`sub_7FF88C8A0C90 / 89DB20 / 89C5D0 / 89D270` 等绘制包装。

### 13.2 已恢复的控件几何（checkbox，2026-11-22）

来源：`sub_7FF88C7BE890` 反汇编（`analysis/evidence/pseudo/checkbox_full.disasm.txt`）
与 `sub_7FF88C7B1960`（布局游标推进）、`sub_7FF88C8A2610`（文本度量）。

- 每个控件的布局矩形：`pos = layout+60`（当前游标），
  `size = (150.0, text_height + 1.0)`；`text_height` 由 `8A2610` 返回的
  度量结果第二分量给出。
- 行推进：`7B1960` 把游标 y 增加 `rect.h + spacing`，
  `spacing = *(float *)(GUI_CTX + 104)`；`819DA0` 的 Misc case 把它设为
  `dword_7FF88CA771A8 = 6.0`。
- checkbox 外形：外框 `8×8`、1px、颜色 `0x0C0C0C`（`89D270`）；
  内框 `6×6`，位置 `cursor + (1,1)`，边框色 `0x4D4D4D`、底色 `0x2F2F2F`
  （`89DB20`，最后一个参数 `1` 表示双色边框）。
- 文本位置：`(cursor.x + arg_18, cursor.y - 3.0)`，字体 `qword_7FF88CE16360`；
  `arg_18` 是调用方传入的水平偏移。
- 选中态内框颜色取菜单强调色，alpha `0xB4 (180)`；未选中/悬停的边框与底色
  见 13.1。

### 13.2b combo / slider / group 几何（2026-11-22）

- **combo** `0x7FF88C7CD440`：控件宽度 `= layout.width - 82`
  （`dword_7FF88CACAD0C = 82`）；最小宽度受 `120`/`188`/`202`
  （`0x7FF88CAAFDA4`、`ACAD4C`、`ACAD50`）限制。控件本身从布局原点开始
  横向铺开，不是右侧小框。
- **slider** `0x7FF88C7E18A0/7E3BF0`：同样使用 `layout.width - 82` 作为
  控件宽度（`0x7FF88C7E18A0` 第 352 行）。
- **group header** `0x7FF88C7CA440`：游标先加 `(20, -3)`，然后以文本尺寸
  作为矩形调用 `7B1960`；只绘制文字（`0xCDCDCD` / `0xB6B665`），没有背景、
  边框或折叠箭头。`7D6710` 只是记录 hover 动画矩形，不是容器。
- 因此**不存在多列布局**：控件在同一内容列中纵向排列；checkbox 的
  `150px` 是该项的命中/标签宽度，combo/slider 则横跨内容宽度。

### 13.2c keybind / color 几何（2026-11-22）

- **keybind** `0x7FF88C7C8CD0`：控件只绘制按键名文本，没有外框和标签。
  文本来自 `off_7FF88CC460A0[keycode]`，命中矩形由
  `8A2610`（文本度量）+ `7F5C40` 构造；点击后打开 `100×82`
  的样式弹窗（`7B3710`）。
  颜色：空闲 `0xFFFFFF`（alpha 100；hover 130），激活/捕获时
  `0xFF0000`（alpha 255）。
- **color** `0x7FF88C7C6100`：外描边 `0x0C0C0C`（`89D270`），
  内部渐变条 `0x969696` / `0x646464`（`89D7C0`）；控件尺寸由
  `7F5C40`/布局动态决定，尚未固定为常量。

### 13.2d 武器类型子 tab 条几何表（2026-11-22）

> 修正：该表最初被误判为“主 tab 按钮表”。核对 `v41` 条件后确认它是
> **Legit 页的 7 个武器类型子 tab**（见下方条件与调用点），不是左侧主 tab 栏。

`sub_7FF88C7BB3F0` 在 `v41` 分支中使用常量表 `0x7FF88CACA7F0`，每项 16 字节
`(x, y, w, h)`。`v41` 的成立条件（伪代码第 302 行）：

```
(a5 & 0x800000) != 0 && a4 == 7 && a6 == qword_7FF88CE163A8 && a3 <= 6
```

`case 2`（Legit）在 `0x7FF88C81D...` 以 `a4=7, a5=0x820000, a6=qword_CE163A8`
循环调用 7 次，正好满足该条件。表的前 7 项为：

| index | x | y | w | h |
|---|---|---|---|---|
| 0 | 27 | 20 | 41 | 16 |
| 1 | 101 | 19 | 31 | 18 |
| 2 | 163 | 17 | 42 | 17 |
| 3 | 230 | 20 | 54 | 15 |
| 4 | 302 | 19 | 66 | 12 |
| 5 | 384 | 17 | 61 | 16 |
| 6 | 467 | 19 | 42 | 16 |

图标绘制位置为 `x + w*0.5`（中心）和 `layout_rect.y + y`
（`sub_7FF88C7BB3F0` 第 506-511 行）。x 从 27 递增到 467，说明
**这 7 个武器类型子 tab 横向排列**。

**修正**：表项不是 8 项。`0x7FF88CACA7F0 + 7*16 = 0x7FF88CACA860`，
而 `0x7FF88CACA860` 是图标分支使用的另一个 **float 数组**
（`sub_7FF88C7BB3F0` 的 `0x7FF88C7BB8EB` 处按 `index*4` 读取）。
具体内容（`analysis/evidence/tab_offset_array.json`）：

```
[1.0, 82.0, 150.0, 221.0, 296.0, 375.0, 451.0, 529.0, 0, 0, ...]
```

前 8 个浮点作为图标模式的 x 锚点使用，随后是零值和字符串数据。
所以 `(1,82,150,221)` 和 `(296,375,451,529)` 不是按钮记录，
而是这组锚点的值；该按钮表实际只有 7 项。

**主 tab 栏（左侧 8 个图标）的几何仍未知**：`80D290` 的 8 次调用
（`a4=9, a5=0`）不满足 `v41` 条件，走的是普通分支；重建工程当前的
56px 侧栏仍是临时值。需要继续解包 `7BB3F0` 普通分支的坐标计算。

### 13.2e 容器 `sub_7FF88C7B3710` 的布局状态（2026-11-22）

- 容器矩形从父对象读取：`rect.origin = *(parent+80)`、
  `rect.size = *(parent+88)`（第 537/544/552 行）。
- 开始时把游标置为矩形原点：`layout+60 = layout+44`（第 558 行）。
- 可视底边来自 `layout+80`；滚动范围
  `= viewport_bottom - (rect.y + rect.h)`（第 559-560 行）。
- 标志位：`0x20/0x40/0x40000` 表示弹窗/特殊面板；`0x1000` 表示
  不额外加行距；`0x8000` 用于某些 popup 的裁剪。具体语义仍待逐项确认。

### 13.2f 主 tab 栏普通分支（2026-11-22，已修正）

> **修正记录**：早期版本把 `6306F0` 的两个 float 参数读反，误判为横向。
> 重新核对 `0x7FF88C7BB54A`：`xmm1=0`、`xmm2=index*64`，
> `6306F0(&vec, xmm1, xmm2)` 得到 `vec = (0, index*64)`，即**纵向**偏移。
> 用户的实际观察也确认 tab 是竖排。以下为修正后的结论。

`sub_7FF88C7BB3F0` 的普通分支（`a5 & 0x20000 == 0`，`80D290` 的 8 次主 tab
调用属于此类）在 `0x7FF88C7BB4F3` 处构造基准位置：

```
base = state[+0x2C] + (6.0, dword_7FF88CACAC98 = 21.0)
offset = (0, index * dword_7FF88CA771DC)      // step = 64.0, 纵向
tab_pos = base + offset
```

- 因此主 tab 是**左侧纵向排列**：x 固定 `6`，y = `21 + index*64`。
- 单元格尺寸 `(74, 64)`（`0x7FF88C7BB58F`），所以 tab 栏占据
  `x = 6..80`，`y = 21..(21+8*64=533)`；80D290 只调用 8 次（tab 0..7），
  Lua 页没有独立栏位。
- 之前看到的 `(state[+0x34]-20)/count` 计算位于 `a5 & 0x20000` 的图标分支，
  只用于图标缩放，不参与普通主 tab 的位置。

重建工程已据此改为左侧纵向 tab 条，内容区移到其右侧
（`reconstructed/src/ui/gui.cpp::draw_tabbar`，截图
`analysis/evidence/screenshot_vertical_tabs.png`）。

### 13.2g “Main” 布局矩形来源（2026-11-22）

- `sub_7FF88C80D290` 用 `sub_7FF88C7B2A10("Main")` 取窗口布局对象；
  该对象 `+44` 是原点、`+52` 是尺寸（第 276-303 行）。
- 没有已存在的 Main 布局时，原点由配置 `menu_pos_x/y` 或屏幕尺寸计算。
- 随后 `sub_7FF88C7B3670(v41)` / `sub_7FF88C7B36C0(...)` 把原点写入
  GUI 上下文的 `+80/+88`（第 366/383/389 行）。
- `sub_7FF88C7B3710` 创建/启用具名布局时，用 GUI 上下文 `+80/+88`
  作为新布局的矩形（第 537/544 行），因此页面布局继承的是
  **整个菜单窗口矩形**，不是左侧小面板。
- 页面代码再对矩形做页级偏移（例如 case 6 用 `+16`、`width-36`、
  `height-82`），所以各页内容区边距不同。

### 13.2h 页级布局扫描（2026-11-22）

可重复脚本：`analysis/tools/scan_case_layout.py` →
`analysis/evidence/case_layout_scan.json`。对 `819DA0` 九个 case 的扫描结果：

- **没有任何 case 创建子布局**（无 `7B3710/7B2C70/7B36C0/7B3670/7B33C0` 调用）。
- 只有 case 5（Skins）1 处、case 6（Players）6 处修改布局矩形字段。
- case 6 的修改已确认：原点 `+ (0,16)`、宽 `layout.w-36`、高 `layout.h-82`。

`sub_7FF88C7B2C70(name, size)` 创建布局对象时：原点 `(0,0)`、尺寸 = 参数、
游标 `(0,0)`；`sub_7FF88C7B3710` 进入已存在的 “Main” 布局时用 GUI 上下文
`+80/+88`（窗口原点/尺寸）覆盖。

因此页面控件默认从 **Main 窗口矩形原点** 开始排布；但 tab 栏也在同一局部
坐标系顶部（y=21），而 7BB3F0 未观察到调用 `7B1960` 推进游标。内容区如何
避开 tab 栏仍未确认（可能由 tab 栏的布局作用域或后续游标写入完成）。
当前重建 UI 用 `menu.y+48` 暂代，已标 `TODO(evidence)`。

### 13.2i tab 右键菜单布局（2026-11-22）

`sub_7FF88C7BB3F0` 末尾（`a3 <= 8` 且非图标模式）会为每个 tab 建立一个
**右键菜单布局**：

- 字符串 `"##tabctx" + index`（`sub_5CC430`，`aTabctx`）。
- `sub_7B3670(v32)` / `sub_7B36C0(v33)` 把两个 vec2 写入 GUI 上下文
  `+80/+88`（保存的游标/尺寸）。
- `sub_7B3710(name, 64)` 创建/进入该弹窗布局（flags `0x40`）。
- `layout+88 = v40`（tab 栏布局指针），随后绘制
  `"Export tab " / "Import tab " / "Reset tab "` 三个菜单项。
- 结束时 `sub_7B33C0(v40)` 把当前布局指针（GUI+72）恢复为 tab 栏布局。

配套布局读取函数：`sub_7B3520` 返回当前布局 `+44`（原点），
`sub_7B34D0` 返回 `+52`（尺寸）。

结论：这条路径修改 `GUI+80/88` 是为了 tab 右键菜单，不是页面内容区的
偏移。页面内容如何避开 tab 栏仍未确认。

### 13.2l `0x7ACA860` 锚点数组（2026-11-22）

图标模式（`a5 & 0x20000`）在 `0x7FF88C7BB8E3` 处使用该数组：

```
anchor = [0x7ACA860 + index*4]
x = 1.0 + (anchor - 1.0) * ((state[+0x34] - 100.0) / 528.0)
```

数组前 8 个浮点为 `1, 82, 150, 221, 296, 375, 451, 529`，
作为各子 tab 的 x 锚点；后面的零值/字符串不属于该数组。
锚点与按钮表的 `(x,y,w,h)` 一起决定子 tab 的绘制位置。

### 13.2m color 控件矩形（2026-11-22）

`sub_7FF88C7C6100` 反汇编 `0x7FF88C7C6188` 起：

```
pos.x = layout.x + layout.w - 35.0 + arg18   // CA771CC = 35.0
pos.y = *(float*)(layout + 0x48)
size  = (17.0, 9.0)                           // ACAC90=17, ACAC7C=9
```

- 外形使用 `89D270(ctx,pos,size,1.0,0x0C0C0C|alpha)` 画 1px 外框。
- 内部用 `89DB20/89D7C0` 填充，颜色 `0x969696` / `0x646464`。
- `layout+0x48` 的具体含义未确认；重建 UI 目前把 9px 色块在文本行内居中，
  已标 `TODO(evidence)`。
- 重建 UI 已把 color 色块改为 `17×9`，右边缘距离内容区 `35px`。

### 13.2n 滚动与圆角（2026-11-22）

- 容器 `sub_7FF88C7B3710` 的滚动只做游标位移：
  `v104 = layout+80 - (rect.y + rect.h)`，
  `cursor.y -= v104 * layout+312`（第 559-564 行）。
- 未发现任何滚动条绘制的函数调用或常量（无滑块/轨道几何，也没有
  `89C5D0/89DB20` 与滚动比例的关联）。
- `89D270` 的“圆角”参数实际只是描边宽度：它按四条直边绘制，
  没有圆角几何。未发现其它圆角实现。
- 因此重建 UI **移除了之前自己画的右侧滚动条**（无证据）。
  滚动仍由鼠标滚轮调整，但不显示滚动条。

结论：滚轮滚动有效、无可见滚动条；控件圆角为 0（直边）。

### 13.2o `menu_scale` 是索引表（2026-11-22）

- `sub_7FF88C895980()` 返回 7（表项数）。
- `sub_7FF88C8959B0(index)` 读取表 `flt_7FF88CAF4A00`：

```
[0.0, 1.0, 1.25, 1.5, 1.75, 2.0, 2.5]
```

- 索引 0 表示“由 DPI/帧时间自动计算”（表值 ≤0 时走
  `895900/69F2B0` 分支，结果夹在 1.0..2.5）。
- 因此 `menu_scale` 配置是 **0..6 的索引**，不是百分比。
- 重建工程已改为按索引表取值：默认 1（=1.0×）；索引 0 暂用 1.0 并标
  `TODO(evidence)`（DPI 自动缩放尚未还原）。
- `sub_7FF88C6501B0` = `abs(frame_delta)`，`sub_7FF88C657E70` = `powf`；
  具体动画速率公式仍未完全还原。
- `MenuColor` 的默认值仍未找到：颜色配置存取/构造链
  （`5D0B00/5DD750/5E18F0`）中没有硬编码颜色。

### 13.2p `MenuColor` 默认值（2026-11-22，已确认）

配置默认值函数 `sub_7FF88C59BD40` 第 1444-1447 行直接写入：

```
settings+504 = 163
settings+508 = 212
settings+512 = 31
settings+516 = 255
```

即 `MenuColor = RGBA(163, 212, 31, 255) = 0xA3D41F`。
`layout.ini` 的默认字符串为空，读取失败时保留这组值。

**通道顺序修正**：内存顺序是 R,G,B,A；重建 UI 的 `uint32` 采用
`0xAABBGGRR`，所以正确的打包值是 `0xFF1FD4A3`，不是之前使用的
`0xFFA3D41F`（后者把 R/B 反了，显示成青绿色）。已修正
`config.cpp` 与 `gui.cpp`，截图
`analysis/evidence/screenshot_menucolor.png` 显示为正确的黄绿色。

### 13.2q 动画参数（2026-11-22，部分确认）

- `menu_tab_anim_speed` 默认值 = `dword_7FF88CA57BA4 = 1.0`
  （`sub_7FF88C59BD40` 第 1481-1482 行，float 存储）。
- tab 切换动画（`sub_7FF88C7B76D0`）：
  `step = scale * dword_7FF88CAE22E4(6000.0) * menu_tab_anim_speed`
  每帧累加，进度字段为 `menu+12/+16`，方向常量 `dword_CA9016C=600`。
- 菜单淡入淡出（`sub_7FF88C80D290`）：
  `step = (v31[0] * 255 * 10) / 255 = 10 * v31[0]`，
  其中 `v31[0] = sub_7AA260(logger)`，时间源尚未确认。
- 3D 面板过渡使用
  `1 - (1 - abs(frame_delta)/600) * 1.6`，再夹到 `[0,1]`。

**时间源（已确认）**
- `sub_7FF88C7AA260` 返回全局 float `dword_7FF88CC46048`。
- 该值由 `sub_7FF88C7AA290` 写入：
  `delta = 6D1730(now, last) → 75A950 → 75E9A0`，单位秒；
  上限 `dword_7FF88CA7717C = 0.1`（100ms）。
- 因此菜单淡入淡出为**线性**：每帧 `alpha ±= 10 * dt`，
  `dt ∈ [0, 0.1]`；从 0 到 1 约 100ms。

重建 UI 已把淡入淡出改为线性 `10*dt` 实现；`menu_tab_anim_speed`
默认 1.0。tab 滑动动画的进度积分仍未接入。

### 13.2j 画布矩形（`8A3D90`）与页面偏移（2026-11-22）

`sub_7FF88C7D7AD0(0)` 在 tab 栏绘制后重新设置画布：

- `7D6E70`（菜单打开时）：取 GUI 列表首元素的布局 `v4`，
  返回 `(v4.x+87, v4.y+29, v4.x+v4.w-6, v4.y+v4.h-6)`
  （`ACAD14=87`、`ACACAC=29`、`CA771A8=6`）。
- `7D6FB0`：返回布局的完整矩形 `(v4.x, v4.y, v4.x+w, v4.y+h)`。
- `8A3D90` 把矩形四角经 `8A36B0` 投影，写入 `ctx+420` 并调用
  设备上下文 `vtable+360` 设置画布/裁剪；`8A4380` 负责保存/恢复。

结论：这些函数设置的是**菜单窗口的画布/裁剪矩形**，不会把页面内容
整体下移以避开 tab 栏。内容区偏移仍未解决。

### 13.2k tab 单元格尺寸与内容起点（2026-11-22，已确认）

`sub_7FF88C7BB3F0` 在 `0x7FF88C7BB58F` 处构造 tab 单元格尺寸：

```
xmm1 = dword_7FF88CACAD00 = 74.0
xmm2 = dword_7FF88CA771DC = 64.0
cell = (74, 64)
base = (6, 21)                 // state[+0x2C]/[+0x30] 清零后
step = 64.0
```

因此主 tab 条是**左侧纵向栏**：
- 单元格宽 74、高 64，纵向步进 64（x 固定 6，y = 21 + index*64）。
- 8 个 tab 占据 `x = 6..80`、`y = 21..533`；Lua 页没有独立栏位
  （80D290 只调用 8 次）。
- 每个 tab 的背景矩形基于 `cell = (74,64)` 绘制（选中/悬停使用
  `0x282828` 等颜色）。
- 页面内容在栏的右侧；case 6 的 `width-36` 与纵向栏宽度吻合
  （`74 + 间距` 约 80–92）。

重建 UI 已改为纵向 tab 栏、内容区右移；截图
`analysis/evidence/screenshot_vertical_tabs.png`。

**图标在单元格内的位置**（`0x7FF88C7BD701` 起）：

```
x = cell.x + cell.w/2 - text.w/2 + font_offset_x
y = cell.y + cell.h/2 - text.h/2 - 1.0 + font_offset_y
```

其中 `X = 0x7FF88CA69F84 = 2.0`（用于除以 2 居中），减 1.0 为垂直微调，
`font_offset_x/y` 按字号槽区分。即图标在 74×64 单元格内**居中**，
不是贴顶。重建 UI 已按此居中绘制；截图
`analysis/evidence/screenshot_icon_center.png`。

**控件高度**：行矩形高 `text_h + 1`，游标再加 `+6`；combo/color 的
可视高度应按 `text_h + 1`（`row_h - 7`）绘制，不能把 6px 行距也算进控件，
否则会压到下一行。

仍未恢复：内容区统一起始 y、color 精确宽高、滚动条几何与圆角。

### 13.3 仍未恢复的样式项（`TODO(evidence)`）

1. **列布局**：所有控件矩形宽 `150`，但尚未确认列数、列间距与
   游标 x 的推进位置（`7B76D0` 与页面代码会直接写 `layout+60`）。
2. ~~**`MenuColor` 默认值**~~：已确认，见 13.2p。
3. **动画**：淡入淡出、tab 切换、hover 过渡的曲线和时长
   （`menu_tab_anim_speed` 的插值公式尚未完全还原）。
4. **圆角/描边**：绘制包装函数内部的圆角半径和描边宽度。
5. **字体**：`qword_7FF88CE16360/368/3A0/3A8` 等字体槽对应的具体字号/
   字重映射已部分确认，但控件级字号尚未逐项提取。

### 13.4 对重建代码的影响

`reconstructed/src/ui/gui.cpp` 中颜色常量已改为上表值，并添加了来源注释；
checkbox 布局公式（150×text_h+1、spacing 6、8×8/6×6 框）已有证据，
但仍未接入代码（当前仍是临时几何）。在完成第 13.3 节前，
**不得声称样式已还原**。

## 14. 主 tab 图标体系（2026-11-22）

### 14.1 tab 名称只用于搜索

`0x7FF88CADE080` 起连续存放：
`Rage / Anti-aim / Legit / Visuals / Misc / Skins / Players / Config / Lua`
（第 8 个是 **Config**，不是 Settings）。

唯一引用是 `sub_7FF88C85B320`：它拼接 `"<TabName> > <group>"` 作为
搜索结果文本。`80D290` 中没有文字绘制调用（`8A0C90` 计数为 0），
所以原版主 tab 栏 **不画文字**。

### 14.2 每个 tab 使用独立图标字体

来自 `sub_7FF88C895BB0` 的字体创建与 `80D290` 的调用：

| tab | 字体 blob | 载入参数 | 字形 | 字号 |
|---|---|---|---|---|
| 0 Rage | `0x7FF88CBB16A0` (gamesense) | `87AF10` | `A` | 56 |
| 1 Anti-aim | gamesense | `87AF10` | `G` | 53 |
| 2 Legit | `0x7FF88CC3DFA0` (legit_icon) | `87B5C0`, 0xE904 | 0xE904 | 55 |
| 3 Visuals | `0x7FF88CC31150` (visuals_icon) | 0xE900 | 0xE900 | 50 |
| 4 Misc | `0x7FF88CC39E60` (misc_icon) | 0xE903 | 0xE903 | 60 |
| 5 Skins | gamesense（默认字体） | `87AF10` | `E` | 53 |
| 6 Players | visuals_icon | 0xE901 | 0xE901 | 55 |
| 7 Config | `0x7FF88CC35D20` (config_icon) | 0xE902 | 0xE902 | 62 |
| 8 Lua | `0x7FF88CC42050` (icomoon) | 0xE900 | 0xE900 | 60 |

9 个图标渲染结果：`analysis/evidence/tab_icons.png`
（射击头像、禁用头像、准星、太阳、齿轮、香蕉、人物、软盘、眼睛）。

重建 UI 已改为每 tab 使用对应字体/字形/字号，截图
`analysis/evidence/screenshot_icons_fixed.png`。之前统一使用 tab_icon
字体导致 9 个 tab 都是枪械图标，是错误实现。

### 14.3 仍未恢复

- 菜单外框/装饰：`7B3710` 的 6 段角/渐变绘制（颜色含
  `0xCC46CD/0x37B1DA/0xCCE335`）尚未还原。
- 行距偏紧/标签重叠：字体度量与 `8A3D20` 的行高关系待确认。
- 内容区原点与 x 边距（当前 `menu.y+85`、`menu.x+6`）。
- `menu_bg_a.png`（1136×941 圆形线稿）与 `menu_bg_b.png`（49×37）
  在 UI 中的用途尚未确认。

## 15. 两列布局的真正算法：7B76D0 是栅格 section 容器（2026-11-22）

原版截图证明页面是两列；此前“无多列布局”的结论错误，原因是列位置
不在页面 case 里修改布局矩形，而是由 `sub_7FF88C7B76D0` 的**栅格参数**
决定。

### 15.1 参数含义

`sub_7FF88C7B76D0(label, grid_rect, flags, a4, a5, a6, a7)`：
`grid_rect = { gridX, gridY, gridW, gridH }`（整数单元），
在 `v70 == 0`（新 section）时：

```
content.pos  = parent.pos + (102-1, 30-1)
content.size = parent.size - (128, 54)       // AC771F0=128, ACACE0=54
W            = content.size.x                // 660→532
v66          = (W - 2) * 0.2188679           // ACAC68 → 116.0
v67          = (W - v66 - 2) / 9             // ACAC7C=9 → 46.0
x            = parent.x + 102 + gridX * v67
y            = parent.y + 30 + row(gridY) + a5
w            = v66 + v67 * gridW + a7
h            = 46.0                           // flags & 0x400000
               否则 clamp(67.804 + row(gridY+gridH) - row(gridY) - a5 - a6,
                          >= 33.902)
row(n)       = n * 43.8196                   // ACACCC, n<10 的 extra=0
```

关键修正：`7F5C40` 的第三/第四参数是**尺寸**，不是右下角坐标。
所以 `W = parent.w - 128 = 532`，而不是 `parent.w - 229`。

`row(n) = n * ACACCC + (n>=10 ? max(0, (parentH-2-67.804)-ACAD6C) : 0)`
（`sub_80A140`）。

随后 `sub_7F2C70(name, size)` 创建子布局，写入该矩形，
游标置为 `pos + (20,20)`，并加入 GUI 上下文。

### 15.2 case 0 的实际参数

```
7B76D0("Weapon type", grid(0,0,3,0), flags=0x400000, ...)
7B76D0("Other",       grid(6,0,3,10), flags=0,        ...)
```

以 `W=532` 计算：`v66=116.0`、`v67=46.0`。
- Weapon type：x=102，宽=116+3*46=254，高 46。
- Other：x=102+6*46=378，宽=254，高≈67.8+row(10)=505.8
  （内容高度 506，正好铺满右列）。

与参考图（左列 ~108..356、右列 ~378..632，文字再内缩）吻合。

### 15.3 全部 section 栅格表（2026-11-22，已自动提取）

脚本：`analysis/queries/66_extract_section_grids.py`
→ `analysis/evidence/section_grids.json`（21 个 section）。

| case | section | grid (gx,gy,gw,gh) | flags |
|---|---|---|---|
| 0 | Weapon type | 0,0,3,0 | 0x400000 |
| 0 | Other | 6,0,3,10 | 0 |
| 1 | Anti-aimbot angles | 0,0,3,10 | 0 |
| 1 | Modifiers | 6,0,3,6 | 0 |
| 1 | Other#AA | 6,8,3,? | 0 |
| 2 | Weapon type#Legit | 0,0,9,0 | 0x800006 |
| 3 | Category#Visuals | 0,0,9,0 | 0x200006 |
| 4 | Miscellaneous | 0,0,3,10 | 0 |
| 4 | Movement | 6,0,3,7 | 0 |
| 4 | Matchmaking | 6,9,3,1 | 0 |
| 5 | Model customization | 0,0,3,7 | 0 |
| 5 | Settings##skins | 0,9,3,1 | 0 |
| 5 | Weapon skin | 6,0,3,10 | 0x20000000 |
| 6 | Players##pl_tab_left | 0,0,3,10 | 1 |
| 6 | Information##pl_tab | 6,0,3,1 | 1 |
| 6 | Actions##pl_tab | 6,9,3,1 | 1 |
| 7 | Presets | 0,0,3,10 | 1 |
| 7 | Settings##cfg | 6,0,3,10 | 0 |
| 8 | Lua scripts##lua_tab | 0,0,3,7 | 0 |
| 8 | Other##lua_tab | 0,9,3,1 | 0 |
| 8 | Elements##lua_tab | 6,0,3,10 | 0 |

`Other#AA` 的高度参数不是常量，暂标 `?`，需要回反汇编确认。

### 15.5 section → 控件归属（2026-11-22）

脚本：`analysis/queries/67_section_controls.py`
→ `analysis/evidence/section_controls.json`

| case | section（控件数） |
|---|---|
| 0 | Weapon type (0)，Other (24) |
| 1 | Anti-aimbot angles (18)，Modifiers (11)，Other#AA (4) |
| 2 | Weapon type#Legit (0) |
| 3 | Category#Visuals (0) |
| 4 | Miscellaneous (50)，Movement (31)，Matchmaking (5) |
| 5 | Model customization (13)，Settings##skins (3)，Weapon skin (16) |
| 6 | Players##pl_tab_left (0)，Information##pl_tab (10)，Actions##pl_tab (0) |
| 7 | Presets (0)，Settings##cfg (11) |
| 8 | Lua scripts##lua_tab (3)，Other##lua_tab (0)，Elements##lua_tab (3) |

**子页面补充**（`analysis/queries/68_subpage_controls.py`）：
- case 0 的 `Weapon type` section 内容不在 `819DA0` 里，而由
  `sub_7FF88C82B830` 构建：26 个控件（checkbox/keybind/slider/group）。
- case 2 的 `Weapon type#Legit` section 由 `sub_7FF88C82D3B0` 构建：
  25 个控件。
- case 3 的 `Category#Visuals` section 由 `sub_7FF88C82FB30` 构建：
  212 个控件。

子构建器提取质量（`68_subpage_controls.py` 修正后）：

| 构建器 | 控件数 | label 命中 | key 命中 |
|---|---|---|---|
| `82B830`（Rage 武器页） | 26 | 26 | 26 |
| `82D3B0`（Legit） | 25 | 20 | 21 |
| `82FB30`（Visuals） | 212 | 212 | 204 |

- label 来自控件首参的 `aXxx` 字符串符号。
- key 来自控件前的 `82C7C0/82C8A0/82C980/82CA60/82CB10` 调用；
  Visuals 还通过 `591570 + 5938C0/593880` 的字符串变量模式解析。
- group 项不需要 key；少数动态拼接口（如 Legit 的 keybind/combo）
  还没有静态 label，需按描述表顺序补齐。

### 15.5b 归纳

页面骨架现在可以完全由数据库数据生成：
`21 个 section 栅格 + 每个 section 的控件列表（kind/label/key）`。
不再需要人工划分列或控件。

### 15.6 统一 UI 模型（2026-11-23）

脚本：`analysis/tools/build_ui_model_v3.py`
→ `analysis/evidence/ui_model_v3.json`

- 合并了：section 栅格（`section_grids.json`）、section→控件
  （`section_controls.json`）、子页面（`subpage_controls.json` /
  `internal_sections.json`）、配置描述表（`config_descriptors.tsv`）。
- 规模：**35 个 section，465 条控件记录**（含 group 项）。
- 顶层 21 个 section 的 grid/flags 完整；子页面内部 section
  （Aimbot、Enemy ESP、Enemy models 等）的 grid 仍为空，需要继续提取
  `82B830/82FB30` 内部 `7B76D0` 的 rect 参数。
- 每页规模（含 group）：
  tab0 50、tab1 33、tab2 25、tab3 212、tab4 86、tab5 32、tab6 10、
  tab7 11、tab8 6。

### 15.7 下一步

- 提取子页面内部 section 的 grid（82B830/82FB30）；
- 用统一模型替换重建 UI 的单列布局，section 内按控件顺序排布；
- 最后逐项对齐控件样式（复选框/滑块/下拉/按键提示）。

## 16. 栅格布局公式（2026-11-23，E7a3b/E7a3c）

### 16.1 常量（`analysis/evidence/layout_constants.json`）

| 符号 | 值 | 用途 |
|---|---|---|
| `X` | 2.0 | 栅格最小边距 |
| `dword_7FF88CA57BA4` | 1.0 | 内容原点回退、描边 1px |
| `dword_7FF88CA69F60` | 0.0 | 浮点零比较 |
| `dword_7FF88CA69F88` | 3.0 | 常用 `gw` |
| `dword_7FF88CA69F90` | 10.0 | 常用 `gh` |
| `dword_7FF88CA771A8` | 6.0 | 文本行间距 |
| `dword_7FF88CA771AC` | 8.0 | `7B9C60` 结束 section 时游标推进 |
| `dword_7FF88CA771B0` | 14.0 | section 标题 x 偏移 |
| `dword_7FF88CA771C0` | 20.0 | section 内边距 / group 标题偏移 |
| `dword_7FF88CA771C4` | 24.0 | Aimbot section 的 `a5` |
| `dword_7FF88CA8F544` | 30.0 | 内容 y 基点 |
| `dword_7FF88CACAC68` | 0.2188679277896881 | 最小单元格比例 |
| `dword_7FF88CACAC7C` | 9.0 | 列数 |
| `dword_7FF88CACACCC` | 43.81959915161133 | 栅格行高 |
| `dword_7FF88CACACD4` | 46.0 | 单行 section 高度 |
| `dword_7FF88CACACE0` | 54.0 | 内容高度扣减 |
| `dword_7FF88CACACF8` | 67.80400085449219 | section 高度基数 |
| `dword_7FF88CACAD14` | 87.0 | 画布 x |
| `dword_7FF88CACAD20` | 102.0 | 内容 x 基点 |
| `dword_7FF88CACACB8` | 33.902000427246094 | section 最小高度 |
| `dword_7FF88CACAD6C` | 438.19598388671875 | = 10 行高度 |
| `dword_7FF88CAE2284` | 7.80400085449219 | `gh` 修正（67.804-60） |
| `dword_7FF88CAE22F4` | -7.0 | Visuals section 的 `a5` |
| `dword_7FF88CAE22F8` | -14.0 | `Other#Legit` 的 `a5` |

### 16.2 算法（`7B76D0` / `7F5C40` / `7F5690` / `80A140` 反汇编）

根布局取 GUI 上下文中的第一个 layout（Main 窗口）：

```
content = { x: root.x + 102 - 1, y: root.y + 30 - 1,
            w: root.w - 128,  h: root.h - 54 }
cell_min  = (content.w - 2) * 0.2188679277896881
cell_step = (content.w - cell_min - 2) / 9
row(n)    = n * 43.81959915161133          // n < 10；更多行的修正项在本尺寸下为 0

section.pos.x  = root.x + 102 + gx * cell_step
section.pos.y  = root.y + 30 + row(gy) + a5
section.size.w = cell_min + gw * cell_step + a7
section.size.h = (flags & 0x400000)
                 ? 46.0
                 : max(67.804 + row(gy+gh) - row(gy) - a5 - a6, 33.902)
```

- section 新建时 `+44` 写 origin、`+52` 写 size、`+60` 游标写 origin+(20,20)，
  随后 `7B33C0` 把 current layout 切到该 section；`7B9C60` 结束时回退到父
  （Main）并把游标 +64 增加 8。
- 控件矩形/边框：`7B76D0` 画 0x171717 填充、0x0C0C0C 1px 边框，顶部 1px
  分隔线在 10px 后开口 `16 + 标题宽度`，标题文本 x=origin.x+14。
- 滚动：容器只位移游标，不画滚动条（STYLE-019）。

### 16.3 子页面内部 grid（`internal_section_grids.json`）

由 `analysis/queries/74_internal_section_grids.py` 从
`82B830/82D3B0/82FB30` 的原始指令流解析（Hex-Rays 丢失了 6306F0 的立即数）：

| 构建器 | section | grid (gx,gy,gw,gh) | flags | a5 | a6 | a7 |
|---|---|---|---|---|---|---|
| 82B830 | Aimbot | 0,1,3,9 | 0 | 24 | 0 | 0 |
| 82D3B0 | Aimbot#Legit | 0,2,3,8 | 0 | -7 | 0 | 0 |
| 82D3B0 | Triggerbot | 6,2,3,5 | 0 | -7 | 17 | 0 |
| 82D3B0 | Other#Legit | 6,9,3,1 | 0 | -14 | 0 | 0 |
| 82FB30 | Enemy ESP | 0,2,3,8 | 0 | -7 | 0 | 0 |
| 82FB30 | Enemy models | 6,2,3,8 | 0 | -7 | 0 | 0 |
| 82FB30 | Teammate ESP | 0,2,3,8 | 0 | 动态 | 动态 | 1 |
| 82FB30 | Teammate models | 6,2,3,3 | 0 | 动态 | 动态 | 2 |
| 82FB30 | Local player model | 6,7,3,3 | 0 | 动态 | 动态 | 2 |
| 82FB30 | Entity ESP | 0,2,3,3 | 0 | 动态 | 动态 | 1 |
| 82FB30 | Grenade ESP | 0,7,3,3 | 0 | 动态 | 动态 | 1 |
| 82FB30 | World effects | 6,2,3,8 | 0 | 动态 | 动态 | 2 |
| 82FB30 | View | 0,2,3,8 | 0 | 动态 | 动态 | 1 |
| 82FB30 | HUD | 6,2,3,8 | 0 | 动态 | 动态 | 2 |

补充：`Other#AA`（case 1，`819DA0:2543`）grid = (6,8,3,2)，`a5..a7 = 0`。
Visuals 分类选择器 grid = (0,0,9,0)，flags `0x200006`，`a6=7.804`，`a7=1`
（分类 1..3）或 0（分类 0）；Legit 武器选择器 grid = (0,0,9,0)，flags
`0x800006`，`a6=7.804`。

### 16.4 Visuals 分类映射（`82FB30` switch）

| case | sections | 分类 |
|---|---|---|
| 0 | Enemy ESP, Enemy models | 0 |
| 1 | Teammate ESP, Teammate models, Local player model | 1 |
| 2 | Entity ESP, Grenade ESP, World effects | 2 |
| 3 | View, HUD | 3 |

分类按钮使用纯图标：U+E1E0 / U+E1E2 / U+E128 / 'A'，字体来自
`qword_7FF88CE16438/40/48/163E0`（`visual_category_bytes.json`）。
这些字体 blob 尚未提取，重建暂用文字占位并标 `TODO(evidence)`。

### 16.5 重建验证

- `pages.h` 新增 `SectionDef`（grid/flags/a5..a7/first_item/item_count/
  category/selector），`pages_data.cpp` 由 `gen_pages_data.py` 按证据表生成。
- `gui.cpp` 用上述公式放置 section，section 内从 origin+(20,24) 开始排布；
  按键提示与颜色块按 `7C8CD0/7C6100` 作为上一行的内联控件（不推进游标）。
- 运行截图：`analysis/evidence/screenshot_sections4.png`（rage_enabled=1
  以便显示子控件；默认配置为 0）。
- 与参考图对比：两列 x 坐标（左 102、右 378）、section 高度和 Aimbot 的
  gy=1 偏移均已吻合。仍未对齐项：按键提示数据缺失、条件子项（E7g）、
  Visuals 分类图标、控件精确字号/行距。

## 17. 按键文本与条件可见性（2026-11-23）

### 17.1 按键显示文本（E7j-2）

`sub_7FF88C7C8CD0` 用 `off_7FF88CC460A0[vk]` 取显示文本（`vk >= 0xA6`
时夹到 0），该表共 **166 项**：

| 索引 | 文本 | 备注 |
|---|---|---|
| 0 | `[-]` | 未绑定 |
| 1/2/4/5/6 | `[M1]`/`[M2]`/`[M3]`/`[M4]`/`[M5]` | 鼠标 |
| 8/9/13 | `[BCK]`/`[TAB]`/`[RET]` | |
| 32..40 | `[SPC]`/`[PGU]`/`[PGD]`/`[END]`/`[HOM]`/`[LEF]`/`[UP]`/`[RIG]`/`[DOW]` | |
| 45 | `[INS]` | Insert |
| 48..57 | `[0]`..`[9]` | 数字行 |
| 65..90 | `[A]`..`[Z]` | 字母 |
| 96..105 | `[KP0]`..`[KP9]` | 小键盘 |

- 默认 keybind 配置值为 0（`59BD40` 只注册基础 bool 项；`_key` 项由
  查表惰性创建），因此参考图中的 `[G]/[H]/[M5]` 是用户绑定值，不是默认。
- 生成器：`analysis/tools/gen_key_names.py` →
  `reconstructed/src/ui/key_names_data.cpp`。

### 17.2 条件可见性（E7g）

页面构建器用一组折叠/动画辅助函数包住条件控件：

```
sub_7FF88C8636F0(state, 72);          // 状态清零
v = lookup(parent_key);
sub_7FF88C7AE7F0(state, aParentKey, *v);   // 以父配置值初始化开合状态
if ( (unsigned __int8)sub_7FF88C867B30(state) != 0 )
{
    ... 子控件（..._val / _mode 等）...
}
sub_7FF88C7AEE00(state);              // 结束并推进动画
```

- `8636F0` = memset(sizeof=72)，`867B30` = 读取 state[0]（开合/高度动画），
  `7AEE00` = 结束并按动画推进布局游标。
- 提取脚本：`analysis/queries/82_conditional_visibility.py` →
  `conditional_visibility.json`，共 **55 组**，覆盖 Rage/Legit/Visuals/Misc/
  Skins。例：
  - `rage_hitchance_override → rage_hitchance_override_val`
  - `rage_mindamage_override → rage_mindamage_override_val`
  - `rage_delay_shot → rage_delay_shot_val`
  - `vis_enemy_oof → oofsize/oofradius`
  - `visuals_fog_enabled → fog_start/end/falloff/strength`
  - `visuals_thirdperson → thirdperson_dist/hull`
- 生成器把子 key→父 key 写入 `PageItem::parent`，渲染器按父配置值隐藏。
- 部分子控件 key 未解析（`Double tap mode`、`Extrapolation`、`glove_changer`
  的 combo 等），仍需按 label 或调用序补齐。

### 17.3 配置键修正（STYLE-039）

描述表中以 `##` 开头的 key 是布局 id，不是配置键。真实键在 values 列，
例如 `##rage_hc_override` 行的 values 含 `rage_hitchance_override_val`。
生成器现在优先取 values 中带下划线的最后一个标识符；此前
`Hit chance override value` / `Damage override value` / `Shot delay`
的绑定错误已修复。

### 17.4 运行验证

- `screenshot_keynames.png`：未绑定显示 `[-]`，与 166 项表一致。
- `screenshot_conditions.png`：三个 override/shot delay 数值滑块默认隐藏，
  行为与参考图一致。

## 18. 分组头与浮点控件（2026-11-23，E7b）

### 18.1 结构合并策略

描述表（339 行）给出控件顺序，但缺少 `7CA440` 分组头和 keybind/color。
`ui_model_v3.json` 的挖掘序列保留真实绘制顺序。生成器现在：

1. 以 `config_descriptors.tsv` 的分组顺序为骨架；
2. 对每个 `group` 控件，找其后的第一个非 keybind/color 控件的 key 作为锚点，
   把 Group 项插到同 key 的描述项之前；
3. 若 group 的 key 字段是最近一次查表的错误值（`7CA440` 本身不查表），
   其后的 keybind/color 按 **label** 归到该 group，内联绘制在同一行；
4. 若 group 后紧跟同名控件（Minimum hit chance、Minimum damage、
   Accuracy boost），控件自身不再绘制重复标签（`7CA440` 已提供标题）；
5. 描述表中被 group+keybind 取代的复选框（Force lethal shot / Force body aim）
   不再输出。

### 18.2 浮点滑块

挖掘种类 `slider_float`（`7C0970`）映射为 `ItemType::Slider` 并把
`PageItem::reserved` 置 1；渲染器据此使用 `Config::get_float/set_float`，
数值用 `%g` 显示。涉及 fog/light/thirdperson/viewmodel 等控件。

### 18.3 验证

- `screenshot_groups.png`：Minimum hit chance / Minimum damage /
  Accuracy boost / Force lethal shot / Force body aim 分组头与右侧 `[-]`
  键位提示位置正确；override 数值滑块仍按条件隐藏。

## 19. 滑块/下拉几何（2026-11-23，E7a4）

### 19.1 常量（`slider_combo_consts.json`）

| 符号 | 值 | 用途 |
|---|---|---|
| `dword_7FF88CACAD0C` | 82.0 | 宽度扣减 |
| `dword_7FF88CACACF0` | 63.0 | 宽度下限 |
| `dword_7FF88CACAD50` | 202.0 | 宽度上限 |
| `dword_7FF88CACADA4` | -20.0 | 标签 x 偏移 |
| `dword_7FF88CACAC78` | 5.2 | 标签 y 偏移 |
| `dword_7FF88CA771A4` | 4.0 | 标签后追加高度 |
| `dword_7FF88CA69F94` | 12.0 | 数值/文本高度 |
| `dword_7FF88CA771A8` | 6.0 | 行间距（layout+104） |

### 19.2 滑块（`7C08D0 → 7E18A0`）——2026-11-23 修正

- 宽度：`a10 > 0 ? a10 : clamp(layout.width - 82, 63, 202)`；
  `layout.width` 已确认是 **section 栅格宽度**（660 两列 = 254 → 172），
  与参考图实测 145..314 一致。
- 布局：标签矩形 `cursor + (20,-5.2)`（`637420` 是向量相减，故为加 20）；
  栏 = 标签矩形 + `(0, text_h+4)`，高 6；值文本在 fill 末端、`bar.y-1`，
  粗体白色 alpha 200 + `0x0F0F0F` 描边（`8A0C90` 多次偏移绘制）。
  参考图核对：栏在标签下方，值叠在栏顶（旧记录“值在 fill 下方”已否定）。
- 颜色：轨道 `0x343434`/`0x484848`（渲染为 5px 渐变 + 1px 底边）；
  fill 使用 `MenuColor`，下端渐变至约 35% 混合 `0x404040`。
- 端点 `-`/`+` 为小笔画标记。
- 游标推进：`7B1960` → `cursor.y += rect.h + 6`：
  隐藏标签 12、有标签 30。
- 完整证据：`2026-11-23_widget_geometry.md`。

### 19.3 下拉（`7C0A00 → 7CD440`）

- `7CD440(ctx, label, item_count, 20, flags, ..., selected, 10.0, width_override)`
  的 `20` 与 `10.0` 为内部间距/高度参数；box 占据标签下方整行宽度。
- 重建目前使用：标签 `row.y-4`、box 高 15px、右端箭头、块高 30px。

### 19.4 验证

- `screenshot_geometry.png`（已被后续修正取代）：旧版滑块块高 30px、
  值文本位于 fill 末端下方。
- 2026-11-23 修正后：`screenshot_e7a4c3.png` / `compare_e7a4c_final.png`，
  栏 6px（5px 渐变 + 底边）、值在栏顶、粗体描边；逐行测量见
  `2026-11-23_widget_geometry.md` 第 9 节。

## 20. 660×560 同分辨率比对（2026-11-23，E7i）

素材：
- 参考图 `407fd42a-…png`（661×560）
- 重建 `screenshot_menu_current_660x560.png`
- 并排 `compare_e7i_side_by_side.png`

### 20.1 像素扫描结果

参考图（x=200 竖向扫描、y=300 横向扫描）：

| 项目 | 参考 | 重建公式 | 差 |
|---|---|---|---|
| 左列 section 左边界 | x≈101 | 102 | 1px |
| 左列 section 右边界 | x≈355 | 101+254=355 | 0 |
| 右列 section 左边界 | x≈379 | 102+6*46=378 | 1px |
| section 顶边（Weapon type） | y≈30 | 30 | 0 |
| section 顶边（Aimbot） | y≈99 | 30+43.82+24=97.8 | ≈1px |
| 左列与右列间隔 | ≈24px | 22px | 2px |

结论：STYLE-030 的栅格公式与参考图一致，剩余差异主要在控件内部样式。

### 20.2 本轮修正

- 分组 slider 紧凑化：group 行 16px，空标签 slider 行 18px
  （参考图中分组标题到滑条的间距约 15px）。
- `7CA440` group 文本回到内容 x（section 内容游标已是 origin+20）。
- section 标题使用粗体（`qword_CE16368` 字体），group 头使用普通文本。
- 武器选择器初值/写回 `rage_active_weapon_cfg`。

### 20.3 剩余差异（2026-11-23 E7a4b 后更新）

- ~~combo box 高度与右端箭头形状~~：已按 7CD440 实现 20px 高框与下三角。
- ~~checkbox 8×8 垂直对齐~~：已按参考图 ink 逐行对齐（误差 ≤2px）。
- Visuals 分类按钮图标字体（U+E1E0/E1E2/E128）未提取，暂用文字。
- Weapon type 整块下拉右侧武器贴图未提取（E7k）。
- 菜单外框装饰（E6b15）未还原。
- 参考图右列包含 Anti-aimbot angles（不同版本/页面合成），不作为内容
  差异处理；但可用于校核 Anti-aim 页（`screenshot_tab1b.png`）。
