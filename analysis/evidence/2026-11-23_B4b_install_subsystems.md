# B4b — `0x7FF88C750F00` 安装函数的子系统展开（2026-11-23）

证据：`pseudo/install_750F00.c`（684 行）、`b4b_750f00_callees.json`
（45 个直接调用）、`pseudo/sub_983630.c`、`sub_93F570.c`、`sub_5889B0.c`、
`hook_names.json`、查询 204–207。

## 调用顺序（按伪代码顺序）

| # | 调用 | 作用（证据） |
|---|---|---|
| 1 | `7AAD70(qword_CE0D2B8)` | 三模块解析：`engine.dll` / `client.dll` / `vstdlib.dll`，建立模式扫描上下文 |
| 2 | `8C9DE0` | 定位 `entity_system` 签名（286B） |
| 3 | `8BE2D0` | 定位 `dwEntityList`（1080B） |
| 4 | `8BEC00` | 定位 `C_BaseEntity` / `m_iHealth` / `m_vecAbsVelocity`（3625B） |
| 5 | `91FD60` | 事件监听注册：日志 `[events] !! listener registration failed, not retrying`、`[events] vote_cast listener unavailable` 等 |
| 6 | `75A1A0` → `qword_CE0CAD0` | `FindWindow`：类名 `SDL_app`、标题 `Counter-Strike 2`（907B） |
| 7 | `75A5B0` ×3 | 失败日志 `[error] init failed: %s`，消息分别为 `Entity system un...`、`CreateDummySwap...`、`MH_Initialize fa...` |
| 8 | 761A70 ×4 | 核心 detour 创建：回调 `756600`、`757230`、`7572B0`、`757520`（失败 → `MH_CreateHook fa...`） |
| 9 | `761A70` ×2 | 事件相关回调 `91E2E0`（vote_cast）、`91E410`（可选） |
| 10 | `761A70` ×7 | 世界渲染钩子：回调 `7575F0/757BF0/757AE0/758F80/7576D0/7577B0/759280` |
| 11 | `7555F0` | 批量启用（对应失败日志 `MH_EnableHook fa...`） |
| 12 | `75A620` ×7 | 逐钩子日志 `[world] %s enable=%d` |
| 13 | `983630` | **removals 子系统**（见 B4c 附表）：8 个钩子 Scope / Crosshair / SkyboxFog / Overhead / Legs / Decals / Smoke / Flash，日志前缀 `[removals] %s create=%d enable=%d target=%p` |
| 14 | `93F570` | tracers 资源读取钩子：`ResourceSystem013` 接口（filesystem_stdio/resourcesystem），日志 `[tracers] resource reader hook create=%d`、`native resource reader=%p enable=%d, particle bytes=%zu` |
| 15 | `5889B0` | auto-accept 子系统：日志 `[auto-accept] ready=%p reservation=%p popup=%p` |

## 世界渲染钩子名称（`75A620` 的 `%s`）

`DrawSkyboxArray`、`DrawLightScene`、`LightSceneObject`、`OverrideView`、
`DrawSceneObject`、`BaseDrawArray`、`CalcViewmodel`
（字符串在模块内连续拼接，`hook_names.json` 已拆出）。

## 其他

- `75A1A0` 找到的窗口句柄存于 `qword_CE0CAD0`（后续输入/呈现使用）。
- `65D2A0` 为 `[ok]` / `[fail]` 打印助手。

## B4c 追加：983630 = removals 子系统（2026-11-23）

`983630` 在栈上构造 **8 项** descriptor（每项 5 qword：模块、签名、
detour、目标槽、名称），遍历解析签名后调用 `984A40(target, cb, slot,
name)` → `761A70` 创建 + `761F80` 启用，日志 `[removals] %s create=%d
enable=%d target=%p`；签名缺失时 `[removals] %s signature unavailable`。

| # | 名称 | 模块 | 签名（前 12B） | detour | 槽 |
|---|---|---|---|---|---|
| 0 | Scope | client.dll | `48 8B C4 53 57 48 83 EC 68 48 8B FA` | 984190 | CE56C58 |
| 1 | Crosshair | client.dll | `48 89 5C 24 08 57 48 83 EC 20 48 8B D9 E8 ? ? ? ? 48 85 C0` | 984200 | CE56C60 |
| 2 | SkyboxFog | materialsystem2.dll | `48 89 5C 24 08 48 89 74 24 10 57 48 83 EC 30 48 8B 59 20` | 984270 | CE56C68 |
| 3 | Overhead | client.dll | `40 53 48 83 EC ? 48 8B D9 83 FA ? 75 ?` | 984600 | CE56C70 |
| 4 | Legs | client.dll | `4C 8B DC 55 53 56 57 41 57 49 8D AB 78 FB FF FF` | 984660 | CE56C78 |
| 5 | Decals | client.dll | `44 88 4C 24 20 55 53 41 54 41 55 48 8D 6C 24 C1` | 9846F0 | CE56C80 |
| 6 | Smoke | client.dll | `48 89 54 24 10 55 57 41 54 48 8D AC 24 40 F9 FF` | 984B30 | CE56C88 |
| 7 | Flash | client.dll | `85 D2 0F 88 ? ? ? ? 48 89 4C 24 ? 55 56` | 984D60 | CE56CA0 |

与 7 个 `[world]` 渲染钩子（75A620 名称表）是**两套独立钩子**，不存在
逐一映射关系（B4c 结论，原“按顺序假设”已撤销）。

## 结论

除 B4 已知的交换链/vtable[8]/[13]/vtable[36]/GeneratePrimitives 外，
安装函数还初始化：模式解析、实体系统偏移、事件监听、CS2 窗口定位、
7 个世界渲染钩子、**8 个 removals 钩子**（Scope/Crosshair/SkyboxFog/
Overhead/Legs/Decals/Smoke/Flash）、tracers 资源钩子、auto-accept 钩子。
