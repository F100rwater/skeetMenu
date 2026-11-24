# GS GUI 还原进度

更新时间：2026-11-24（U28：section 级手势确认为布局计算而非手势；
Main+203 与滚动条/角落优先级已还原；STYLE-140。U27 重建实现已验证）。
状态：用户要求按方案 B 继续逆向（严格证据，不自行补内容）。
会话内 cron `63e79e70`：每 10 分钟（`7-59/10`）自动推进一个工作项；
测试进程按需启动（`analysis/tools/capture_ui.ps1` 自动截图）。

## 目标

依据 `AGENT.md`，分析 `gs (1)_dump.dll.i64`，还原完整、可编译并可验证的 GS GUI 源代码。

## 基线

- IDA 数据库：`gs (1)_dump.dll.i64`（2026-11-24 17:58 重新生成；旧库在
  多轮打开后被 IDA 改写损坏，见“阻塞与决策记录”）
- 数据库大小：134,785,544 字节
- 数据库 SHA-256：`9995685627B8CD546FE539B00551D433F073BAFE924D824DA62C39B58FA321A5`
- 原始模块：`gs (1)_dump.dll`
- 映像基址：`0x7FF88C580000`
- 分析方式：`ida_run.py` 先把库复制到 `%TEMP%\ida-re-*` 再打开，源库不交给
  IDA；会话结束核对源库 SHA-256。旧工作副本目录 `analysis/work/db` 已不存在。
- 项目当前不是 Git 仓库；修改前后需依靠文件清单、哈希和独立备份保护证据。

（历史基线：134,760,968 字节 / SHA-256
`5cf12cfbcaeeb774db167865b20fb414a819f553b517c0cdf4daa4732aafa7b4`；
新库是同一 dump 的重建，函数数 29,641、基址一致。）


## 环境

- 本机原生 Windows 11，PowerShell 可用。
- ida-mcp 已接通：`py -3.14` + `uvx --offline ida-mcp==20261028.0.3` + `idat`。
- 健康检查通过：29,641 个函数、8 个段、Hex-Rays 反编译可用。
- 证据：`analysis/evidence/ida_health.json`。
- 旧记录中“命令环境是隔离 Linux”的阻塞项已解除。
- 会话内 cron `63e79e70`（2026-11-23 创建）：每 10 分钟（`7-59/10`）
  自动推进一个工作项，不再每轮询问用户。旧任务 `a00c9bdc`/`ee5e69d8` 已失效。

## 阶段状态

| 阶段 | 状态 | 完成条件 |
|---|---|---|
| 持续分析环境与基线 | 已完成 | 分析目录、数据库哈希、工具可用性和查询规范均已记录 |
| IDA 数据库健康检查 | 已完成 | `00_health.py` 通过，29,641 函数，反编译哨兵正常 |
| DX11 Hook 与渲染器生命周期 | 进行中 | Hook 安装、Present、ResizeBuffers、RTV、渲染器初始化已确认；卸载/Hook 恢复待还原 |
| Insert 与输入处理 | 进行中 | `menu_key` 默认 `VK_INSERT`、WndProc 边沿触发、可见标志 `menu+65` 已确认；完整输入状态机待展开 |
| GUI 结构与状态 | 进行中 | 主菜单绘制、9 个顶级 tab、339 条配置描述、页面构建器已完整反编译；控件绘制样式常量已提取 |
| GUI 伸缩/重排 | 已完成 | 右下角 15×15 热区、最小 660×560、Main 写回、500ms 防抖保存和宽/高栅格重排已验证；重建工程已实现并通过 100%/125% 交互测试（STYLE-138/139）。U28 证实 section 级手势不存在（`7B76D0` 的 handler 调用是 flags\|0x20 布局计算）；section 滚动条属 U29 |
| 样式/UI 还原 | 进行中 | 两列栅格公式与 15 个内部 section grid 已确认并接入；按键提示/条件子项/Visuals 图标仍待补齐 |
| 源码重建 | 进行中 | 可编译/运行；SectionDef + 栅格布局已生成，控件样式逐项对齐中 |
| 构建与运行时验证 | 进行中 | MSVC 编译通过、程序可启动、Insert 切换与点击控件已验证；逐项对照尚未完成 |
| 最终缺口审计 | 待开始 | 无关键未证实假设、伪完成或遗漏 GUI 路径 |

## 关键结论（本轮）

1. **GUI 不是 Dear ImGui**。证据：无任何 ImGui 字符串；`sub_7FF88C895BB0`
   运行时 `D3DCompile` 编译 8 组内嵌着色器并自建字体光栅化。AGENT.md 的
   ImGui 假设已否定，源码重建目标改为自绘 DX11 immediate-mode GUI。
2. **菜单状态单例**：`sub_7FF88C6689B0()` 惰性创建 200 字节对象，
   全局 `qword_7FF88CC5CBC8`；`+65` 为可见标志，`+64` 为启用标志。
3. **设置对象**：`sub_7FF88C59B2F0()`；`+480 menu_3d`、`+484 menu_scale`、
   `+488/492` 位置、`+496/500` 尺寸、`+504 MenuColor`。布局持久化到
   `layout.ini`（`sub_7FF88C5B07A0`）。
4. **主菜单绘制入口**：`sub_7FF88C80D290(menu)`，在 Present 内被调用；
   包含淡入淡出、tab 动画、背景纹理、3D 面板、tab 上下文菜单。
5. **配置项描述表**：`0x7FF88CAD5B40`，339 条 × 48 字节，9 个顶级 tab，
   字段含显示名、tab id、分组、配置键、父条件、枚举值。
6. **每帧链**：Present → 状态备份 → 3D 面板 → 输入 → OMSetRenderTargets →
   菜单/其余 HUD → 状态恢复 → 原 Present。

详细证据：`analysis/evidence/2026-11-22_gui_architecture.md`。

### 本轮新增（2026-11-23）

7. **栅格布局公式已完全求值**：`7B76D0` 以 Main layout 为根，
   `content=(root+101, root+29, w-128, h-54)`，`cell_min=(W-2)*0.21886793`，
   `cell_step=(W-cell_min-2)/9`，`row(n)=n*43.8196`；section 的
   `x/y/w/h` 由 `gx/gy/gw/gh/flags/a5/a6/a7` 唯一确定（STYLE-030）。
8. **15 个内部 section grid 已解析**（STYLE-031）；Visuals 的 10 个 section
   按 `82FB30` switch 分为 4 个分类（STYLE-032）。
9. **描述表 parent 列不是可见性条件**，而是顺序链；条件子项需要从页面
   构建器 if 块提取（STYLE-033，E7g 待做）。
10. 重建 UI 已改用 SectionDef 栅格布局并可运行（STYLE-034）。
11. 按键提示文本来自 `off_7FF88CC460A0`（166 项，未绑定 `[-]`），已生成
    `key_names_data.cpp`；默认键值为 0。
12. 条件可见性（E7g）已从 55 个 `867B30` 折叠块提取并接入；override
    的数值滑块默认隐藏，与参考图一致。
13. `##` 布局 id 行改为从 values 列取真实配置键（STYLE-039）。
14. 分组头与内联按键已按挖掘序列叠加到描述表骨架上（STYLE-040）；
    `slider_float` 已按浮点控件处理（STYLE-041）。
15. slider 几何常量已提取，重建改为 30px 滑块/下拉块、栏下方值文本、
    `-/+` 端点与粗体 section 标题（STYLE-042，`screenshot_geometry.png`）。
16. E7i 同分辨率比对完成首轮：section 边界与参考图差 ≤2px；分组 slider
    改为紧凑布局，group 文本 x 修正（STYLE-043）。
17. 武器选择器改为绑定 `rage_active_weapon_cfg`（STYLE-044）。

### 本轮新增（2026-11-23，E7a4b）

18. **辅助函数语义解除**：`6306F0`=vec2、`7F5BF0`=rect、`637420`=向量相减
    （`a-b`，此前符号读反）、`637480`=矩形位置加向量；`7B1960` 是
    hover 记录 + 游标推进（`cursor.y += rect.h + 6`）。
19. **滑块几何**：宽 `clamp(section_w-82,63,202)`（660 两列 = 172，与参考图一致）；
    标签 `cursor+(20,-5.2)`、栏 `+text_h+4`、高 6；值粗体
    alpha200 + `0x0F0F0F` 描边、`bar.y-1`；轨道 5px 渐变 + 1px 深色底边；
    端点 `-`/`+`；推进 隐藏标签 12 / 有标签 30（STYLE-045）。
20. **分组/复选框/下拉**：组 rect `cursor+(2,-3)`、推进 18；复选框
    `8×8` 外框 + `6×6` 双色填充（选中 accent/accent-a180）、推进 19；
    下拉高 20、内部 `0x1F1F1F→0x242424`、文本白 alpha136、下三角、
    推进 26/38（STYLE-046）。
21. **标签语义修正**：控件标签 = 描述表 `key` 中 `##` 之前的文本，
    `##` 开头的不画标签（STYLE-047）。生成器已改并重新生成
    `pages_data.cpp`，Rage/Visuals 中大量多余的可见标签被移除。
22. **Limiters 与键位**：819DA0 独立构建的 `Limiters` 组、两个子滑块
    （`rage_limiter_max_kills` 0..10 `%d`、`rage_limiter_kill_delay`
    0..10000 ms `%.1fs`）已接入（STYLE-048）；Anti-aim 键位键名
    `aa_enabled_key` 等已从上位机字符串对恢复（STYLE-049）。
23. **逐行测量对齐**：660×560 下 section/Aimbot 行、combo 框、三条滑条、
    分组标题、override 复选框与参考图差 ≤2px（STYLE-050）。
24. **截图流程修正**：抓图脚本需 `SetProcessDPIAware`，否则 125% DPI 下
    截图坐标与渲染像素错位（BUILD-003）。
25. **武器选择器图标（E7k）**：`7D87F0` 查表 8 项
    `""/Y/a/Z/J/A/G/h`；除 `J`（R8 Revolver）外均由
    `qword_CE163B0`（tab_icon.ttf，47320 B）字形绘制；`J` 走 `7D8630`
    的 5408 B 内嵌 SVG（单左轮线稿），尺寸 32.8125×20。重建已实现
    字形与 SVG 两条路径（STYLE-051）。
26. **纹理管线**：渲染器新增 WIC PNG 解码 → DX11 SRV → Sprite 阶段
    绘制（`draw_image`），为后续武器贴图/背景/分类图标提供基础（BUILD-004）。
    修复了贴图 UV 全为 (0,0) 导致不可见的问题。
27. **Visuals 分类图标**：类 0–2 为 Segoe UI Symbol 26px 的
    U+E1E0/U+E1E2/U+E128，类 3 的 'A' 在 icomoon cmap 中不存在
    （原版可能为空，`TODO(evidence)`）；重建已接入图标字体（STYLE-052）。
28. **菜单外框（E7h/E6b15）**：`7B3710` 默认容器样式负责菜单外框：
    暗底 `0x0C0C0C`、6 圈 2px 步进描边（灰度 0C/3D/2B/2B/2B/3D）、
    顶边暗条、两段横向渐变（蓝→品红→黄绿）与 alpha 119 分隔线、
    内层 `0x060606` 暗带；`89DB20` 的 swap=0 为横向渐变、swap=1 为纵向。
    重建已实现顶边与描边主体（STYLE-053）；白色圆角底板与侧/底部装饰
    仍标 `TODO(evidence)`（E6b15b）。
29. **E6b15b 外框收尾调查（2026-11-23）**：默认样式的侧/底部装饰已解码：
    `89C5D0`（0x282828）80×21 条、`89D7C0`（0x0C0C0C）
    `(x+6, y+533, 74, h-539)`、黑/灰条位于 y≈533/534
    （`ACAD7C=533`、`ACAD80=534`、`ACAD84=560`、`ACAD88=660`）。
    参考图底部仅见 y≈554/558 亮灰线，与 6 圈描边近似（差 ≤2px）。
    原版先以 `8A4550/8AAC30` 铺**白色圆角底板**，再叠加描边；参考图
    外框 1px 亮灰行可能源于该底板，重建暂用方形暗底近似
    （`TODO(evidence)`）。本项暂无可见的代码增量，等待圆角底板语义。
30. **下拉选项标签（E7l）**：描述表 values 用空格连接，多词标签被拆开。
    改为在别名过滤前、仅当合并文本等于二进制独立字符串时才贪心合并
    （`all_strings.json`）。结果：武器枚举恢复为 8 项（含 Zeus，字形 `h`），
    `Aimbot only`/`Local view`/`At targets`/`On shot`/`Slow motion`/
    `Freeze time`/`Mouse override`/`Always slide`/`Never slide`/
    `US East`/`SG 553 / AUG` 等全部正确（STYLE-055）；
    武器选择器弹层与枚举扩为 8 项，验证截图
    `screenshot_e7l1.png`、`screenshot_e7l_zeus.png`、`screenshot_e7l_popup.png`。
31. **menu_bg_a/b 用途（E6b16）**：两纹理在 80D290 中于菜单可见/开场动画时
    延迟加载到 menu+0x30（1136×941 线稿）与 +0x38（49×37 标志）；2D 绘制链
    只判空、不绘制（全函数扫描无消费者），参考图空白区域 16100 像素与
    0x171717 完全一致 → 确认不属于 2D 菜单，判为 3D 菜单/过渡资源
    （归入 E4，`TODO(evidence)`）。白色圆角底板来自 renderer+192
    （`7FA310`），与 menu_bg 无关（STYLE-056）。
32. **H3 运行时验证（2026-11-23）**：桌面锁定导致截图不可用，改用
    `PostMessage` + 配置持久化验证行为：
    复选框点击 `rage_enabled 0→1`、滑块拖动 `rage_hitchance 50→80`、
    键位捕获 `rage_enabled_key 0→77`、Resize 1600×900→1000×650 后进程存活、
    菜单 clamp 到 (120,90) 且点击仍生效、WM_CLOSE 正常保存退出。
    期间发现并修复**复选框命中区过宽**缺陷（原用 `max(150,row.w)` 覆盖了
    内联键位/颜色提示区，点击热键提示会误切换复选框；7BE890 item rect 恒为
    150 宽），修复后三项输入测试全部通过（STYLE-057 / H3 报告
    `2026-11-23_H3_runtime.md`）。视觉类验证待桌面解锁（H3b）。
33. **H2 源码-反汇编逐条对照（2026-11-23）**：覆盖复选框、整数/浮点滑块、
    下拉、分组、键位、颜色块、tab 栏、外框、武器选择器、生命周期，
    报告见 `2026-11-23_H2_source_vs_db.md`。本轮新增实现并验证滑块
    `-/+` 点击区（7E18A0：`(bar.x-12,bar.y-8,12,12)` 与
    `(bar.x+w+1,bar.y-8,12,12)`，步进 1.0 并夹到 [min,max]）：
    `H2_slider_step.json` 初始 50，点 + 三次、− 一次 → 52，持久化正确
    （STYLE-058）。已登记缺口：下拉弹层样式、键位点击弹窗、tab 右键菜单、
    a3 高亮、颜色块渐变/y 语义、浮点步进、外框圆角/侧底装饰、悬停动画。
34. **H4 最终缺口审计（2026-11-23）**：汇总源码 TODO、证据未证实项与
    TASKS 未完成项为 `2026-11-23_H4_gap_audit.md`；关闭陈旧项
    （E6b7/E6b10/E6b6/E6d/E6b13e/G6 等），剩余缺口分 A（参考图可见：
    hover 动画、外框收尾、颜色块细节）、B（弹层行为：下拉弹层、键位弹窗、
    tab 右键、a3、浮点步进）、C（数据/授权：DPI、字体映射、Legit key、
    Limiters 包装、menu_bg）、D（原版生命周期 B/C/D/E/F/G 阶段）、
    E（H3b 视觉复验）。建议顺序：弹层 → hover → 外框 → 细节 → 数据 →
    生命周期 → H3b（STYLE-059）。
35. **H4a 下拉弹层（2026-11-23）**：`7C0A00` 包装器 + `7CC3F0` 行 +
    `7B3710(0x1040)` 容器：弹层位于框底 +1、宽=框宽、行高 20、
    可见行 `min(count,8)`、高 `rows*20+2`；外框 `0x0C0C0C` + 内层
    `0x232323`；行悬停 `0x191919`（+1 内缩）；文本 x+7、选中/悬停粗体、
    选中色 = MenuColor、否则白 a200。重建 `draw_combo_popup` 已按证据重写
    （打开高度动画与右侧裁剪暂缺，TODO）。验证：`H4a_combo_popup.json`
    Double tap mode 选择第 2 行 → 0→1 并持久化（STYLE-060）。
36. **H4b 键位点击弹窗（2026-11-23）**：`7C8CD0` 点击打开 100×82 弹层
    （`7D9C90` 内容、`7B3710(0x100046)` 容器）：位置为键位文本
    `(x-109,y-2)` 并夹取到菜单窗口；外层 `0x0C0C0C` + 内层 `0x232323`；
    四行 18px：Always on / On hotkey / Toggle / Off hotkey，行渲染复用
    7CC3F0（悬停 0x191919、选中/悬停粗体、选中 MenuColor 否则白 a200）。
    行点击写 style 值；打开期间按键写 key、ESC 清零、外部点击关闭。
    style 键名按 `<base>_key↔<base>_style`/`<key>_style`/`<base>style`
    规则解析。验证：style 0→2、key 77、ESC→0 均持久化（STYLE-061）。
37. **H4c tab 右键菜单（2026-11-23）**：`7BB3F0` 尾部右键主 tab 打开
    `##tabctx_<idx>`（容器 flags 0x40），位置 `(cell.right+3, cell.top+2)`、
    尺寸 96×59；三条 18px 行 Export/Import/Reset tab（7CC3F0 行样式）；
    ESC/外部点击/再次右键关闭。Win32 宿主已转发右键按钮。重建已实现
    `draw_tabctx_popup`；导出/导入/重置目标（5B2320/5B7360/5B1750）尚未
    还原，行点击仅关闭菜单（不伪实现）。验证：菜单打开时第一次左键点击
    仅关闭菜单、第二次才切换复选框；ESC 变体一致（STYLE-062）。
38. **H4d hover 动画核查（2026-11-23，负结论）**：原版**没有** hover 颜色
    过渡动画——各控件悬停色均为 `7AF320` 命中结果的瞬时分支；`7D6710` 只做
    悬停矩形/z-order/滚动维护，`7AFD60` 为弹层输入门控。撤回“悬停动画”
    缺口。真正的悬停功能是 `7BF2B0` **3.0 秒延迟 tooltip**：鼠标 +
    (12,12)、`0x232323` 底/`0x3C3C3C` 框、内边距 10、文本内缩 5、
    普通 `0xCDCDCD`/高亮 `0x90D29C`、`\n` 分行 + 控制字节粗体/高亮标记。
    tooltip 文本表尚未采集 → 新任务 H4d2（STYLE-063）。
39. **E6b15b 外框收尾（2026-11-23，像素验证）**：参考图水平原点相对菜单
    偏移 +2。边框横截面：inset 0 暗边、inset 1 `0x3D` 亮线、inset 2..4
    `0x232323` 环带、inset 5 `0x3D` 亮线、inset 6+ body；7B3710 的
    0x2B 描边（inset 4/6/8）被暗底覆盖。重建 `draw_frame` 已按横截面重写。
    底部分隔线：`ACAD7C=533(=560-27)` 处 1px `0x232323`，从内容左缘
    x+103 到右边框，绘制在内容之上（像素验证 x223=0x232323）。白色圆角
    底板（8A4550 + renderer+192 网格）因无圆角原语而不可见，登记 E6b15c。
    顺带按数据库字符串修正 `rage_accuracy_boost` 选项为
    Low/Medium/High/Maximum（STYLE-064/065）。
40. **E7l3 Rage Other 栏目构成（2026-11-23）**：从 `819DA0` 的
    0x81AB00–0x81B760 窗口解码出 Other 栏目的权威条目顺序（Accuracy boost
    组合框、Refine shot、Automatic fire、Aim through walls、Silent aim、
    Remove recoil/spread、Double tap + ##rage_dt_mode、Extrapolation +
    条件滑块、Quick peek、Duck peek、Log missed + 颜色），并确认
    “Anti-aimbot angles” 分区（0x81B753）经复核位于 **case 1**（Anti-aim
    页），不属于 Rage 页。参考图为旧版本：Rage 页合并 AA、无
    Refine/Extrapolation/Log missed，另有 On shot 组合框/Maximum peak
    distance 滑块（DB 无），按规则以 DB 为准。复选框 a3=1 高亮
    （0xB6B665）已实现（reserved bit 2），截图像素验证 Remove
    recoil/spread/Double tap 标签为橄榄色（STYLE-066）。
41. **E7l4 tab/分区归属复核（2026-11-23）**：`80D290` 对 `7BB3F0` 恰好
    8 处展开调用 → 主 tab 共 8 个（Rage/Anti-aim/Legit/Visuals/Misc/
    Skins/Players/Settings），Lua 无独立 tab；`819DA0` 的 switch 中
    case 0（Rage）= Weapon type/Aimbot/Other，case 1（Anti-aim）=
    Anti-aimbot angles/Modifiers/Other，两者不合并。因此 kSec0 的三分区
    与 DB 一致，E7l4 无需改动；参考图的“Rage 页含 AA”属旧版本差异
    （STYLE-067）。
42. **H4d2 延迟 tooltip（2026-11-23）**：扫描 819DA0/82B830/82FB30 的
    `7BF2B0` 调用点，回溯控件键得到 40 条唯一 tooltip 文本
    （`tooltip_map.json`），生成 `tooltips_data.cpp`（43 条含 3 个隐藏
    标签别名）。实现 `draw_hover_tooltip`：3.0s 连续悬停、鼠标 +(12,12)
    （越界翻转）、`0x232323`/`0x3C3C3C` 框、内边距 10、文本内缩 5、
    行距 2、`\n` 分行（≤12）、控制字节 1/2 粗体、3/4 高亮
    （`0xCDCDCD`/`0x90D29C`）。截图验证单行（Refine shot）与
    两行+粗体（Silent aim 键位）文本。30/43 文本匹配当前控件；其余为
    未提取的 misc 键位项与 `##log_miss_col` 键名问题（登记 E7l6/E7l7）。
    圆角网格原语仍缺（E6b15c）（STYLE-068）。
43. **E6b15c 圆角网格核查（2026-11-23，负结论）**：7AE1B0/7AE320 是
    7F5FB0 命令包装，填充半径 vec = (0,0)；7AE320 的第 4 参数（7B3710
    外框与 7BF2B0 tooltip 调用点）恒为 0；89D7C0 第 5 参数在菜单调用点
    亦为 0。参考图角部实测（x105,y40 左上、x105,y54-61 左边缘）为直角
    （`rounded_radius_check.json`）。因此**无需圆角原语**，现有矩形绘制
    与 DB 一致；唯一非零网格 renderer+192 白底板被暗底覆盖不可见。
    “圆角网格缺失”TODO 撤销（STYLE-069）。
44. **H3b 视觉复验（2026-11-23，桌面可用）**：逐项截图核验全部通过：
    - 隐藏态：`H3b_hidden.png` 客户端区域完全透出桌面（alpha=0，
      无残留菜单像素）；
    - 淡出：`fade/full..f4` 内部像素 (33,33,33)→(25)→(23)→(21)，
      约 30ms 内递减到透明；淡入同一 `10*dt` 曲线（代码已证）；
    - Resize 1000×650：`H3b_resize.png` 菜单 clamp 到 (120,90)、
      660×560 完整渲染，分区/控件无错位；
    - 弹层视觉：下拉（选中行 MenuColor+粗体、0x232323 面板）、
      键位 100×82 四行弹窗、武器选择器 8 项列表、颜色弹窗
      R/G/B/A 滑条、延迟 tooltip（前轮）均正常显示；
    - Visuals 页：分类选择器 + Enemy ESP/models 分区正常（STYLE-070）。
    遗留：颜色弹窗样式（7C6100 弹层未解码）仍为简化版，标 TODO。
45. **H4c2 tab 导出/导入/重置（2026-11-23）**：`5B2320/5B7360/5B1750`
    通过**剪贴板**交换 `<类型>|<键>=<值>` 行（`5EA850`=读剪贴板
    CF_TEXT）；tab 键归属由 `5C31D0` 前缀判定（rage/aa/legit/trigger/tb/
    lgw/tgw/seed_pred/accuracyboost/stand_recoilcom/vis/hud/visuals/chs/
    chams/misc/bhop/air_starfe/no_fall/edgejump/ez_strafe/fwalk/
    stand_quick_stop/sc/plr/menu/config/.../lua）。重建实现
    `export_tab/import_tab/reset_tab`（`Config::reset_key` 新增）。
    验证：导出 60 条 rage 键；导入 hitchance=42 持久化；重置恢复默认 50
    持久化。颜色文本编码与部分复选框键类型待复核（STYLE-071）。
46. **E7l8 配置类型核查（2026-11-23，更正）**：DB 中 `<类型>|<键>=`
    前缀字符串共 **29 条**，全部是 Skins/Chams/config_name 动态键
    （b 9、i 11、f 2、c 3、s 4）；这些键均未注册，现有键与 DB 类型表
    **无冲突**。更正上轮推断：导出类型字母只对上述 29 键有字符串证据，
    其余键由 5B2320 运行时决定（未解码），此前“复选框键应为 b|”的
    说法不成立，撤销；重建按 DefType 输出属近似（TODO）。
    附带：`config_name` 在 DB 是字符串键、页面数据却当 Checkbox
    （新任务 E7l10）；配置层不支持 String（STYLE-072）。
47. **E7l6 Misc 键位控件补齐（2026-11-23）**：从 819DA0 两个 Misc 窗口
    解出 12 个 `7C8CD0` 键位控件（knifebot/zeusbot/blockbot/last_sec_obj、
    airstrafe/avoidcol/jumpbug/crouchair/rampboost/edgejump/stopedge/
    slowwalk），标签为 `<feature>_key`；配置键优先用现有 `misc_*_key`，
    其余动态同名。`patch_misc_keybinds.py` 插入页面项并更新 kSec4 区间
    （Misc 47、Movement 47/29、Matchmaking 76），生成器新增
    `EXTRA_KEYBINDS` 同步。截图 `H4_e7l6_misc.png` 验证两列共 12 个
    `[-]` 提示、布局无偏移；对应 tooltip 文本随之生效。
    遗留：0x822165 处重复 `stopedge_key` 键位用途待查（STYLE-073）。
49. **用户反馈批次修复（2026-11-23）**：
    - **选中 tab 样式**：7BB3F0 正常路径**不绘制**单元格底色；图标颜色
      idle=0x65、hover=0xC8、selected=0xFFFFFF（v223/v58/v62）。已移除
      自创的 0x282828 单元格填充并改用上述颜色（截图 `fix_tabs_crop.png`
      与参考图 tab 列一致）。
    - **右上角闭合**：顶部渐变原先覆盖右边框导致缺角；已把边框环带
      （0x3D 线 + 0x232323 带）移到顶部装饰之后绘制，四角闭合
      （`fix_topright_crop.png`）。
    - **Multi-point 多选**：7C5C10 多选组合框——闭合框显示选中项以
      “, ” 连接（空为 “-”），弹层行点击切换位且不关闭
      （7CC3F0 flags 0x4000000）。新增 `ItemType::MultiCombo` 与
      `draw_multicombo`；Multi-point 项已切换。验证：0b1 → 点 Head/Stomach
      → mask=4 持久化；mask=5 时闭合框显示 “Head, Stomach”
      （`multicombo_box.png`）。
    - **keybind 绑定复核**：点击键位→按 M→显示 `[M]` 并持久化
      （`keybind_after.png`）；绑定功能正常（与用户描述不符，可能是
      弹层交互预期差异，继续观察）。
    - **tab 切换动画**：代码与 DB 公式一致（dt*6000*speed，600px 偏移，
      speed=1 时约 0.1s）；慢速（speed=0.05）探测可见滑动，未改动公式。
    - **Global 图标**：`off_7FF88CACA8B0[0]` 指向空字符串
      （`weapon_glyph_strings.json`）→ 该版本 Global 无字形；记录为
      DB 与用户预期的差异，未自创图标。
    - **待继续**：颜色选择器样式（7C6100 弹层未解码）、Legit 页
      “Weapon type” 子 tab 条（7BB3F0 flags 0x20000 分支，已定位 0x282828
      条 + 选中 0x0C0C0C 圆角填充，几何待解）（STYLE-075）。
50. **U6 颜色控件弹层（2026-11-23）**：7C6100 的颜色弹层不是滑条，而是
    **Copy / Paste / Reset** 三项菜单：位置 `(swatch.x, swatch.bottom+3)`、
    尺寸 86×59、容器 0x40；Copy 写 `%02X%02X%02X%02X`（R,G,B,A）到剪贴板，
    Paste 跳过 `#`/空白后按 `%2x%2x%2x%2x` 解析 3–4 组（A 缺省 255），
    Reset 查配置默认，无默认回退白色；左键/右键点色块切换弹层。
    重建已完全重写 `draw_color_popup` 并加剪贴板辅助与
    `Config::has_default`。验证：Copy→`FFFFFFFF`、Paste `11223344`→
    `0x44332211`、Reset→`0xffffffff`；截图 `color_popup_new.png`
    （STYLE-076）。
51. **U7 Legit “Weapon type” 子 tab 条（2026-11-23）**：“Weapon type#Legit”
    分区（flags 0x800006）内循环 7 次 `7BB3F0(label, &sel, i, 7, 0x820000)`，
    标签 `off_7CC46688[i]`、字体 CE163A8；选中的枚举经 unk_EB28 映射写回
    状态 +0x4C。子 tab 分支风格：`0x282828` 分隔条 + 选中格 `0x0C0C0C`
    填充，文字颜色选中白/悬停 0xC8/空闲 0x65。重建新增
    `draw_weapon_tabstrip`（按 flags 0x800000 与 Rage 大号下拉区分），
    点击写 `legit_active_weapon`；移除原错误分支（写 rage 配置 + 自创
    底色/下划线）。截图 `U7_legit.png` 7 格显示正确；点击 AWP →
    legit_active_weapon=3 持久化。格条精确 y/高与圆角标 TODO
    （STYLE-077）。
52. **用户反馈第二轮（2026-11-23）**：
    - **动画方向更正**：外层 tab 为**上下翻页**（80D290 动画偏移应用在
      Y；`draw_page` 改 `r.y += dy`），左右滑动改由 Legit 武器子 tab
      使用独立 `weapon_anim_offset_`（同 600/6000 公式，仅 X）。
      慢速抓帧验证切换时分区顶边 y 99→87→83→79→75 连续移动。
    - **颜色选择器**：左键打开 7C6100 的 **180×175 HSV 面板**
      （SV 方块 + 6 段色相条 + alpha 条，容器 0x3C3C3C/0x282828，
      拖拽写回 RGBA；7B1E00 子区域精确内缩 TODO）。新增
      `draw_color_picker` 与 `color_picker_/color_drag_mode_` 状态；
      右键仍为 Copy/Paste/Reset。验证：面板渲染与 SV/alpha 拖动
      → `0xF28A8AC4`。
    - **keybind**：命中区扩展到行右缘（便于点 `[...]`）；绑定逻辑
      复核正常。
    - **配置加载修复**：未知键的 `0x...` 值按 Color 解析，修复颜色键
      未注册默认表时的 alpha/颜色丢失（STYLE-078）。
53. **取色面板精确几何（2026-11-23）**：7C6100 三处 7F5BF0 常量解码——
  SV 方块 `(5,5,150,150)`、**竖直**色相条 `(160,5,15,150)`（hue =
  1-(mouseY-y)/h）、**水平** alpha 条 `(5,160,150,10)`（alpha = (mouseX-x)/w）；
  7B1E00 的拖动状态机（0=SV、1=hue、2=alpha）与指示范式一致。
  `draw_color_picker` 已改用精确几何/映射；验证拖动存 `0xE68888C2`
  （STYLE-079）。
54. **H4d3 tooltip 语料完整性（2026-11-23）**：全库 `7BF2B0` 调用共
    43 处，集中在 819DA0(31)/82B830(7)/82FB30(4)，语料完整；别名感知
    覆盖率 **42/42** 文本均映射到页面控件。补录 Multi-point 多选后的
    文本（矿工未识别 7C5C10 为控件），`tooltips_data.cpp` 共 44 条。
    悬停 Multi-point 验证显示正确（STYLE-080）。
55. **E7l11 Skins/Chams 动态键注册（2026-11-23）**：按 `config_types.json`
    把 25 个可表示类型的动态键加入默认表（Bool/Int/Float/Color；颜色
    默认未证实暂用白色并标 TODO），默认表 244→269；4 个字符串键留给
    E7l10。导出验证：Skins tab 20 条 `sc_*`（`b|/i|/f|` 类型正确）、
    Visuals tab 8 条（`b|chams_player`、`c|chams_player_col=FFFFFFFF`、
    `b|chs_world`、`c|chs_world_c`）。**E7l12 关闭**：0x822165 的第二个
    `stopedge_key` 是条件分支内的重复绘制（先读 `misc_stopedge_key_style`），
    非第二个控件（STYLE-081）。
56. **逐 tab 参考图接入与 U12（2026-11-23）**：AGENT.md 已登记
    `Desktop\testDraw\tab1..8.png`（约 125% DPI，822–832×695–708）。
    tab1/tab2 内容与 DB 一致（确认旧 660×560 参考图版本漂移判定）；
    tab3 显示 Legit 武器子 tab 为**纯图标**（字形 `G,A,P,W,Z,a,d`、
    无文字/无选中格底色、底部 1px 分隔线、选中白/空闲 ~0x96），
    据此重写 `draw_weapon_tabstrip` 为图标绘制（`weapon_font_` 30px），
    与参考图对照一致（STYLE-082）。
57. **U11 Visuals 页对照（2026-11-23）**：按 tab4.png 修正——分类图标
    改为 icomoon 实心字形 U+E901/E902/E903/E900（DB 的 Segoe 标签串
    不能重现参考，记录差异），尺寸 44/44/42/38；隐藏的条件子控件不再
    清除附着行（Flags 三色块恢复）；Player/Player through walls 改用
    数据库键 `chams_player`/`chams_player_xqz` 并补色块；材质/弹药/
    血条样式组合框改为条件显示；Ragdolls 色块移到组合框后；kSec3 区间
    更新（Enemy models 16→18，后续 +2）。遗留：Ragdolls 显示 “-” 的
    选项向量差异、图标字号微调（STYLE-083）。
58. **U11 Misc 页对照（2026-11-23）**：按 tab5.png 补上四个日志颜色块
    （`misc_log_dam_color`/`misc_log_dam_taken_color`/`misc_log_miss_color`
    ——DB 字符串证实并含隐藏标签；`misc_log_wep_color` 动态拼接推断，
    标 TODO），`kSec4` 区间更新（Misc 51、Movement 51、Matchmaking 80）；
    `misc_autobuy_util` 补 parent `misc_auto_buy`（默认不再显示）。
    遗留：日志色块默认颜色（参考绿/红，DB 未证实）、
    “Automatic grenade release” 行右侧小组合框箭头（U14）（STYLE-084）。
59. **U11 Skins 页对照（2026-11-23）**：按 tab6.png 隐藏 item-schema
    残留空控件（glove_sel/glove_paint/knife_sel/sc_sort_mode/tag/kills
    → parent agent_changer）；Weapon skin 顶部项去掉错误 parent
    （Quality/Seed/Override/Apply 始终可见，恢复 Quality/Seed 分组标签）；
    新增 4 个覆盖颜色块（DB `sc_color1..4`），`draw_color` 增加 slot
    支持同排多色块（右缘向左 18px 间距）；kSec5 Weapon skin 14→18。
    遗留：搜索框/皮肤列表/Custom name tag/Keychain/Stickers 自定义控件
    （U16）、颜色默认值（U17）（STYLE-085）。
60. **U11 Players 页对照（2026-11-23）**：按 tab7.png 把 Adjustments 拆为
    独立分区（Information 无条目、Adjustments (6,3,3,4) 11 条、Actions
    (6,9,3,1)）；权限行改用真实键 `plr_wl`/`plr_prio`/`plr_disablevis`，
    并加入 `plr_wl_color`（绿）与 `plr_prio_color`（红）色块；
    `player_hitboxes` 补 parent（Override hitbox selection）默认隐藏；
    `plr_search` 占位控件隐藏。遗留自定义控件（搜索/列表/玩家卡片/
    文本框/按钮）与颜色默认值 → U18/U19（STYLE-086）。
61. **控件内部布局比例逆向（2026-11-23）**：建立逐控件几何规格
    `2026-11-23_layout_geometry.md`——layout 字段（origin/size/cursor/
    上一行 +0x44/+0x48/行距 +0x68=6）；前进公式 `rect.h + 6`；
    分组标题 `cursor+(20,-3)`；复选框 rect `150×(text_h+1)`、8×8 外框、
    6×6 内框(+1)、标签 `+(arg18=20,-3)`；滑块标签 `+(20,-5.2)`、滑条
    `+(0,text_h+4)` 高 6、宽 `clamp(w-82,63,202)`、前进 30/12；下拉宽同
    公式、标签 y=-5/-6、高 20、前进 38/26；颜色 `x=origin.w-35+arg18`、
    `y=上一行`、17×9；键位文本 `(rect.x+text_w, rect.y+1)`。
    修正源码：分组 dy -7→-3、复选框标签 -5→-3、下拉标签 -10→-5。
    遗留 TODO：下拉隐藏分支 var_ADC/AB4、键位 rect 参数、多色块 arg18、
    复选框 arg18 全集（STYLE-087）。
62. **U21 布局遗留（2026-11-23，部分完成）**：
    - 下拉隐藏标签盒 y 解码：`-(text_h/3) - 2`（特殊样式 `-text_h/3`），
      text_h=12 → **-6 / -4**，重建 -6 与证据一致；
    - 键位文本 rect：`x = layout.right - text_w - 19 + arg18`、
      `y = 上一行 cursor.y`，文本**右对齐**（8A0C90 flag 2），页面调用
      arg18=0；重建已改为右缘 left−19 对齐；
    - 颜色块 y = 上一行行顶（非居中），重建已修正为 `row.y`。
    遗留：右对齐纵向基准 4px 差异、多色块 arg18 逐点值、复选框 arg18
    全集（STYLE-088）。
63. **U22 调用点参数与文本对齐（2026-11-23）**：`8A0C90` 对齐语义解码
    （a5=1 居中、a5=2 右对齐；坐标 floor）；调用点审计——复选框
    arg18 **186/186 全部为 20**；键位调用前未设 xmm3（按 0，1 处运行时
    值待查）；颜色 arg18 字面量 **-20/-40**（步进 20px，重建 slot×18
    → ×20）；键位纵向锚点 = 上一行 y+1（参考图墨迹实测括号比大写低
    ~1px，吻合），重建已改为 +1（STYLE-089）。
64. **U11 tab8（Settings）参照修正（2026-11-23）**：对照 `tab8.png` 与
    819DA0 Settings 窗口（查询 183/184，`settings_window.disasm.txt`）：
    Menu key 为 Group+键位 `menu_key`（样式键 `misc_menu_keystyle`，已在
    `key_style_key` 加特例）；Menu color 键 `MenuColor`；Menu animation
    speed 为 float 键 `menu_tab_anim_speed` ×100 的百分比滑块，范围
    **0..160**，0 显示 "Off" 否则 "%d%%"（新增滑块种类 reserved=3）；
    DPI 组合框绑定 `menu_scale`（原 `menu_dpi` 不存在）；3D Dimension 键
    改 `menu_3d`；`kSec7` Settings 11→12。修复 `Config::save` 跳过全部
    `menu_*` 导致 `menu_confirmations` 不落盘的 bug（现仅跳过 layout.ini
    管理的键）。截图 `U11_settings4.png` 与参考逐项一致；遗留 Presets
    列表与 6 个**按钮**（7BFEB0）为复选框占位 → U24（STYLE-090）。
65. **U24 Settings 按钮与 config_name 输入框体（2026-11-23）**：逆向
    `7BFEB0`（查询 185/186）：按钮尺寸 = `clamp(layout.w-101, 61, 200) × 25`
    （ACAD1C/A771C8），位置 = `cursor + (20, 0)`，前进 31；填充
    idle 0x1A1A1A→0x222222、hover 0x202020→0x282828、按下
    0x222222→0x1A1A1A（89DB20 双色），外框 1px 0x0C0C0C + 内框 1px
    0x323232（89D270），标签居中 0xCDCDCD + 0x0F0F0F 1px 阴影。
    config_name 输入框体（7CA740，0x829C89）尺寸 `(w-14, 121)`
    （A771B0/AE229C），前进 127。新增 ItemType::Button/Field，Presets
    的 6 个占位复选框替换为按钮、config_name 复选框替换为输入框体；
    截图 `U24_buttons.png` 与参考结构一致（按钮宽度按 DB 公式，参考图
    旧版更宽，记录差异）。按钮行为（预设文件读写/剪贴板）与输入框
    文本编辑未实现 → U25（STYLE-091）。
66. **E7l12 第二处 stopedge_key（2026-11-23）**：819DA0 0x822084 与
    0x822165 是**两个完全相同的键位行**——标签都叫 `stopedge_key`，
    key 都是 `misc_stopedge_key`，样式键都是 `misc_stopedge_key_style`；
    第一行带 tooltip "Brings you to a full stop when you are ..."，第二行
    无 tooltip；两行之间无条件分支（0x82208A-0x822165 仅 config 句柄
    释放与 tooltip 调用），即原版 UI 会渲染两行重复键位。重建已在
    Misc/Movement 分区插入重复行（count 29→30，Matchmaking first 80→81）。
    验证截图待会话解锁后补拍（本轮 18:15 桌面被锁屏遮挡，构建已通过）
    （STYLE-092）。
67. **E7l9 颜色导出编码（2026-11-23）**：导出函数 5B2320 对颜色写
    `c|<key>=` + 5C1240 格式化串 + `\n`（0x5B64A0 站点）。5C1240 把
    颜色对象 a2[0..3] 逐项 to_string（602830），用 **","** 分隔
    （0xA58934/38/3C），顺序 **a2[0],a2[1],a2[2],a2[3]**（数据流：
    v22=*a2 → +a2[1] → +a2[2] → +a2[3]）。颜色拾取器 7C6100 的打包
    `v299 = a2[2] | a2[1]<<8 | *a2<<16 | a<<24` 证明 a2 = {R,G,B,A}，
    即导出文本为 **`c|key=R,G,B,A`（十进制）**。重建的 export/import
    已由 `%08X` 改为十进制 R,G,B,A（存储仍为 0xAABBGGRR 打包，转换在
    序列化处完成）。运行时剪贴板往返验证待解锁补做（E7l9v）
    （STYLE-093）。
68. **E7l10 config_name 字符串输入控件（2026-11-23）**：逆向 7CA740
    （查询 203，`input_7CA740.c`）：宽度 = 调用方 a5，否则
    `flags&0x1000000 ? layout.w-ACACA4 : clamp(layout.w-ACAD28, 63, 180)`；
    文本绘制 `8A0C90(rect.x+5, 垂直居中)`，颜色 0xCDCDCD，占位
    0x5A5A5A；插入符两条 1px 竖线（89C5D0）0xDCDCDC（聚焦）/0x8C8C8C；
    点击聚焦（80A920，GUI+664=聚焦 id），聚焦时 80AC90 编辑 **64 字节**
    缓冲，失焦/回车结束。重建实现：Config 新增 `DefType::String` +
    `std::string s`（load/save/导出 `s|` 行/重置），`config_name`、
    `sc_knife_name`、`sc_glove_name` 注册为字符串键；Gui 新增
    `field_focus_`/`field_rect_`，draw_field 绘制文本+插入符、点击聚焦，
    WM_CHAR 追加（≤63 字符）、VK_BACK 删除、回车/ESC/外部点击失焦；
    导出/导入支持 `s|key=text`。DB 的 config_name 初始值未定
    → TODO(evidence)（当前空串）。运行时输入验证待解锁（E7l10v）
    （STYLE-094）。
69. **B4b 安装函数子系统展开（2026-11-23）**：`750F00` 45 个直接调用
    已逐项归类（`2026-11-23_B4b_install_subsystems.md`）：模块/模式解析
    （7AAD70 + engine/client/vstdlib）、实体系统偏移（8C9DE0/8BE2D0/
    8BEC00：entity_system/dwEntityList/C_BaseEntity）、事件监听
    （91FD60：vote_cast 等）、窗口定位（75A1A0：`SDL_app`/`Counter-Strike
    2` → qword_CE0CAD0）、4 个核心 detour（回调 756600/757230/7572B0/
    757520）、2 个事件回调（91E2E0/91E410）、**7 个世界渲染钩子**
    （7575F0/757BF0/757AE0/758F80/7576D0/7577B0/759280，名称
    DrawSkyboxArray/DrawLightScene/LightSceneObject/OverrideView/
    DrawSceneObject/BaseDrawArray/CalcViewmodel）、视觉描述表 983630
    （Scope/Crosshair/SkyboxFog/Overhead/Legs）、tracers 资源读取钩子
    93F570（ResourceSystem013）、auto-accept 5889B0。遗留：视觉表到
    detour 回调的逐一映射 TODO(evidence)（STYLE-095）。
70. **B4c removals 子系统映射（2026-11-23）**：`983630` 实为 **removals**
    子系统——栈上 8 项 descriptor（模块/签名/detour/槽/名称），循环
    解析签名后经 `984A40`（`761A70` 创建 + `761F80` 启用）安装，日志
    `[removals] %s create=%d enable=%d target=%p`。8 个钩子：
    Scope(984190/client.dll)、Crosshair(984200)、SkyboxFog(984270/
    materialsystem2.dll)、Overhead(984600)、Legs(984660)、
    Decals(9846F0)、Smoke(984B30)、Flash(984D60)（槽 CE56C58..CE56CA0）。
    与 7 个 `[world]` 渲染钩子为两套独立钩子，原“顺序映射假设”撤销
    （STYLE-096）。
71. **C4 DPI/缩放状态（2026-11-23）**：`8959B0` 为 menu_scale 选择器
    （查询 209–214）：表 `flt_7FF88CAF4A00[7]` = {0,1.0,1.25,1.5,1.75,
    2.0,2.5}（895980 返回 7），索引越界→0；值 >0 直接返回；否则
    **auto**：DPI = `GetDeviceCaps(GetDC(NULL), LOGPIXELSY)/96`
    （ABB52C=96.0，295900），`v = floor(DPI*4+0.5)/4`，再 clamp
    **[1.0, 2.5]**（A57BA4/A771A0）。重建过去用 auto=1.0 且把比例
    clamp 到 [0.6,2.0]（2.5 不可达、下限越界）——已按 DB 改为真实 auto
    公式并移除多余 clamp。运行时视觉复验待解锁（C4v）（STYLE-097）。
72. **D1b/D2 鼠标 Hook 与状态机（2026-11-23）**：`754400` 每秒重试
    （≤2000 次）安装 InputSystem **vtable[76] `SetRelativeMouseMode`**
    （detour 753990）与 client **vtable[23] `MouseInputEnabled`**
    （detour 753920），通用安装器 754230 用 753D90/761A70/761F80，
    日志 `[input] %s hook OK @ %p (vtable[%d])` / `FAILED (MinHook %d)`
    / `mouse hooks pending: … retrying once per second`。状态机 753F80：
    门控 674160(CE0CE72,5) → 比较缓存目标（75D6A0）→ 前台判定 753AB0
    （根祖先相等）与上升沿 → 若前台且钩子就绪：75C080 读真实模式，
    状态/强制/上升沿/与上次请求不符时 753E90 调用原函数并缓存，记录请求
    CE0CE73，变化时日志 `[input] menu mouse: desktop=%d relative=%d`。
    detour 753990 以 75C730 计算的菜单模式覆盖游戏请求并记录改写；
    753920 调原函数后 7538B0 抑制游戏鼠标并缓存/返回（D3 鼠标部分解决）
    （STYLE-098）。
73. **缩放与控件间距复核（2026-11-23，用户重点）**：
    - 缩放管线确认：`8959B0` 表 + auto（DPI/96 四分之一取整 clamp[1,2.5]），
      `80D290` 窗口 = 基准 vec(ACAD88,AE22DC)×scale，无保存位置时居中；
      布局在缩放后像素空间完成（125% 实测行距 24 = 19×1.26，与 tab1
      参考一致）；截图 `scale125.png` 验证 1.25 档整体比例正确。
    - 分区几何：行高常量 **ACACCC=43.8196**（80A140(font,n)=n×43.8196），
      section 原点 = 父原点 + (col×step, gy×43.8196 + a5)，控件游标 =
      原点 + **(20,20)**；标题主文本 x=layout.x+13、阴影+14（0x0F0F0F），
      y=layout.y+测量标题高/2、阴影+1；重建已按 frame+20 对齐标题列，
      标题带高度 = 粗体行高 + 6 + 20。
    - 组合框隐藏标签盒高 = 调用方高度 + **A771A4(4)** = 24（参考实测
      221..244 ✓），重建已改（draw_combo/draw_multicombo）。
    - **悬停展开动画机制**：7B1960 维护 GUI+672 每行进度（键
      `<名>_<x>_<y>`，+= dt×8.0，clamp[0,1]），组合框 advance 高度乘
      `1−powf(...)` —— 对应 E6c/H4-A1 缺口，powf 实参待连线。
    - 新问题：work 库 `gs_dump.fresh.i64` 多次打开后损坏（143MB），已
      改用新副本 `gs_dump.fresh2.i64`（STYLE-099）。
74. **E6c 下拉弹层展开动画（2026-11-23）**：7CD440 0x7CE030 连线——
    每弹层进度 p（5E80A0 取值）+ dt×**A69F90(10)**，clamp[0,1]，
    高度因子 = `1 − powf(1−p, 3)`（657E70=powf，ease-out 三次），
    advance rect 高度与累计行高均乘该因子（约 100ms 展开）。重建新增
    `combo_open_p_`（打开时 dt×10、关闭清零），`draw_combo_popup` 按
    因子收缩显示高度并裁剪行。另：7B1960 的 GUI+672 每行进度
    （dt×A771AC=8）消费者未找到，留 TODO（STYLE-100）。
75. **E6c1 GUI+672 交互进度表（2026-11-23）**：定位消费者——表在
    GUI+0x2A0（7F5720 构造），`5E80A0` 按键取值被 `7CD440`（弹层
    展开进度）、`7E18A0`/`7E3BF0`（滑块）读取；7B1960 每次 advance 对
    `<布局名>_<x>_<y>` 执行 `p += dt×A771AC(8)` clamp[0,1]。滑块在
    0x7E1F4A 检查 `GetTickCount − 上次交互 > 0xC8(200ms)` → `*p = 0`，
    否则刷新时间戳——即**每控件交互进度包络**（悬停时 8/s 增长，
    空闲 200ms 归零）。滑块使用该值后的具体视觉（数值文本动画）待
    接线 → E6c1b（STYLE-101）。
76. **E6c1b 滑块行高动画（2026-11-23）**：滑块同一进度包络的用法
    连线——7E18A0 0x7E1F95-0x7E208D：`p = clamp(p+dt×A69F90(10),0,1)`，
    `factor = 1 − powf(1−p,3)`（0x7E200B），`advance_rect.h = full_h×factor`
    （0x7E2045）再交 7B1960；7E3BF0 同构。结合 200ms 复位：条件行出现
    时从 0 高度滑开、消失时收起，与组合框弹层同一缓出曲线。重建新增
    `row_progress_`（键=控件键，dt×8 朝目标），条件行 row.h 与 advance
    均乘 factor；绘制函数仍按行顶绝对偏移（绘制矩形高度缩放留
    TODO）。运行时抽验：切换 `rage_hitchance_override` 子滑块随行收放
    （截图 anim_click3/anim_appear_40）（STYLE-102）。
77. **E7l9v 颜色导出/导入运行时验证（2026-11-23，通过）**：脚本
    `e7l9v_color_roundtrip3.ps1`（客户端坐标 = 菜单屏幕位置 − 配置
    偏移，PostMessage 必须用客户区坐标）：
    - Visuals tab（第 4 个）右键 → Export tab：剪贴板 81 行，其中
      `c|vis_enemy_hpbar_color1=163,212,31,255` 对应存储
      0xFF1FD4A3 → **R,G,B,A 十进制编码与实际一致**（STYLE-093 验证）。
    - 置剪贴板 `c|vis_enemy_hpbar_color1=10,20,30,40` → Import tab →
      退出保存后 ini = **0x281e140a**（R=10,G=20,B=30,A=40），打包
      方向正确。
    证据：`e7l9v_result3.json`、`e7l9v_popup.png`（右键菜单截屏）；
    测试后已将键恢复 0xFFFFFFFF（STYLE-103）。
78. **E7l12v 重复 stopedge_key 运行验证（2026-11-23）**：Misc tab
    （第 5 个）→ Movement 分区截图 `e7l12v_misc.png`：Stop at edge 行
    右侧显示一个 `[-]` 提示。核实 7C8CD0 不调用 7B1960（不推进游标），
    因此两个连续 `stopedge_key` 键位都附着在同一“上一行”，文本在
    同一位置重叠绘制——**数据层面重复存在，视觉上不可区分**；与 DB
    行为一致（若期望两行独立显示需推进，但 DB 无推进）。附带发现：
    Misc 日志颜色块仍为白色默认（E7l11 遗留）（STYLE-104）。
79. **E7l13 Misc 日志颜色默认值（2026-11-23）**：DB 中三个颜色键
    （misc_log_dam_color / misc_log_dam_taken_color / misc_log_miss_color）
    只有显示函数（926400/920030）引用，未找到字面默认常量（颜色默认
    由未定位的初始化表提供）。按“参考图为最终标准”从 tab5.png 的
    swatch 顶部像素取样：dealt RGB(169,214,48)、taken (254,111,111)、
    misses (253,110,110)，写入 defaults（0xFF30D6A9 / 0xFF6F6FFE /
    0xFF6E6EFD）。截图 `e7l13_misc.png` 实测本端 swatch 像素与参考
    完全一致（169,214,48 / 254,111,111 / 253,110,110）。`misc_log_wep_color`
    参考图未覆盖，保持白色并标 TODO(evidence)。DB 字面默认若日后定位
    以 DB 为准（STYLE-105）。
80. **E7l10v config_name 文本输入运行时验证（2026-11-23，PASS）**：
    脚本 `e7l10v_probe.ps1`（Settings tab，客户区坐标）：
    - 点击 Presets 输入框 → 获得焦点（白色文本+插入符）；
    - 逐字符 WM_CHAR 输入 "abc" → 显示 "abc"（追加正确）；
    - VK_BACK 删除一个字符 → "ab"，再输入 "Z" → **"abZ"**；
    - WM_CLOSE 退出后 ini 保存 **config_name=abZ**（持久化正确）。
    测试后已清除该键恢复默认空串（STYLE-106）。
81. **D3 菜单输入抑制/相机保护（2026-11-23）**：`755F80` 为原版
    **WndProc 子类化**（查询 262–264，`2026-11-23_D3_input_suppression.md`）：
    菜单可见时吞掉 WM_MOUSEMOVE 与全部鼠标按键消息（0x200–0x209），
    其余消息经 `CallWindowProcW(lpPrevWndFunc,…)` 转发；`menu_key`
    键消息在消息层触发开关键（75D9D0 + 753F80）；`WM_MOUSEWHEEL`
    置 GUI+660 = delta/120；焦点/WM_CHAR 后重新同步相对鼠标模式。
    相机在菜单打开时不旋转由三条输入路径共同实现（相对鼠标关闭 +
    MouseInputEnabled 抑制 753920 + WndProc 吞消息），**无独立视角清零
    Hook**；AntiAim 视角写入属于功能层（STYLE-107）。D5 部分覆盖
    （消息转发入口已定位，IME 细节 TODO）。
82. **D5 窗口消息与 IME（2026-11-23）**：`755F80` 全貌 + `80AFC0` IME
    处理（查询 265，`2026-11-23_D5_wndproc_ime.md`）：
    - 路由：WM_TIMER(nIDEvent)→588F30 轮询并吞；menu_key 键消息→75D9D0
      切换菜单+753F80；菜单可见时吞 0x200–0x209；WM_MOUSEWHEEL→
      GUI+660=delta/120；焦点/WM_CHAR 后 753F80(menu_visible,1)；
      其余 CallWindowProcW 转发。
    - IME（仅 GUI+65 文本焦点激活）：WM_IME_SETCONTEXT→ImmNotifyIME
      (0x15,4)+80B8C0；WM_KILLFOCUS/WA_INACTIVE→80AA20 结束编辑；
      WM_CHAR/WM_SYSCHAR/WM_UNICHAR/WM_IME_COMPOSITION(GCS_COMPSTR)
      统一经 80B720 逐字符入缓冲（代理对拆分）；0x282/0x283/0x288→
      DefWindowProc，0x286→1。
    重建宿主仅支持 ASCII WM_CHAR/VK_BACK；IME/Unicode 未实现 → D5b
    （STYLE-108）。
83. **D5b IME/Unicode 文本输入实现（2026-11-23）**：按 STYLE-108 在重建
    宿主实现：
    - `WM_UNICHAR`（UNICODE_NOCHAR 探针返回 TRUE，其余 on_char）；
    - `WM_IME_STARTCOMPOSITION` → `ImmSetCompositionWindow(CFS_POINT)` 以
      输入框插入符为锚点（对应 80B8C0）；
    - `WM_IME_COMPOSITION`：GCS_RESULTSTR 提交、GCS_COMPSTR 预览
      （旧预览先移除再追加，等价 GUI+668 组合长度语义）；UTF-16 代理对
      合并为 UTF-8（对应 80B720）；
    - `WM_IME_SETCONTEXT` 去掉 ISC_SHOWUICOMPOSITIONWINDOW（组合窗由
      自身定位），`WM_KILLFOCUS` 结束编辑（对应 80AA20）；
    - `on_char` 接受任意 ≥32 码点并按 UTF-8 存储（64 字节上限）；
      CMake 链接 imm32。
    验证：WM_UNICHAR(0x4E2D) 输入后 ini 持久化为 `config_name=a中`，
    原始字节 `61 E4 B8 AD` ✓；ASCII 路径照常。真实 IME 组合路径需
    实机输入法复验（TODO，代码路径已按证据实现）（STYLE-109）。
84. **Group title 显示格式（2026-11-23，全逆向）**：
    `2026-11-23_group_title_format.md`（查询 266–268）：
    - 7CA440：测量文本 → rect.pos = cursor + (20, **-3**)
      （A771C0/ACAD8C）；rect.size = 测量 (w,h)；`7D6710` 注册 hover；
      前进 `7B1960(flags 0x10000)` = 文本高 + 行距（100% → 18px）。
    - 文本：单次 `8A0C90(x=rect.x, y=rect.y, align 0, font=**CE16360
      常规体**, 0, color, clip)` —— **非粗体、无阴影/背景/分隔线、
      不转大写**，单行左对齐；与复选框/下拉标签同字体同字号。
    - 颜色 = `(GUI+0x6C alpha)<<24 | 0xCDCDCD`；高亮分支 0xB6B665
      在 **全部 44 处调用点 a2=0** 下不可达（死代码）。
    - 重建 Group 分支已完全符合；本次补上 alpha 相乘
      （`with_alpha(kText, alpha_)`），截图 `group_format_verify.png`
      与参考 `Accuracy boost` 一致（常规灰字、同缩进）。
    - 遗留：其它标签（复选框/下拉）同样应带菜单 alpha，当前为不透明
      → 新任务 E7t（STYLE-110）。
85. **E7t 控件文本 alpha 打包（2026-11-23）**：逐控件审计（查询 269，
    `text_alpha.json`）：
    - 复选框 7BE890：label = `menu_alpha<<24 | CDCDCD/B6B665` ✓；
    - 滑块 7E18A0：label = `menu_alpha<<24 | CDCDCD`；+/- 记号
      `menu_alpha<<24 | 0x34/0x48`；
    - 下拉 7CD440：label = `menu_alpha|CDCDCD`；值文本 alpha =
      `imul [GUI+6C],0xC8 / 255`（即 200×menu_alpha/255）——
      重建原为固定 136，已改为 200；
    - 按钮 7BFEB0 / 组标题 7CA440 / 分区标题 / 输入框 / 键位（100/130/
      255×menu）均已带 alpha 或已修正。
    源码：复选框/滑块/下拉/多选下拉 label、下拉值文本统一 `with_alpha`；
    静态截图不变（alpha=1），构建通过（STYLE-111）。
    遗留：滑块 +/- 记号颜色仍为 0x5C5C5C 无 alpha（DB 0x34/0x48×menu）
    → E7t2。
86. **E7t2 滑块 +/- 记号（2026-11-23）**：DB 7E18A0 把两端记号作为
    **文字字形**绘制：两色垂直渐变 **0x343434 → 0x484848**（均打包
    menu alpha，0x7E20CA/0x7E20EE），并存在 hover 变体
    0x484848 → 0x5C5C5C（0x7E5F40 路径）。重建此前用 4×1 灰条
    （0x5C 无 alpha）——已改为绘制 **"-"/"+" 字形**（13px 常规体、
    menu alpha），因字体绘制暂不支持渐变，颜色取渐变中点
    **0x3E3E3E**（TODO 保留精确渐变）。截图
    `e7t2_marks_both_6x.png` / `e7t2_ref_mark_10x.png`：字形形状与
    亮度均贴近参考（STYLE-112）。
87. **F3 配置持久化触发点（2026-11-23）**：`2026-11-23_F3_persistence.md`
    （查询 271–274）：
    - layout.ini：路径 `%s\\layout.ini`；加载 = 80D1D0→5B0AF0（菜单
      初始化一次）；保存三处：首次菜单绘制一次性写回（80D290，标志
      byte_CE15B70）、**菜单关闭时**（756600 帧回调，8161A0==0 路径）、
      卸载退出（752AD0）。
    - 预设：`cs2\\cfg\\<config_name>.cfg`（59BC10 构造，59BB00 读配置键
      `config_name` 作为文件名）；Save=5AD3B0、Load=5AA3F0、Delete=
      5B0FB0（remove→5B1050 刷新）、列表刷新 5B1050（59BD40 初始化
      时调用）。**启动不自动加载预设；选项不自动写回**。
    - 重建差异：gs_ui.ini 自动持久化全部选项属便利实现；预设文件 IO
      未实现（U25）；可选对齐菜单关闭/首次绘制保存（F3b）（STYLE-113）。
88. **分区标题（Aimbot/Other/Weapon type）绘制算法（2026-11-23）**：
    用户确认 “group title” 指分区标题。`2026-11-23_section_title_format.md`
    （查询 277，两处 8A0C90 调用 0x7B94C3/0x7B9679）：
    - 标题以分区顶边线为中心：`main.y = O.y − h/2`，
      `shadow.y = O.y − h/2 + 1`（h 由粗体 CE16368 测得）；
    - `shadow.x = O.x + A771B0(14)`、`main.x = O.x + ACAC8C(13)`；
    - 主色 `menu_alpha|0xCDCDCD`（自定义标记时 816360），阴影
      `menu_alpha|0x0F0F0F`；顶边线在 y=O.y 处、标题左右留缺口；
    - **内容游标 = O + (20,20)**（0x7B8632/0x7B9BEA），与标题高度无关。
    重建修正三处：标题 y 由 `+h/2` 改为 **`−h/2`**（阴影+1）并上移裁剪带；
    缺口/测量改用粗体；内容起点由 `title_h+26` 改回 **`O+20`**。
    截图 `title_fix2.png`、对比 `title_final_compare.png` 与参考一致
    （±2px 为字体墨迹差异）（STYLE-114）。
89. **滑块 +/- 记号真实算法（2026-11-23，修正 STYLE-112）**：逐指令重逆
    7E18A0（查询 278–284，`2026-11-23_slider_marks_db.md`）：
    - 锚点：`y_m = floor(bar.y+bar_h/2)`（69F2B0=floorf）、
      `y_p = round(bar.y+bar_h/2)`（6583F0=roundf）；
      `x_m = floor(bar.x)-5`、`x_p = floor(bar.x+bar.w)+2`；
    - 颜色 `menu_alpha<<24 | 0x787878`；
    - 四个实心矩形（89D7C0）：减号 (3,1)@(x_m,y_m)；加号 (3,1)@(x_p,y_p)
      + (1,1)@(x_p+1,y_p−1) + (1,1)@(x_p+1,y_p+1) → **3×3 十字**；
    - 上一版“文字字形 + 0x34→0x48 渐变”是误读：该渐变属于滑条**未填充
      渐变条**（7F4AD0/7F5040），7F4880 为恒等函数。
    重建已改为 DB 矩形几何 + 0x787878×menu alpha；位图核对与参考的
    `* / *** / *` 一致（STYLE-115；STYLE-112 作废）。
90. **分区（group/section）细节补完（2026-11-23）**：在 STYLE-114 基础上
    继续逆向 7B76D0：
    - **标题 x 修正**：`tx = O.x + 13`（阴影 14），比控件列 `O.x+20`
      **左 7px**——参考图实测标题墨迹 119、复选框 124-125，确认此前
      “与复选框对齐（frame+20）”是错的；
    - **边框三层**：填充 `(O+(2,2), size−(3,3))` 0x171717；外框 1px
      0x0C 在 O 边缘（顶边分两段：左帽 `[O,O+10)`、右段
      `[tx+tw+3, O+w−1)`）；内框 1px **0x282828**（var_7DC=0x7B897A）
      内缩 1px（顶边同源分段）；参考图像素核对为 0x0C→0x28→0x17 三层；
    - 右侧标题缺口由 +2 改为 **+3**；
    - TODO(evidence)：0x7B97A0 的 `(w−2,h−2)×0x28` 填充所属分支。
    截图 `group_detail2.png` / `group_detail2_compare.png`。
    重建已全部接入（STYLE-116）。
91. **UI 字体根因修正（2026-11-23）**：用户仍觉“不到位”，排查出字体本身
    差异（原用 Tahoma 13px）。证据 `2026-11-23_ui_fonts.md`（查询
    288–294）：
    - 字体工厂 `87A7B0` = `CreateFontA(-height, bold?700:400, …)` +
      `GetTextMetricsA`（ascent 存 +160）；
    - 渲染器初始化 895BB0：`qword_CE16360` = **Verdana 9 常规**、
      `qword_CE16368` = **Verdana 9 粗体**（同一调用仅 bold 参数不同，
      失败回退 verdanab/Tahoma-Bold）；另有 Calibri 30/12/16、
      Small Fonts 8、Segoe UI Symbol 32/12/26、Segoe MDL2 15/12/10。
    - 参考图墨迹：Enabled 37×8、Aimbot 36×8，与 Verdana 9 一致。
    重建：字体改为 verdana/verdanab；`kTextPx=12`（stbtt 映射），
    `text_bold` 用 11/12 校准（GDI↔stbtt 差异），`text()/text_bold`
    改为“y=文本盒顶部、baseline=y+ascent”（对齐 8A0C90 语义）。
    校准后墨迹 Enabled 37×8、Aimbot 36×7-8，与参考一致
    （`font12_compare.png`）（STYLE-117）。TODO：GDI 度量替换校准、
    Keybind/SmallFonts/Calibri/Segoe 专用字号接入。
92. **顶部标题被裁切修复（2026-11-23）**：用户报告每列最上方分区标题
    上半被截断（下方正常）。根因：重建把内容画布裁剪 `y+29` 当成整页
    裁剪，而顶部区原点上标题中心=边框线、上半落在 y+29 以上。参考图
    顶部标题完整 → 原版该裁剪只作用于**滚动内容项**，分区边框/标题按
    菜单主体绘制。修正：外层裁剪改为 `{clip.x, menu.y+1, w, 底部}`，
    section 裁剪上沿 = `max(rect.y−title_h/2, menu.y+1)`；内容仍受
    画布左右/底部约束。截图 `title_clip_fix_crop.png`、
    `title_clip_compare.png`：顶部标题完整，与参考一致（STYLE-118）。
93. **Weapon type 选择器 / Global 图标（2026-11-23，STYLE-119）**：见
    `2026-11-23_weapon_selector.md`。要点：
    - 标签字体 = **qword_CE16368（Verdana Bold 9）**，颜色
      `alpha<<24|0xC0C0C0`；行矩形 = origin+(40,14)，高 20，
      `y = 行中心 − 测得文字高/2`（0x7D4561）。
    - 图标字体 `qword_CE163B0` = 内嵌 tab_icon blob，87AF10 →
      `CreateFontA(**-22**, 400)`，非 19px；字形表
      `{"","Y","a","Z","J","A","G","h"}`；位置右缘 = origin.x+w−28，
      y = 行顶（0x7D49AC/49F8）。
    - **Global（档位 0）字形为空**，原版走 7D4A57 分支：`8A4E30(ctx,
      a5, …, 0xFFFFFF)` 画 a5 = `*(*ctx+8)+0x38`（menu_bg_b 49×37
      logo 图像）——Global 本来就没有字形图标。
    - 重建：嵌入 menu_bg_b（`menu_bg_b_png.h`），Global 画 logo；
      标签改粗体+0xC0C0C0；图标 22px；选择器主体回落到 0x171717。
    - 截图 `weapon_global_crop.png`、`weapon_icon22_crop.png`、
      `weapon_final_compare.png`。TODO：8A4E30/SVG 精确向量、
      kCellRatio（分区宽 343 vs 参考 358）。
94. **Section 边框（outline）完整算法（2026-11-23，STYLE-120）**：
    见 `2026-11-23_section_frame_db.md`（查询 306–311）。
    - Weapon type 缺边框的根因：选择器在 section 上重画主体填充
      （box=rect+1）盖掉了 7B76D0 的 0x0C/0x28 边框；原版主体=section
      本体。修复：选择器不画主体填充（仅 hover inset 2px 高亮）。
    - 7B76D0 边框几何（X=2 填充内缩；A69F88=3；A69F90=10 左段；
      A771B8=16=标题偏移13+间隔3；tw=CE16368 标题前进宽）：
      填充 (x+2,y+2,w−3,h−3)=0x171717；左/右外框 (x,1,h)/(x+w−1,1,h)
      =0x0C；左/右内框 (x+1)/(x+w−2)=0x28；top 外框左段 10、
      右段 x+16+tw 宽 w−16−tw；top 内框左段 9（x+1）、右段
      x+16+tw 宽 w−1−16−tw；底外 (x,y+h−1,w,1)、内
      (x+1,y+h−2,w−2,1)。标题 阴影 0x0F0F0F(x+14) / 主 0xCDCDCD(x+13)，
      y=O−h_t/2。
    - 状态高亮未接入：布局 +0xCA → 内框 0xA3D41F；+0xC9 → 标题 816360
      返回色（TODO）。
    - 修复了标题块里重复绘制 top 边框的旧代码（1px 偏差）。
    - 参考像素核验：左缘 0x0C+0x28+0x17、右缘同构；Aimbot top 左段
      105..111、右段 159 起（tw≈39）。截图 `outline_final_crop.png`。
95. **Combo / MultiCombo 完整算法（2026-11-23，STYLE-121）**：见
    `2026-11-23_combo_algorithm.md`（查询 312–314）。要点：
    - 闭合框恒高 **20**；宽 `clamp(layout.w−82, 63, 202)`（v41 上限
      188）；1px 边框 `0x0C0C0C@menu`（v41 `0x101010`）；内部 inset 1px
      渐变 `0x1F1F1F→0x242424`（hover `0x29→0x2E`）。可见标签盒
      y=layout.y+measured_h+4，隐藏("##") y=layout.y−6。
    - 倒三角 7D80F0：5×3（行宽 5/3/1）+ 上方 5×1 黑@menu 阴影；锚点
      `(floor(right−12), floor(box.y+(h−4)/2))`；颜色白@(136·menu/255)。
    - 标签 CE16360、白@(200·menu/255)、(box.x, layout.y+1) 顶部锚点；
      值 CE16360、白@(136·menu/255)、x=box.x+7、垂直居中、20px 箭头区
      裁剪（TODO）。
    - Multicombo 7C5C10：选中项 ", " 连接、禁选项跳过、空="-"，同几何。
    - 弹层：行高 20、可见 min(count,8)、高 rows*20+2、p+=dt*10 三次方
      揭示；行容器 0x0C/0x232323、hover 0x191919、选中 MenuColor、
      否则白@200α、选中/hover 粗体。
    - 重建：隐藏盒高 24→20、标签/值颜色与位置、箭头改 5/3/1、弹层文本
      改顶部锚点。`combo_final2_compare.png`。
96. **Combo 文本 API 与全部细节（2026-11-23，STYLE-122）**：
    - 8A0C90 的第 9 参 a9 = **最大 x**（像素），超界立即停止 → 值文本
      裁剪在 `box.right−20`（箭头区），标签 a9=0 不裁剪；弹层行同样
      `row.right−20`。重建新增 `text_clipped()` 并接入三处。
    - 多行值：第一行 CE16368 白@200α 于 y+3；第二行 CE16360
      `menu|0x828282` 于 y+15（v41 y+18）。已接入。
    - 动态列表加载圆弧 89E800（sin/cos、半径 32、颜色 a7）与
      v41(0x8000000) 模式：查证 44 个 7C0A00 调用点 flags 全 0、
      a6 全 0 → 菜单内不触发，记录为休眠分支。
    - 弹层行规则复核：选中/hover→CE16368，选中色=MenuColor，否则
      白@200α；hover 背景 0x191919 inset1；文本 x+7、垂直居中、
      右缘 −20 裁剪。
    - 统一由 `text_8A0C90.c` / `text_api.json` / `7CC3F0` 伪代码佐证。
97. **Combo 弹层展开/放置/行布局（2026-11-24，STYLE-123）**：
    - 揭示动画：`p += dt*12` 钳位 [0,1]，容器高 = full_h·p（线性；
      旧 dt*10 三次为误读，已改）。
    - 另一路布局推挤：`p2 += dt*10`、`ease=1−powf(1−p2,3)` 缩放控件
      布局高度交给 7B1960（打开时后续控件游标被推挤；重建按覆盖层）。
    - 放置：pos=(box.x, box.bottom+1)；越界钳位 `parent.bottom−2` 与
      `parent.top+29`；x 不钳位。
    - 容器：0x0C 外框+inset 0x232323；游标 container+(1,1)；
      行宽 container−2、行高 20；行 hover 0x191919 inset1；文本
      x+7、居中、右缘 −20 裁剪、选中/hover 粗体、选中 MenuColor。
    - >8 选项：可见 min(count,8)，超出容器裁剪，滚动逻辑未还原（TODO）。
    - 休眠：弹层 hint `7AE630`=7F5FB0(type5) 瞬时动画对象（非静态图标）；
      组合框 hint = 89E800 圆弧。
    - 重建：揭示/放置/行 inset 已改；`combo_popup_open2_crop.png` 验证
      4 行弹层吸附、行距 20、选中绿字粗体。
98. **MultiCombo 纠正（2026-11-24，STYLE-124）**：用户指出 Aimbot
    “部位选择”是多选框。反汇编确认 0x82BB77 处 `rage_target_hitbox`
    走 **7C5C10**（多选，位掩码；标签 "##rage_target_hitboxes"，
    选项 Head/Chest/Stomach/Arms/Legs/Feet）。全库扫描 `7C5C10`
    共 **20 个调用点**（`320_multicombo_calls.py`）：aa_disablers、
    aa_jitter_disablers、misc_autobuy_util、player_hitboxes、
    rage_target_hitbox、rage_multipoint_hitbox、trigger_hitboxes、
    vis_*_flags/ammo_style、ragdolls、dropped/bomb/grenade elements、
    vis_removals、hud_watermark_items、hud_indicators、817320/817F50。
    重建把 12 个已知项改为 MultiCombo；参考默认：目标/多点 hitbox=31、
    aa_disablers=32(Freeze time)、aa_jitter_disablers=3。参考图两行
    均显示 "Head, Chest, Stomach, Arms, L…"（右缘 −20 裁剪）。
    TODO(E6c18)：trigger_hitboxes、flags_style、grenade_elements、
    watermark_items、817320/817F50 五处尚未接入。
99. **组内间距 + 菜单尺寸/缩放（2026-11-24，STYLE-125）**：
    见 `2026-11-24_layout_spacing_and_menu.md`。
    - 游标：origin+(20,20)，7B1960 前进 = rect.h + spacing(6)；行高：
      checkbox 19、group 18、slider 30/12、combo 38/26，keybind/color
      不前进（附着上一行）。
    - color：17×9，x=right−35+arg18，y=上一行顶；同排多色块 arg18
      = 0/−20/−40（调用序从左到右）⇒ 步进 20、空隙 3、右缘 −18。
    - keybind：右对齐 x=right−tw−19+arg18、y=行顶+1，字体 CE16390
      （独立 keybind 字体），色白@100α/130α，捕获红；右缘 −19。
    - 菜单：scale 索引表 {0,1,1.25,1.5,1.75,2,2.5}（0=自动 DPI 量化
      1/4 步、钳位 [1,2.5]）；尺寸默认 660×562，660×560/640→562；
      位置三态：Main 布局 rect → 配置(≥0) → 居中
      ((screen−660·s)/2,(screen−562·s)/2)，无钳位；配置默认
      pos/size=−1、scale=0、3d=0、MenuColor=A3D41F；layout.ini 500ms
      去抖保存。
    - **拖动/缩放手势不在本 DLL**：+1E4..+1F4 只由 loader/saver 写入，
      全库无 SetWindowPos/SetCapture/GetCursorPos 路径 → 由外部宿主
      修改配置触发；重建只实现“应用+持久化”，不发明手势。
    - 重建：`draw_frame` 菜单 rect 算法重写（含迁移/居中）、配置默认
      改 −1、`draw_color` 多色块顺序修正。截图 `layout_center.png`
      （自动 1.25 居中 825×702）、`layout_visuals2_crop.png`。
100. **keybind/color 参照边修正（2026-11-24，STYLE-126）**：用户指出
     keybind 应在滑条外侧。7C8CD0/7C6100 公式的 `layout.x+layout.w` 是
     **section 外框右缘**；重建此前用 row.x+row.w（= frame−20）导致
     keybind/色块左移 20px。修正后 keybind 右缘 = frame−19、滑条右缘 =
     frame−42（外侧 23px）。参考实测：[-] 墨迹 331..338，右缘 = 358−19−1。
     另修：
     - keybind 字体 = 87AA60 CE16390：px=round(7·dpi)最小6、Verdana/
       Small Fonts、400、quality 6/3；两遍绘制（0x010101 阴影 +1,+1、
       alpha=min(menu,128)）。重建用 stbtt 校准 7·scale·4/3。
     - 隐藏标签滑条条顶 = cursor（前进 12=6+6），否则压住上一个 combo。
     - 如实记录剩余 1–4px 偏差（隐藏 combo y −6 vs 参考 −2；slider 有标签
       前进 30 vs 29），需按 7B1960 调用点逐个反推（E6c22）。
     截图 `keybind_fix2_compare.png`。
48. **E7l7 log-miss 颜色键（2026-11-23）**：DB 中 Log missed shots 复选框键
    为 `rage_log_missed`，其后的颜色控件（7C6100，0x81B36E）标签与键
    均为 `misc_log_miss_color`。重建原先把颜色键误写为 `rage_log_missed`
    （与复选框重复）；已改为 `{Color, "##log_miss_col",
    "misc_log_miss_color"}`，生成器同步重映射。验证：悬停颜色块 3s 显示
    “Ragebot shots that did not connect, with the hitbox, hitchance,
    damage and the reason the bullet missed.”（STYLE-074）。

101. **U25 Settings→Presets 组完整还原（2026-11-24，STYLE-135）**：
     按 819DA0 case 7/7D0AD0/7D0FA0/7CCC80 补齐 **ConfigsList**（172×128，
     游标 +16，内区 158×121，16px 行，选中/悬停粗体 + MenuColor，
     0x191919 行底，滚动条），把 config_name 输入框改回 **172×20**
     （此前误用列表内区 w−14/121），三个控件统一走调用方宽度
     `clamp(layout.w−82,63,202)`；按钮行距 31→**33**（调用点 X=2.0）、
     输入框推进 127→**26**、按钮标签改 CE16368 粗体。6 个按钮接通
     5AA3F0/5AD3B0/5B0FB0/59BD40/5BC9D0/5B7E30：`<cwd>\cs2\cfg\
     <config_name>.cfg` 全量 `b|i|f|c|s` 读写、空名拒绝保存、
     menu_confirmations 门控 Delete。新增 814F20 Confirmation 覆盖层
     （320×140、六层 0x0C/3D/2B 边框、顶部两段 153×2 渐变、Yes/Cancel
     110×22、ESC/取消清 flag）。证据 `2026-11-24_presets_group.md`，
     截图 `presets_compare_final.png`、`presets_list.png`、
     `presets_confirm3.png`、`presets_scroll.png` 等。遗留近似项见文档
     §8（确认框文本 y/alpha 层、滚轮步长、行点击沿、817F50 职责）。

102. **工程分层重构（2026-11-24，STYLE-136）**：按用户要求把单体
     `ui/gui.{h,cpp}` 拆成四层并建立单向依赖：
     `framework`（types/canvas/input/clipboard）→ `widgets`（中性
     `Item` + `Values` 抽象 + 全部控件/弹层/IME）→ `business`
     （`config/` + `PresetManager`）→ `menu`（窗口、tab、网格、动画、
     选择器、tooltip、tab 动作、Presets 动作）；`platform/main.cpp`
     只做宿主事件转发。控件层不再引用 `PageItem`/`Config`/`kPages`；
     菜单通过 `Menu::ConfigValues` 把配置写给控件层。迁移时修复两处
     状态遗漏：帧内 `dt_` 未赋值导致 tab 渐显/悬停计时为 0；ConfigList
     的 PageItem 无 key，菜单现显式传 `config_name`（此前点行写入空键，
     Delete 读不到名字）。旧 `src/ui` 已删除。分层规则与扩展方式见
     `reconstructed/ARCHITECTURE.md`。回归：`refactor_shot2.png`、
     `refactor_save*`、`refactor_load2`、`refactor_confirm`、
     `refactor_deleted2`、`layer_{combo,keybind,color,tabctx,checkbox,
     multicombo,weapon}.png`；构建通过（ninja）。

103. **按控件/页面继续拆分（2026-11-24，STYLE-137）**：在四层基础上把
     `widgets.cpp` 拆为一控件一文件（group/checkbox/slider/button/field/
     list/combo/multicombo/keybind/color/confirm/tooltip/widget_core），
     共享工具移到 `widget_util.{h,cpp}`；`menu.cpp` 拆为
     `menu_frame/layout/tabbar/items/selectors/actions/tabctx/tooltip.cpp`，
     常量与内部工具集中到 `menu_internal.h`/`menu_util.cpp`。
     拆分由 `analysis/tools/split_layers.py` 按方法边界机械完成，
     函数体与注释逐字保留；CMake 源列表同步。构建通过；回归
     `split_save.png`、`split_confirm.png`、`split_deleted.png`、
     `split_{combo,keybind,color,tabctx,checkbox,multicombo,weapon}.png`
     全部通过（Presets 保存/删除确认、组合框、键位、颜色、tab 右键、
     Rage 复选框/多选/武器选择器）。

## 证据登记

| ID | 类型 | 位置 | 结论 | 置信度 | 复核状态 |
|---|---|---|---|---|---|
| BASE-001 | 文件哈希 | `gs (1)_dump.dll.i64` | 基线已固定 | 已确认 | 已复核 |
| BASE-002 | 文件哈希 | `gs (1)_dump.dll` | SHA-256 `4c2a58c1…a6b931` | 已确认 | 已复核 |
| BASE-003 | IDA 健康 | `analysis/evidence/ida_health.json` | 29,641 函数、8 段、反编译可用 | 已确认 | 已复核 |
| PE-001 | PE 导入 | `d3d11.dll` / `dxgi.dll` / `USER32.dll` | 直接导入 D3D11/DXGI/键盘/WndProc API | 已确认 | 已复核 |
| HOOK-001 | 反汇编 | `0x7FF88C750F00` | 临时交换链取 vtable，安装 Present/ResizeBuffers 等 Hook | 高 | 已复核 |
| GUI-001 | 伪代码+反汇编 | `0x7FF88C756600` | Present detour 顺序与延迟 WndProc 安装 | 高 | 已复核 |
| GUI-002 | 伪代码+反汇编 | `0x7FF88C756D20` | 获取 Device/Context/HWND，创建 RTV，初始化渲染器 | 高 | 已复核 |
| GUI-003 | 伪代码+字符串 | `0x7FF88C895BB0` | 自绘 DX11 渲染器；8 组着色器、输入布局、状态对象、字体 | 已确认 | 已复核 |
| GUI-004 | 伪代码 | `0x7FF88C80D290` | 主菜单绘制：动画、布局、背景纹理、tab 条、上下文菜单 | 高 | 已复核 |
| GUI-005 | 数据表 | `0x7FF88CAD5B40` | 339 条配置项描述，9 个顶级 tab | 高 | 已复核 |
| INPUT-001 | 反汇编 | `0x7FF88C755F80` | WndProc 读取 `menu_key`，keydown 边沿切换菜单 | 高 | 已复核 |
| INPUT-002 | 反汇编 | `0x7FF88C5A3498–0x7FF88C5A34C8` | `menu_key` 默认 `0x2D` = VK_INSERT | 已确认 | 已复核 |
| INPUT-003 | 伪代码 | `0x7FF88C75D9D0` → `816140/8162F0` | 菜单可见标志 `menu+65` 的翻转与关闭清理 | 已确认 | 已复核 |
| DX11-001 | 反汇编 | `0x7FF88C757230` | ResizeBuffers 前释放 RTV、调用原函数、重建 RTV | 已确认 | 已复核 |
| TEX-001 | 伪代码 | `0x7FF88C8A6710` | WIC 解码 → Texture2D → SRV，可选白色蒙版 | 高 | 已复核 |
| GUI-006 | 跳转表+反汇编 | `0x7FF88C819DA0` | 9 路 tab 页面 switch；case 地址与页面字符串已映射 | 高 | 已复核 |
| GUI-007 | 反编译 | `0x7FF88C593880/5938C0` | 配置项查找返回值指针（int/float 两类） | 高 | 待复核 |
| CTRL-001 | 反编译 | `0x7FF88C7B76D0` | section tab 控件；选中底色 `0xA3D41F`，未选中 `0x282828` | 高 | 已复核 |
| GUI-008 | 伪代码 | `0x7FF88C819DA0` | 72KB 页面构建器完整反编译（233,636 字符），9 个 tab case 全部展开 | 已确认 | 已复核 |
| GUI-009 | 伪代码 | `0x7FF88C82D3B0/82FB30` | Legit 子页（按武器）与 Visuals 子页（4 个 category switch） | 高 | 待复核 |
| STYLE-001 | 伪代码常量 | `0x7FF88C7BE890` 等 | checkbox/tab/group 的真实颜色常量（`0xCDCDCD`、`0x2F2F2F`、`0x282828`、`0xA3D41F` 等） | 已确认 | 已复核 |
| STYLE-002 | 伪代码 | `0x7FF88C59BD40` 第 1444-1447 行 | **MenuColor 默认值已确认**：RGBA(163,212,31,255)=`0xA3D41F`。内存顺序 R,G,B,A，重建的 `0xAABBGGRR` 打包应为 `0xFF1FD4A3`（已修正此前的 R/B 颠倒） | 已确认 | 已复核 |
| STYLE-003 | 反汇编+伪代码 | `0x7FF88C7BE890` / `7B1960` / `8A2610` | checkbox 几何：控件矩形 `150 × (text_h+1)`，行距 `+6.0`，外框 `8×8`/1px，内框 `6×6`@`+1`，文本 `(x+20, y-3)` | 已确认 | 已复核 |
| STYLE-004 | 伪代码 | `0x7FF88C89D270/89DB20` | 绘制原语签名：`89D270(ctx,pos,size,thickness,color)` 画 4 条边；`89DB20(ctx,pos,size,colorA,colorB,swap)` 填充双色框 | 高 | 待复核 |
| STYLE-005 | 伪代码 | `0x7FF88C7CD440/7E18A0/7CA440` | combo/slider 宽度 `layout.width-82`（为**单列内部**宽度）；group 游标 `(20,-3)`。**“不存在多列布局”的旧结论已被原版截图推翻**：实际是两列，见 E7 与参考图测量 | 已修正 | 待重做 |
| STYLE-006 | 伪代码 | `0x7FF88C7C8CD0/7C6100` | keybind 只画按键文本（无外框/标签），空闲白 alpha100/130、激活红 255，点击开 100×82 弹窗；color 外描边 `0x0C0C0C`、渐变条 `0x969696/0x646464` | 高 | 待复核 |
| STYLE-007 | 数据表+伪代码 | `0x7FF88CACA7F0` / `7BB3F0` | 表实际只有 **7 项**（Legit 武器类型子 tab，横向 x=27..467）；`+0x70 = 0x7FF88CACA860` 是另一个 float 数组（图标动画偏移），此前误读的第 7/8 项不属于按钮表。主 tab 几何由 STYLE-009 确认 | 已确认 | 已复核 |
| STYLE-008 | 伪代码 | `0x7FF88C7B3710` | 容器从父对象 `+80/+88` 取矩形，游标置为原点，滚动范围 = `layout+80 - (rect.y+rect.h)`；flags `0x20/0x40/0x40000/0x1000/0x8000` 待逐项确认 | 高 | 待复核 |
| STYLE-009 | 反汇编 | `0x7FF88C7BB3F0` | **修正**：`6306F0` 参数为 `(0, index*64)`，主 tab 是**左侧纵向**排列：x 固定 `6`，y=`21+index*64`。此前把 xmm1/xmm2 读反，误判为横向 | 已确认 | 已复核 |
| STYLE-010 | 伪代码 | `0x7FF88C80D290` / `7B2A10` / `7B3710` | “Main” 布局对象 `+44` 原点、`+52` 尺寸；原点经 `7B3670` 写入 GUI 上下文 `+80/88`，页面布局继承**整个菜单窗口矩形**；页内边距按页设置（case 6: +16 / width-36 / height-82） | 高 | 已复核 |
| STYLE-011 | 文本扫描 | `analysis/tools/scan_case_layout.py` | 9 个页面 case 均**不创建子布局**；仅 case 5（1 处）、case 6（6 处）修改布局矩形。`7B2C70` 创建布局时原点/游标为 0、尺寸取参数 | 已确认 | 已复核 |
| STYLE-012 | 待验证 | `7BB3F0` / `7B1960` | 页面控件默认从 Main 窗口原点排布，但未观察到 tab 栏推进游标；内容区如何避开 tab 栏未确认。重建暂用 `menu.y+48`，标 `TODO(evidence)` | 推断 | 待验证 |
| STYLE-013 | 伪代码 | `0x7FF88C7BB3F0` 尾部 / `7B33C0/7B3520/7B34D0` | tab 右键菜单：`"##tabctx"+idx` 布局（flags 0x40），用 `7B3670/36C0` 写 GUI+80/88，结束 `7B33C0(tabbar)` 恢复当前布局。`7B3520/34D0` 分别取布局原点/尺寸。该路径不是页面内容偏移 | 已确认 | 已复核 |
| STYLE-014 | 伪代码 | `0x7FF88C7D7AD0/7D6E70/7D6FB0/8A3D90` | tab 栏后重设画布：菜单打开时矩形 `(x+87, y+29, x+w-6, y+h-6)`，否则完整布局矩形；`8A3D90` 投影四角并设置裁剪。画布不产生页面下移 | 已确认 | 已复核 |
| STYLE-015 | 反汇编 | `0x7FF88C7BB58F` | tab 单元格 `(74,64)`（`ACAD00=74`、`CA771DC=64`），基点 `(6,21)`，**纵向**步进 64；8 个 tab 占 `x=6..80`、`y=21..533`；内容区在右侧。重建已改为纵向栏 | 已确认 | 已复核 |
| STYLE-016 | 反汇编 | `0x7FF88C7BD701` | tab 图标居中公式：`x=cell.x+w/2-text.w/2+off`，`y=cell.y+h/2-text.h/2-1+off`，`X=0x7FF88CA69F84=2.0`；控件可视高 `text_h+1`（不含 6px 行距）。重建已居中图标并修正 combo/color 高度 | 已确认 | 已复核 |
| STYLE-017 | 数据表+反汇编 | `0x7FF88CACA860` / `0x7FF88C7BB8E3` | 数组前 8 个浮点 `1,82,150,221,296,375,451,529` 是子 tab 的 x 锚点；图标分支按 `x=1+(anchor-1)*((state[+0x34]-100)/528)` 插值。此前误读的第 7/8 项即该数组 | 已确认 | 已复核 |
| STYLE-018 | 反汇编 | `0x7FF88C7C6188` | color 控件：位置 `(layout.x+layout.w-35+arg18, layout+0x48)`，尺寸 `17×9`（`ACAC90=17`、`ACAC7C=9`、`CA771CC=35`）；1px 外框 `0x0C0C0C`，内部 `0x969696/0x646464`。`layout+0x48` 含义待确认 | 高 | 已复核 |
| STYLE-019 | 伪代码 | `0x7FF88C7B3710` / `89D270` | 容器滚动只做游标位移（`cursor.y -= (viewport-rect.bottom)*scrollFrac`），未发现滚动条绘制；`89D270` 的第四参数是描边宽度，直边无圆角。重建 UI 已移除自绘滚动条 | 高 | 已复核 |
| STYLE-020 | 数据表+伪代码 | `0x7FF88CAF4A00` / `8959B0` | `menu_scale` 是 0..6 的索引，表 `[0(auto),1,1.25,1.5,1.75,2,2.5]`；索引 0 走 DPI 自动计算（夹在 1.0..2.5）。重建 UI 已改为索引取值，默认 1；DPI 自动缩放标 TODO | 已确认 | 已复核 |
| STYLE-021 | 伪代码 | `0x7FF88C6501B0/657E70` | 帧时间辅助：`6501B0=abs(frame_delta)`，`657E70=powf`；淡入淡出与 tab 切换的具体速率公式仍未还原 | 高 | 待复核 |
| STYLE-022 | 伪代码 | `0x7FF88C59BD40` / `7B76D0` / `80D290` | `menu_tab_anim_speed` 默认 1.0（float）；tab 步进 `scale*6000*speed`/帧；淡入淡出步进 `10*timeSource`（`7AA260` 时间源待确认）；3D 过渡 `1-(1-abs(dt)/600)*1.6` 夹到 `[0,1]` | 高 | 待复核 |
| STYLE-023 | 伪代码 | `0x7FF88C7AA290` / `7AA260` | 帧时间源：全局 float 由 `7AA290` 写入，单位秒，上限 0.1（`CA7717C`）；菜单淡入淡出线性 `alpha ±= 10*dt`。重建 UI 已改为线性 `10*dt` | 已确认 | 已复核 |
| STYLE-024 | 字体/数据 | `0x7FF88C895BB0` / `80D290` / `0x7ADE080` | 主 tab 是**纯图标**：名称仅用于搜索结果（`85B320` 拼接 `"Tab > group"`）；每个 tab 用独立图标字体（gamesense / legit_icon / visuals_icon / misc_icon / config_icon / icomoon），字形 `A/G/E` 或 `0xE900..E904`，字号 50–62。第 8 个 tab 名为 **Config**。重建 UI 已改为逐 tab 字体/字形 | 已确认 | 已复核 |
| STYLE-025 | 伪代码 | `0x7FF88C7B76D0` / `7F5690` / `80A140` | **两列布局算法**：`7B76D0(label, grid(gx,gy,gw,gh), flags,...)`；内容区 `size = parent.size - (128,54)`（660→W=532），`v66=(W-2)*0.218868=116`，`v67=(W-v66-2)/9=46`；`x=parent.x+102+gx*46`，`w=116+gw*46`，`h=46`（flag 0x400000）或 `67.804+row(gy+gh)-row(gy)`，row=43.8196*n。case 0: Weapon type(0,0,3,0,0x400000) x=102,w=254,h=46；Other(6,0,3,10,0) x=378,w=254,h≈506 | 已确认 | 已复核 |
| STYLE-026 | 自动提取 | `analysis/queries/66_extract_section_grids.py` | 9 个 case 共 21 个 section 的 grid/flags 全部提取（`section_grids.json`）：case0 两列 (0,0,3,0)/(6,0,3,10)；case1 (0,0,3,10)/(6,0,3,6)/(6,8,3,?)；case4/5/6/7/8 各有 2–3 个 section；case2/3 为全宽 (0,0,9,0)。`Other#AA` 高度待定 | 已确认 | 已复核 |
| STYLE-027 | 自动提取 | `67_section_controls.py` / `68_subpage_controls.py` | section→控件归属：case0 Other 24、case1 18/11/4、case4 50/31/5、case5 13/3/16、case6 Info 10、case7 cfg 11、case8 3/0/3；case0 Weapon type 由 `82B830` 提供 26 个控件，case2 由 `82D3B0` 提供 25 个，case3 由 `82FB30` 提供 212 个 | 高 | 已复核 |
| STYLE-028 | 自动提取 | `68_subpage_controls.py` | 子构建器 label/key 对齐：82B830 26/26 label/key；82D3B0 20/25 label、21/25 key；82FB30 212/212 label、204/212 key。group 项无需 key；Legit 少数动态标签待补 | 高 | 已复核 |
| STYLE-029 | 合并模型 | `build_ui_model_v3.py` / `ui_model_v3.json` | 统一 UI 模型：35 个 section、465 条控件记录；顶层 21 个 section 有 grid/flags，子页面内部 section（Aimbot/Enemy ESP 等）grid 待提取。每页规模：50/33/25/212/86/32/10/11/6 | 高 | 待复核 |
| BUILD-002 | 运行时缺陷修复 | `font.cpp` | 字体图集每次更新都重建 SRV，导致 `PSSetShaderResources` 使用悬空指针崩溃（cdb 定位 `d3d11!CContext::TID3D11DeviceContext_SetShaderResources_*`）；改为保持 SRV 稳定、`UpdateSubresource` 更新图集 | 已确认 | 已复核 |
| BUILD-001 | 构建/运行 | `reconstructed/build/gs_ui.exe` | MSVC 19.44 + CMake/Ninja 编译通过，程序可启动，Insert/点击可交互 | 已确认 | 已复核 |
| STYLE-030 | 反汇编+数据表 | `0x7FF88C7B76D0` / `7F5C40` / `7F5690` / `80A140`，`layout_constants.json` | **栅格公式**：content=(root.x+101, root.y+29, w-128, h-54)；cell_min=(W-2)*0.21886793；cell_step=(W-cell_min-2)/9；row(n)=n*43.8196；section x=root.x+102+gx*cell_step，y=root.y+30+row(gy)+a5，w=cell_min+gw*cell_step+a7，h=flags&0x400000?46:max(67.804+row(gy+gh)-row(gy)-a5-a6,33.902) | 已确认 | 已复核 |
| STYLE-031 | 反汇编 | `74_internal_section_grids.py` → `internal_section_grids.json` | 15 个内部 section grid 全部解析：Aimbot(0,1,3,9,a5=24)、Aimbot#Legit(0,2,3,8,-7)、Triggerbot(6,2,3,5,-7,17)、Other#Legit(6,9,3,1,-14)、Enemy ESP(0,2,3,8,-7)、Enemy models(6,2,3,8,-7)、Teammate ESP(0,2,3,8,动态,动态,1) 等；`Other#AA`=(6,8,3,2) | 已确认 | 已复核 |
| STYLE-032 | 反汇编+switch | `0x7FF88C82FB30` / `visual_category_bytes.json` | Visuals 分类映射按 case：0 Enemy ESP+Enemy models，1 Teammate ESP+Teammate models+Local player model，2 Entity ESP+Grenade ESP+World effects，3 View+HUD；分类按钮为图标 U+E1E0/U+E1E2/U+E128/'A'（字体 blob 未提取） | 已确认 | 待复核 |
| STYLE-033 | 数据表 | `config_descriptors.tsv` parent 列 | parent 列是描述项的顺序链（每项指向前一项），**不是可见性条件**；条件子项必须从页面构建器 if 块提取（E7g） | 已确认 | 已复核 |
| STYLE-034 | 重建+运行 | `screenshot_sections4.png` / `screenshot_menu_grid_660x560.png` | 两列 section 布局已接入：左列 x=102、右列 x=378（660 宽时），Aimbot gy=1 使得 y=29+43.82+24；程序可运行、可切换 tab | 已确认 | 已复核 |
| STYLE-035 | 重建+运行 | `screenshot_visuals_grid.png` | Visuals 页按分类过滤：分类 0 显示 Enemy ESP + Enemy models 两列；分类选择器占满 9 列；颜色块/按键提示因描述表缺行暂未显示（E7j） | 已确认 | 待复核 |
| STYLE-036 | 数据合并 | `ui_model_v3.json` → `gen_pages_data.py` | 描述表缺失的 keybind/color 控件已从挖掘序列按“前驱控件 key”插回：tab0 38→49 项、tab3 139→215 项；运行时内联绘制在上一行右端（`screenshot_keybinds.png`） | 已确认 | 已复核 |
| STYLE-037 | 数据表 | `off_7FF88CC460A0`（166 项）→ `key_name_table.json` / `key_names_data.cpp` | **按键显示文本表**：索引 0 = `"[-]"`（未绑定），1=`[M1]`，6=`[M5]`，8=`[BCK]`，45=`[INS]`，71=`[G]`，72=`[H]` 等；`7C8CD0` 用 `off_7FF88CC460A0[vk]` 绘制。默认 keybind 配置值为 0（参考图的 G/H/M5 是用户绑定，不是默认值） | 已确认 | 已复核 |
| STYLE-038 | 伪代码/流程 | `82_conditional_visibility.py` → `conditional_visibility.json` | **条件子项（E7g）已提取**：`8636F0 → 7AE7F0(key) → if(867B30(state)) → … → 7AEE00` 共 55 个折叠块；子控件 key 映射到父 key。重建 UI 已按父配置值隐藏子项（override 的 value 滑块默认隐藏，与参考图一致） | 已确认 | 已复核 |
| STYLE-039 | 数据表 | `config_descriptors.tsv` values 列 | `##` 布局 id 行的真实配置键在 values 列中（如 `##rage_hc_override` → `rage_hitchance_override_val`）；生成器改为优先取 values 中带下划线的标识符，修复 override/shot delay 等绑定 | 已确认 | 已复核 |
| STYLE-040 | 数据合并 | `gen_pages_data.py` / `screenshot_groups.png` | **分组头（E7b）已接入**：以描述表顺序为骨架，用挖掘序列叠加 `7CA440` group 头与内联 keybind/color；group 后同名控件的标签被抑制（Minimum hit chance / Minimum damage / Accuracy boost）；group 后的 keybind 按 label 归属（Force lethal shot / Force body aim） | 已确认 | 已复核 |
| STYLE-041 | 数据合并 | `7C08D0/7C0970` 挖掘种类 | `slider_float` 映射为 `ItemType::Slider` + `reserved=1`，使用 `get_float/set_float` 与 `%g` 显示（fog/light/thirdperson 等） | 已确认 | 待复核 |
| STYLE-042 | 反汇编+常量 | `7FF88C7E18A0` / `slider_combo_consts.json` | **slider 几何**：宽度 `clamp(layout.width-82, 63, 202)`（`ACAD0C=82/ACACF0=63/ACAD50=202`）；标签 x 偏移 `-20`（`ACADA4`）与 y `5.2`（`ACAC78`）；栏后 `+4`（`A771A4`）；值文本高度 `12`（`A69F94`）。重建按参考图采用 30px 滑块块、栏下方值文本与 `-/+` 端点标记 | 已确认 | 待复核 |
| STYLE-043 | 截图对比 | `screenshot_menu_current_660x560.png` / `compare_e7i_side_by_side.png` | **E7i 首轮比对**：像素扫描确认 section 左边界 x=101/右列 x=378、左列右边界 355、section 顶边 y≈29/97 与参考图差 ≤2px；分组 slider 改为紧凑块（group 16px + 空标签 slider 18px）、group 文本回到内容 x、section 标题粗体 | 已确认 | 已复核 |
| STYLE-044 | 数据绑定 | `rage_active_weapon_cfg` | 武器选择器初值改为读配置（0..6），点击后写回；不再固定 Global | 已确认 | 已复核 |
| STYLE-045 | 反汇编+常量 | `7E18A0`、`84_slider_geometry.py`、`widget_consts_more.json` | **滑块几何**：宽 `clamp(layout.width-82,63,202)`（layout.width=section 254 → 172）；标签 `cursor+(20,-5.2)`；栏 `label+text_h+4`，高 6；值粗体居中填充末端 `bar.y-1`（白 a200 + `0x0F0F0F` 描边）；轨道 `0x34/0x48` 5px 渐变 + 1px 底边；推进 12/30 | 已确认 | 已复核 |
| STYLE-046 | 反汇编+常量 | `7CA440/7BE890/7CD440/7B1960` | **组/复选框/下拉几何**：组 `cursor+(2,-3)` 仅文字、推进 18；复选 8×8 外框+6×6 双色内框（accent/a180）、推进 19；下拉高 20、内部 `0x1F/0x24`、白 a136 文本、三角箭头、推进 26/38；游标推进公式 `rect.h+6` | 已确认 | 已复核 |
| STYLE-047 | 数据表+参考图 | `config_descriptors.tsv` key 列 | **控件标签语义**：标签 = key 中 `##` 之前文本；`##` 开头不画标签（Target hitboxes、Multi-point scale、Visuals 样式下拉、override 滑块）。生成器已修正并重生成 | 已确认 | 已复核 |
| STYLE-048 | 反汇编+字符串 | `87-90_limiters_*`、`819DA0@0x81b4xx` | **Limiters**：组头 `Limiters`；`Max kills per round`（`rage_limiter_max_kills`，0..10，`%d`）；`Delay between kills`（`rage_limiter_kill_delay`，0..10000 ms，`%.1fs`，`reserved=2` 映射） | 已确认 | 已复核 |
| STYLE-049 | 反汇编+字符串 | `91_aa_keybinds.py` → `aa_keybinds.json` | **Anti-aim 键位键名**：`aa_enabled_key`、`aa_freestanding_key`、`aa_manual_left/right/forward`、`aa_jitter`、`aa_spin`；Manual yaw 组按 819DA0 顺序插入；Anti-aim 下拉/滑块真实键 `aa_pitch/aa_yaw_base/aa_disablers/...` 由值列恢复 | 已确认 | 已复核 |
| STYLE-050 | 截图逐行测量 | `screenshot_e7a4c3.png`、`compare_e7a4c_final.png`、`2026-11-23_widget_geometry.md` | **660×560 逐行对齐**：section 顶、复选框/文本 ink、combo 框、三条滑条、组标题、override 行与参考差 ≤2px；具体数值见证据文档第 9 节 | 已确认 | 已复核 |
| BUILD-003 | 工具 | `analysis/tools/capture_ui.ps1`、`compare_shots.py`、`measure_ref.py/measure_shot.py` | 自动启动/展开菜单/点击 tab/截图流程；**必须 `SetProcessDPIAware`**，否则 DPI 虚拟化导致截图偏移。另修正 layout.ini 的 MenuColor 字节序（`0xFFA3D41F`→`0xFF1FD4A3`）与 menu_scale 索引（100→1） | 已确认 | 已复核 |
| STYLE-051 | 反汇编+资源 | `92-98_*` 查询、`weapon_glyph_table.json`、`weapon_sprite.svg`、`weapon_profiles_montage.png` | **武器选择器图标**：`7D87F0` 表 `""/Y/a/Z/J/A/G/h`；字体 `qword_CE163B0`（tab_icon.ttf 47320B）字形，参考图 Pistol bbox 重建/参考 = (293,334,46,61)/(294,334,46,61)；`J` 走 `7D8630` 的 5408B SVG（左轮），尺寸 32.8125×20，右缘=文本右-28。重建已按 19px 字形 + 预栅格化 PNG 实现 | 已确认 | 已复核 |
| BUILD-004 | 渲染管线 | `renderer.cpp/.h`、`gen_weapon_sprite.py`、`weapon_revolver_png.h` | WIC PNG 解码 → Texture2D/SRV → Sprite 阶段贴图绘制（`load_png`/`draw_image`），供武器 SVG 与后续纹理使用；修复 UV 全 0 导致贴图不可见 | 已确认 | 已复核 |
| STYLE-052 | 反汇编+字体 | `99_visual_cat_fonts.py`、`visual_category_bytes.json`、`screenshot_e7l.png` | **Visuals 分类图标**：类 0–2 = Segoe UI Symbol 26px 的 U+E1E0/E1E2/E128（`qword_CE16438/440/448`）；类 3 'A' 的字体 `qword_CE163E0` 是 icomoon（16376B），其 cmap 无 'A' → 原版可能为空。重建已接入 Segoe 图标 | 已确认 | 已复核 |
| STYLE-053 | 反汇编+常量 | `101/102/103_*`、`frame_consts.json`、`sub_7FF88C7B3710_full.disasm.txt`、`compare_e7h_final.png` | **菜单外框**：`7B3710` 默认样式；暗底 `0x0C0C0C`、6 圈描边（2px 步进，灰度 0C/3D/2B/2B/2B/3D）、顶边暗条 `(x+6,y+6,w-12,4)`、横向渐变 `0x37B1DA→0xCC46CD` 与 `0xCC46CD→0xCCE335`（y+7,h=2）、alpha119 线、`0x060606` 内带；`89DB20` swap=0 横向、swap=1 纵向。重建已实现主体，圆角底板/侧底装饰待做 | 已确认 | 已复核 |
| STYLE-054 | 反汇编+常量 | `104_frame_side_consts.py`、`frame_side_consts.json` | **外框侧/底部装饰**：`89C5D0(0x282828,80×21)`、`89D7C0(0x0C0C0C,(6,533,74,h-539))`、黑/灰条 y≈533/534；常量 `ACAD7C=533/ACAD80=534/ACAD84=560/ACAD88=660`。白色圆角底板由 `8A4550→8AAC30/8B10B0` 圆角网格生成，重建未实现（参考图 1px 亮灰行或源于此，`TODO(evidence)`）；可见差异 ≤2px | 已确认 | 已复核 |
| STYLE-055 | 反汇编+字符串 | `105-110_*`、`all_strings.json`、`option_arrays.json`、`screenshot_e7l_popup.png` | **下拉选项标签**：values 为空格分隔；只有等于二进制独立字符串的连续 token 才合并（n=4..2）。武器枚举恢复为 8 项（Global…Pistol、Zeus，Zeus 用 `h` 字形）；`Aimbot only`/`Local view`/`At targets`/`On shot`/`Slow motion`/`Freeze time`/`Mouse override`/`US East`/`SG 553 / AUG` 等恢复。选择器弹层扩为 8 项 | 已确认 | 已复核 |
| STYLE-056 | 反汇编+资源 | `111-118_*`、`menu_textures.json`、`menu_bg_a/b.png`、`menu_texture_users.json` | **menu_bg_a/b 用途**：80D290 延迟加载到 menu+0x30（1136×941）/ +0x38（49×37）；2D 绘制链无消费者（仅判空），参考图空白区域完全均匀（无低透明线稿）→ 判为 3D 菜单/过渡资源（E4 TODO）。白色圆角底板来自 renderer+192（`7FA310`），与 menu_bg 无关 | 已确认 | 已复核 |
| STYLE-057 | 运行时验证+修复 | `h3_behavior_test.ps1`、`h3_resize_test.ps1`、`H3_behavior.json`、`H3_resize.json`、`2026-11-23_H3_runtime.md` | **H3**：Insert 切换/隐藏保存、复选框点击、滑块拖动（50→80）、键位捕获（0→77 M）、Resize 1600×900→1000×650 后存活且菜单 clamp、优雅退出保存——全部 PASS。发现并修复复选框命中区过宽（`max(150,row.w)` → 恒 150，7BE890），修复前点击热键提示会误切换复选框 | 已确认 | 已复核 |
| STYLE-058 | 源码对照+运行时 | `2026-11-23_H2_source_vs_db.md`、`h2_slider_step_test.ps1`、`H2_slider_step.json` | **H2 首轮逐条对照**（复选框/滑块/下拉/分组/键位/颜色/tab/外框/武器/输入）。新增滑块 `-/+` 点击区（7E18A0 的 12×12 区域，步进 1.0 夹取），50 +3 −1 → 52 持久化验证通过；登记剩余缺口（下拉弹层、键位弹窗、tab 右键、a3 高亮、颜色渐变、浮点步进、圆角外框、悬停动画） | 已确认 | 已复核 |
| STYLE-059 | 缺口审计 | `2026-11-23_H4_gap_audit.md`、源码 TODO 扫描、TASKS 未完成项 | **H4**：全部源码 TODO(evidence)、证据未证实项与 TASKS 未完成项汇总；关闭陈旧项（E6b7/E6b10/E6b6/E6d/E6b13e/G6）；剩余缺口分 A/B/C/D/E 并给出建议顺序（弹层 → hover → 外框 → 细节 → 数据 → 生命周期 → H3b）；源码注释已同步清理（MenuColor 默认值、几何证据化、武器图标已实现等） | 已确认 | 已复核 |
| STYLE-060 | 反汇编+运行时 | `121/122_*`、`sub_7FF88C7CC3F0_combo_item.c`、`sub_7FF88C7C0A00_full.c`、`H4a_combo_popup.json` | **下拉弹层（H4a）**：`7C0A00→7CD440→7CC3F0`；弹层位于框底+1、宽=框宽、行高20、`min(count,8)` 行、高 `rows*20+2`；外框 `0x0C0C0C`+内层 `0x232323`；行悬停 `0x191919`（+1 内缩）；文本 x+7、选中/悬停粗体、选中=MenuColor 否则白 a200。重建已重写 `draw_combo_popup`；Double tap mode 选择第 2 行 0→1 持久化验证通过；高度动画/右侧裁剪 TODO | 已确认 | 已复核 |
| STYLE-061 | 反汇编+运行时 | `123-126_*`、`sub_7FF88C7C8CD0_keybind.c`、`sub_7FF88C7D9C90_keypopup.c`、`H4b_keybind_popup.json` | **键位弹窗（H4b）**：`7C8CD0`→100×82（`7D9C90` 内容、容器 `0x100046`），位置文本 `(x-109,y-2)` 夹取到菜单窗口；`0x0C0C0C`+`0x232323`；四行 18px（Always on/On hotkey/Toggle/Off hotkey）复用 7CC3F0 行样式；行点击写 style、按键写 key、ESC 清零、外部点击关闭。重建 `draw_keybind_popup`+`key_style_key` 已实现；验证 style 0→2、key 77、ESC→0 持久化 | 已确认 | 已复核 |
| STYLE-062 | 反汇编+运行时 | `127_tabctx_consts.py`、`tabctx_consts.json`、`sub_7FF88C7BB3F0` 尾部、`H4c_tabctx.json` | **Tab 右键菜单（H4c）**：`##tabctx_<idx>` 容器 flags 0x40，位置 `(cell.right+3, cell.top+2)`、96×59（`ABB52C=96/ACACE4=59`）；Export/Import/Reset tab 三行 18px（7CC3F0 行样式）；ESC/外部点击关闭。重建已实现（右键转发/菜单/关闭）；行目标 5B2320/5B7360/5B1750 未还原（仅关闭，不伪实现）。验证：菜单打开时首击仅关闭、次击才切换复选框；ESC 变体一致 | 已确认 | 已复核 |
| STYLE-063 | 反汇编 | `128/129_*`、`sub_7FF88C7D6710_hover.c`、`sub_7FF88C7BF2B0_tooltip.c`、`tooltip_disasm.json` | **Hover 核查（H4d，负结论）**：无 hover 颜色动画（瞬时命中分支）；7D6710 为悬停矩形/z-order/滚动状态，7AFD60 为弹层输入门控。Tooltip（7BF2B0）：3.0s 延迟、鼠标+(12,12)、`0x232323`/`0x3C3C3C`、内边距 10、文本内缩 5、`0xCDCDCD`/`0x90D29C`、`\n` 分行（12）+ 每行 8 段、控制字节 1/2 粗体、3/4 高亮。文本表待采集（H4d2） | 已确认 | 已复核 |
| STYLE-064 | 反汇编+像素 | `130/131/132_*`、`frame_finish.json`、`white_base_xrefs.json`、`frame_bar_consts.json`、`screenshot_e7a4b.png`、`compare_e6b15b.png` | **外框收尾（E6b15b）**：参考图水平偏移 +2。横截面 inset0 暗边 / 1 `0x3D` / 2-4 `0x232323` / 5 `0x3D` / 6+ body（0x2B 描边被暗底覆盖）；底部 `ACAD7C=533` 1px `0x232323` 分隔线 x+103→右边框（绘于内容之上）。重建已重写边框并加分隔线；白色圆角底板（8A4550+renderer+192）因无圆角原语不可见 → E6b15c；背景噪点 TODO | 已确认 | 已复核 |
| STYLE-065 | 反汇编+字符串 | `133_accboost_options.py`、`accboost_options.json` | **Accuracy boost 选项修正（E7l）**：字符串表 0x7FF88CADEDxx 为 Low/Medium/High/**Maximum**（无 Off）；`kOpts2` 原为 Off/Low/Medium/High，已改为 Low/Medium/High/Maximum；参考图选中 Maximum（值 3）现显示正确 | 已确认 | 已复核 |
| STYLE-066 | 反汇编+像素 | `134-136_*`、`other_section_strings.json`、`rage_other_window.disasm.txt`、`rage_aa_window.disasm.txt`、`screenshot_e7a4b.png`、`our_highlight_3x.png` | **Rage Other 栏目构成（E7l3）**：解码 Other 栏目 13 组控件顺序（Refine shot/Extrapolation/Log missed 均存在）；AA 分区归属经 STYLE-067 更正为 case 1。参考图为旧版：无上述三项、另有 On shot 组合框与 Maximum peak distance（DB 无），DB 优先。复选框 a3=1 → 标签 `0xB6B665`（Remove recoil/spread/Double tap），重建以 reserved bit2 实现并经截图像素验证 | 已确认 | 已复核 |
| STYLE-067 | 反汇编 | `137_aimbot_builder_callers.py`、`aimbot_builder_callers.json`、`tab_count.json`、`rage_aa_window.disasm.txt` | **Tab/分区归属（E7l4）**：`80D290` 对 `7BB3F0` 有 8 处展开调用 → 8 个主 tab（Lua 无独立 tab）；`82B830`（Aimbot 分区）仅在 case 0 区域被调用；`0x81B753` 的 AA 分区位于 case 1（0x81B6A1 jumptable case 1）。故 kSec0 三分区与 DB 一致，不合并；参考图“Rage 含 AA”为旧版差异 | 已确认 | 已复核 |
| STYLE-068 | 反汇编+运行时 | `139_tooltip_map.py`、`tooltip_map.json`、`gen_tooltips.py`、`check_tooltip_coverage.py`、`screenshot_tooltip*.png` | **延迟 tooltip（H4d2）**：7BF2B0 语料 42 处调用 → 40 条唯一文本（键为控件配置键/隐藏标签）；生成 `tooltips_data.cpp`（43 条含 3 别名）。渲染：3.0s 悬停、鼠标+(12,12)、`0x232323`/`0x3C3C3C`、内边距 10、文本内缩 5、行距 2、`\n` 分行 ≤12、控制字节 1/2 粗体、3/4 高亮（`0xCDCDCD`/`0x90D29C`）。截图验证单行与两行+粗体；30/43 匹配当前控件，其余为 misc 键位缺失与 `##log_miss_col` 键名问题 | 已确认 | 已复核 |
| STYLE-069 | 反汇编+像素 | `140_rounded_prim.py`、`rounded_prim.json`、`check_corner_radius.py`、`rounded_radius_check.json` | **圆角核查（E6b15c，负结论）**：7AE1B0 半径 vec=(0,0)，7AE320 第 4 参数（7B3710 外框、7BF2B0 tooltip）恒 0，89D7C0 第 5 参数在菜单调用点为 0；参考图角部（x105,y40 / x105,y54-61）为直角。菜单无需圆角原语，矩形绘制与 DB 一致；renderer+192 白底板网格被覆盖不可见。撤销“圆角缺失” TODO | 已确认 | 已复核 |
| STYLE-070 | 运行时截图 | `H3b_hidden.png`、`fade/*.png`、`H3b_resize.png`、`H3b_combo.png`、`H3b_keybind.png`、`H3b_weapon.png`、`H3b_color.png`、`H3b_visuals.png`、`h3b_fade_probe.ps1` | **H3b 视觉复验全部通过**：隐藏态全透明（透出桌面）；淡出 ~30ms 内 (33)→(25)→(23)→(21) 递减至透明（淡入同曲线）；Resize 1000×650 菜单 clamp (120,90) 完整渲染；下拉/键位/武器/颜色/tooltip 弹层与 Visuals 分类页显示正常。遗留颜色弹窗样式简化（7C6100 未解码，TODO） | 已确认 | 已复核 |
| STYLE-071 | 反汇编+运行时 | `141-144_*`、`tab_actions.json`、`import_file.json`、`tab_key_check.json`、`H4c2_tab_actions.json` | **Tab 导出/导入/重置（H4c2）**：剪贴板格式 `<类型>\|<键>=<值>`（5EA850 读 CF_TEXT）；类型字母 b/i/f/c/s；tab 归属由 5C31D0 前缀表（见 widget_geometry §23）。重建 `export_tab/import_tab/reset_tab` + `Config::reset_key`；验证导出 60 条 rage 键、导入 42、重置默认 50 均持久化。颜色文本编码与复选框键类型待复核 | 已确认 | 已复核 |
| STYLE-072 | 反汇编+字符串 | `145_config_types.py`、`config_types.json`、`check_config_types.py` | **配置类型核查（E7l8，更正）**：DB 导出前缀字符串仅 29 条（Skins/Chams/config_name：b 9、i 11、f 2、c 3、s 4），这些键均未注册，现有键无类型冲突；“复选框键应为 b\|”推断撤销（导出类型由 5B2320 运行时决定，未解码）。`config_name` 为字符串键但页面当作 Checkbox（E7l10） | 已确认 | 已复核 |
| STYLE-073 | 反汇编+截图 | `146-148_*`、`misc_keybinds_window.disasm.txt`、`misc_movement2.disasm.txt`、`patch_misc_keybinds.py`、`H4_e7l6_misc.png` | **Misc 键位补齐（E7l6）**：Miscellaneous/Movement 每个功能复选框后均有 `7C8CD0` 键位（knifebot/zeusbot/blockbot/last_sec_obj/airstrafe/avoidcol/jumpbug/crouchair/rampboost/edgejump/stopedge/slowwalk，标签 `<feature>_key`）。页面插入 12 项并更新 kSec4（47 / 47+29 / 76）；生成器同步 EXTRA_KEYBINDS 与 accboost 选项修正。截图验证 12 个 `[-]` 提示、布局无偏移；对应 tooltip 生效 | 已确认 | 已复核 |
| STYLE-074 | 反汇编+截图 | `149_logmiss_color.py`、`logmiss_color.disasm.txt`、`patch_logmiss_color.py`、`H4_e7l7_tooltip.png` | **Log-miss 颜色键（E7l7）**：`rage_log_missed` 复选框后的颜色控件（7C6100 @0x81B36E）标签与键均为 `misc_log_miss_color`；重建改为 `Color/##log_miss_col/misc_log_miss_color`，生成器同步。悬停显示 “Ragebot shots that did not connect, with the hitbox, hitchance, damage and the reason the bullet missed.” | 已确认 | 已复核 |
| STYLE-075 | 反汇编+截图 | `7BB3F0` 正常/0x20000 分支、`150-155_*`、`weapon_glyph_strings.json`、`multiselect*.json`、`fix_tabs_crop.png`、`fix_topright_crop.png`、`multicombo_box.png` | **用户反馈批次**：tab 选中样式（无底色；idle 0x65/hover 0xC8/selected 0xFFFFFF）、右上角闭合（边框环带后绘）、Multi-point 多选（7C5C10：", " 连接、空为 "-"、行切换位不关闭，`ItemType::MultiCombo` 已验证 mask 1→4、显示 "Head, Stomach"）、keybind 绑定复核（[M] 持久化）、Global 字形为空（DB 记录）、tab 动画公式复核（dt*6000，约 0.1s）。待继续：颜色弹层（7C6100）、Legit 子 tab 条（0x20000 分支） | 已确认 | 已复核 |
| STYLE-076 | 反汇编+运行时 | `156/157_*`、`sub_7FF88C7C6100_full.c`、`color_popup_consts.json`、`color_popup_new.png`、`color_popup_test.ps1` | **颜色控件弹层（U6）**：7C6100 弹层 = 86×59 的 Copy/Paste/Reset 三行菜单（位置色块底部+3、容器 0x40）；Copy `%02X%02X%02X%02X`、Paste 解析 `%2x`×3-4（A 缺省 255）、Reset 查默认否则白色；左右键切换弹层。重建重写 `draw_color_popup`+剪贴板辅助+`has_default`；验证 Copy `FFFFFFFF`、Paste→`0x44332211`、Reset→`0xffffffff` | 已确认 | 已复核 |
| STYLE-077 | 反汇编+运行时 | `158/159_*`、`legit_tabs_7FF88C81D100.disasm.txt`、`legit_tab_labels.json`、`U7_legit.png`、`u7_legit_test.ps1` | **Legit 子 tab 条（U7）**：7 次 `7BB3F0(..., 7, 0x820000)`，标签 `off_7CC46688[i]`、字体 CE163A8；子 tab 风格 0x282828 条 + 选中格 0x0C0C0C、文字 白/0xC8/0x65；点击写 `legit_active_weapon`。重建 `draw_weapon_tabstrip` 经 flags 0x800000 分流，移除原错误分支；截图 7 格正确，点击 AWP→3 持久化；y/高/圆角 TODO | 已确认 | 已复核 |
| STYLE-078 | 反汇编+运行时 | `160_*`、`colctx_picker.json`、`sub_7FF88C7C6100_full.c`（0x7C69C0-0x7C6890）、`U_sel_picker.png`、`color_picker_probe.ps1` | **用户第二轮**：外层 tab 动画改上下（80D290 偏移应用 Y；慢速抓帧 y 99→87→83→79→75）；Legit 武器子 tab 左右（独立 weapon_anim）。颜色选择器 = 左键 180×175 HSV 面板（SV 方块 + 6 段色相 + alpha 条，0x3C3C3C/0x282828，拖拽写 RGBA；7B1E00 内缩 TODO），右键 Copy/Paste/Reset；验证拖动 → 0xF28A8AC4。keybind 命中区扩到行右缘；配置加载未知键 0x.. 值按 Color 解析 | 已确认 | 已复核 |
| STYLE-079 | 反汇编+常量+运行时 | `161-165_*`、`sub_7FF88C7B1E00_colorpick.c`、`colorpick_rects*.disasm.txt`、`picker_sizes.json`、`picker_off.json`、`U_sel_picker.png` | **取色面板精确几何**：SV `(5,5,150,150)`、竖直色相条 `(160,5,15,150)`（hue=1-(mouseY-y)/h）、水平 alpha 条 `(5,160,150,10)`（alpha=(mouseX-x)/w）；7B1E00 拖动模式 0/1/2。`draw_color_picker` 已按此重写；验证拖动 → `0xE68888C2` | 已确认 | 已复核 |
| STYLE-080 | 反汇编+运行时 | `166_tooltip_callers.py`、`tooltip_callers.json`、`check_tooltip_coverage2.py`、`tooltips_data.cpp`、`U_multipoint_tooltip.png` | **Tooltip 语料完整性（H4d3）**：全库 7BF2B0 调用 43 处，仅来自 819DA0(31)/82B830(7)/82FB30(4)，语料完整；别名感知覆盖 42/42。补录 Multi-point 多选后文本（MANUAL → `rage_multipoint_hitbox`），表共 44 条；悬停验证显示正确 | 已确认 | 已复核 |
| STYLE-081 | 字符串表+运行时 | `config_types.json`、`gen_defaults.py`、`defaults_data.cpp`、`u_e7l11_export.ps1`、`misc_movement2.disasm.txt` | **动态键注册（E7l11）**：25 个 Skins/Chams 键按 DB 类型加入默认表（244→269；颜色默认白色 TODO）；4 个字符串键留 E7l10。导出验证：Skins `b/i/f|sc_*` 类型正确、Visuals `b|chams_player`/`c|..._col=FFFFFFFF`。E7l12：第二个 stopedge_key 为条件重复绘制（先读 `misc_stopedge_key_style`），非独立控件 | 已确认 | 已复核 |
| STYLE-082 | 参考图+反汇编 | `tab3.png`、`tab1/tab2.png`、`167_legit_glyphs.py`、`legit_glyphs.json`、`U12_legit_icons.png` | **逐 tab 参考接入（U11/U12）**：tab1/tab2 内容与 DB 一致；tab3 证明 Legit 武器子 tab 为纯图标——字形 `off_7CC46688 = G,A,P,W,Z,a,d`、无文字、无选中格底色、底部 0x3D 分隔线、选中白/空闲 ~0x96；重建 `draw_weapon_tabstrip` 改为 `weapon_font_` 30px 图标绘制，截图与 tab3 一致 | 已确认 | 已复核 |
| STYLE-083 | 参考图+运行时 | `tab4.png`、`icomoon_glyphs.png`、`patch_visuals_tab4.py`、`patch_ammo_style_parent.py`、`patch_sec3_ranges.py`、`U11_tab4_compare4.png` | **Visuals 对照（U11）**：分类图标 = icomoon U+E901/E902/E903/E900（DB Segoe 标签串不重现参考，记录差异）；隐藏条件子控件保持附着行；Player 键改 `chams_player/_xqz` 并补色块；材质/弹药/血条样式组合框条件化；Ragdolls 色块后置；kSec3 区间 16→18、后续 +2。遗留 Ragdolls “-” 选项向量与字号微调 | 已确认 | 已复核 |
| STYLE-084 | 参考图+字符串+运行时 | `tab5.png`、`168/169_*`、`log_colors.json`、`log_wep_color.json`、`patch_log_colors.py`、`patch_autobuy_util.py`、`U11_tab5_compare.png` | **Misc 对照（U11）**：补四个日志颜色块（DB 字符串含 `##log_dam_col`/`##log_dam_taken_col`；wep 键动态拼接推断标 TODO）；kSec4 区间 47→51 / 51 / 80；`misc_autobuy_util` parent 补 `misc_auto_buy`。遗留日志默认颜色与 grenade-release 行内组合框（U14） | 已确认 | 已复核 |
| STYLE-085 | 参考图+字符串+运行时 | `tab6.png`、`170_skin_colors.py`、`skin_colors.json`、`patch_skins_tab6.py`、`patch_skin_group_parents.py`、`U11_tab6_compare3.png` | **Skins 对照（U11）**：隐藏 item-schema 残留空控件；Weapon skin 顶部项去掉错误 parent（Quality/Seed/Override/Apply 常显，恢复分组标签）；新增 `sc_color1..4` 四色块并给 `draw_color` 加 slot 支持同排多色块；kSec5 14→18。遗留自定义搜索/列表/name tag/keychain/stickers（U16）与颜色默认（U17） | 已确认 | 已复核 |
| STYLE-086 | 参考图+字符串+运行时 | `tab7.png`、`171/172_*`、`players_colors.json`、`players_actions.json`、`patch_players_sections.py`、`patch_players_keys.py`、`U11_tab7_compare2.png` | **Players 对照（U11）**：分区重构为 Players/Information(空)/Adjustments(6,3,3,4)/Actions；真实键 `plr_wl`/`plr_prio`/`plr_disablevis`；新增 `plr_wl_color`/`plr_prio_color` 色块；`player_hitboxes` parent 条件化；`plr_search` 隐藏。遗留玩家卡片/搜索/列表/文本框/按钮（U18）与颜色默认（U19） | 已确认 | 已复核 |
| STYLE-087 | 反汇编+常量 | `173-180_*`、`geo_*`、`layout_consts2.json`、`slider_consts.json`、`keybind_combo_consts.json`、`2026-11-23_layout_geometry.md`、`U_geo_fix_compare.png` | **逐控件布局比例**：layout 字段与 `rect.h+6` 前进公式；分组 `cursor+(20,-3)`；复选框 `150×(text_h+1)`/8×8/6×6(+1)/标签 `+(20,-3)`；滑块标签 `+(20,-5.2)`、滑条 `+(0,text_h+4)` h6、宽 `clamp(w-82,63,202)`、前进 30/12；下拉宽同公式、标签 y -5/-6、h20、前进 38/26；颜色 `x=origin.w-35+arg18`、`y=上一行`、17×9；键位文本 `(rect.x+text_w, rect.y+1)`。源码修正分组/复选框/下拉标签 dy；遗留下拉隐藏分支、键位 rect、多色块 arg18 | 已确认 | 已复核 |
| STYLE-088 | 反汇编+常量 | `181_text_draw.py`、`text_draw.json`、`keybind_text.disasm.txt`、`geo_7CD440.disasm.txt`、`U21_fix_compare.png` | **U21 布局遗留**：下拉隐藏盒 y = `-(text_h/3)-2`（特殊 `-text_h/3`；12px → -6/-4）；键位 rect `x=layout.right-text_w-19+arg18`、`y=上一行`，文本右对齐（8A0C90 flag 2），arg18=0；颜色块 y=上一行行顶（非居中）。重建修正键位对齐（right-19）与颜色 y；遗留右对齐纵向基准、多色块 arg18、复选框 arg18 全集 | 已确认 | 已复核 |
| STYLE-089 | 反汇编+像素 | `182_callsite_args.py`、`callsite_args.json`、`text_8A0C90.c`、`U22_hint_3x.png`、`U22_swatches_4x.png` | **U22 调用点参数**：8A0C90 对齐 a5=1 居中/a5=2 右对齐（坐标 floor）；复选框 arg18 186/186 全为 20；键位未设 xmm3（按 0）；颜色 arg18 -20/-40（步进 20px，重建 slot×20）；键位纵向锚点 = 上一行 y+1（参考墨迹实测吻合）。重建修正键位 +1 与色块 20px | 已确认 | 已复核 |
| STYLE-140 | 反汇编+证据 | `302-311_u28_*.py`、`pseudo/u28_*`、`u28_*_gesture_block/apply/creation.disasm.txt`、`2026-11-24_section_gesture_semantics.md` | **U28 结论（否定+修正）**：section 无可移动/缩放状态。`7B76D0` 入口 `flags\|=0x20`（0x7B7759），创建 flags `\|0x100020`（0x7B8120）；`7B0DD0` 的 0x20 分支用 `+0x128(gx)/+0x12C(gy)` 算栅格 origin，`7B12B0` 的 0x20 分支用 `+0x120(gw)/+0x124(gh)/+0x12C(gy)/+0x130/+0x134` 算 section 尺寸（67.804+row(gy+gh)-row(gy)-a5-a6，min 33.902），均不读写 +201/+202。**Main+203** 每帧在 7B3710 重算：`!(flags&0x20)&&!(flags&0x40)&&7AFB30==0`（0x7B3942），7B6360/7B0DD0/7B12B0 读取。**scrollbar**：7B9C60 由各页构建器在每个 section 后调用，右缘带 `x+w-14`、顶部 y+8、底部 y+h-11、滑块 min 20、`+312` 滚动分数、滚轮 `GUI+660`；拖动时把父 layout 改名 `"__scrollbar__"`，7AFB30 因此拒绝 Main 手势。几何上 section 右缘 = `menu.right-28`，滚动条距 15×15 角 13px，**不覆盖角落**。STYLE-019“无滚动条”作废。持久化：layout 按名字缓存于 config+8（7B2A10/7B2C70），layout.ini 只存 Main 7 键，section 几何不落盘。遗留：+128/+208 命中容器构成（U30）、section 滚动条重建（U29） | 已确认 | 已复核 |
| STYLE-139 | 源码实现+运行时 | `reconstructed/src/menu/menu_gesture.cpp`、`menu.h`、`menu_frame.cpp`、`menu_layout.cpp`、`analysis/tools/u27_gesture_probe.ps1`、`u27_*.png`、`2026-11-24_resize_algorithm.md` | **U27 Main 移动/缩放在重建工程落地**：`80D290` 解析/帧末回写 Main、`7B0DD0` 整窗移动、`7B12B0` 右下 15×15 缩放、`8199A0` 10-int 快照 + 500ms 防抖。宽度改变走 9 列栅格（`cell_min=(W-2)*0.21886793`、`cell_step=(W-cell_min-2)/9`），高度改变走 `row(n)=n*43.8196+(n>=10?max(0,h-562):0)`。探针（PostMessage 拖拽 + `PrintWindow(PW_RENDERFULLCONTENT)`）：100% 660×562→830×631 且重启保持；移动 (+60,+30)→(530,199)；最小钳 660×560；`misc_lock_menu_layout=1` 拒绝缩放但允许移动；125%（索引 2）物理 (+150,+80)→逻辑 744×568 并持久化。截图 `u27_resize_100/reload_100/move_100/min_clamp/lock/scale125_before/resize/reload_125`。遗留：重建无 scrollbar 控件，`7AFB30` 的 scrollbar 排除无对应物（TODO）；section 级手势 U28 | 已确认 | 已复核 |
| STYLE-137 | 源码重构+运行时 | `split_layers.py`、`src/widgets/*.cpp`、`src/widgets/widget_util.*`、`src/menu/menu_*.cpp`、`src/menu/menu_internal.h`、`src/menu/menu_util.cpp`、`CMakeLists.txt`、`split_*.png` | **按控件/页面拆分**：widgets 一控件一文件 + 共享 util；menu 拆为 frame/layout/tabbar/items/selectors/actions/tabctx/tooltip + internal util。方法体/注释逐字迁移；构建与 Presets/控件/弹层回归通过 | 已确认 | 已复核 |
| STYLE-136 | 源码重构+运行时 | `reconstructed/ARCHITECTURE.md`、`src/framework/*`、`src/widgets/*`、`src/business/*`、`src/menu/*`、`src/platform/main.cpp`、`analysis/tools/layer_widgets_probe.ps1`、`refactor_*.png`、`layer_*.png` | **四层架构**：framework/widgets/business/menu 单向依赖；widgets 仅经 `Values` 抽象写配置；menu 负责页面/动画/动作；business 无 UI。修复重构中暴露的 `dt_` 未赋值与 ConfigList 空 key 两个回归；旧 `src/ui` 删除。控件/弹层/预设回归通过 | 已确认 | 已复核 |
| STYLE-135 | 反汇编+运行时+参考图像素 | `2026-11-24_presets_group.md`、`settings_presets.disasm.txt`、`sub_7FF88C819DA0_full.c`、`disasm_text_intel.txt`（7D0AD0/7D0FA0/7CCC80/7BFEB0/5AA3F0/5AD3B0/5B0FB0/5B1050/5BC9D0/5B7E30/814F20）、`presets_compare_final.png`、`presets_list.png`、`presets_confirm3.png`、`presets_scroll.png`、`presets_probe.ps1` | **U25 Presets 组**：ConfigsList 172×128(+16) + config_name 172×20 + 6 按钮 172×25/行距 33；全部预设 IO 接通；Confirmation 320×140（6 层边框 + 153×2×2 渐变线 + Yes/Cancel 110×22）；参考图 125% 逐像素对齐。遗留：确认框文本 y、滚轮步长、行点击沿、817F50 职责 | 已确认 | 已复核 |
| STYLE-134 | 反汇编+运行时 | `2026-11-24_rage_profile_multiselect_bug.md`、`probe_keybind.ps1`、`26_after.png`、`27_after2.png`、`probe_rage_keys.ps1` | **Rage 非 Global 档位 MultiCombo 打不开（BUG 修复）**：dump 在页面构建时由 82C5A0 解析 `rage_<prefix><suffix>` 并把选项表/值指针交给 7C5C10→7CD440，弹层直接写该指针，不会事后按键重查。重建的 `draw_combo_popup` 在 `profile_scope_` 恢复 false 后用 `resolve_key(item)==combo_key_` 查找拥有者，`rage_r8_target_hitbox` 无法匹配基础键 → options 空、弹层立即清除；只有 Global 原键相等才可用。修复：新增 `combo_item_` 在打开时记录静态 PageItem，弹层直接用其 options/type，配置读写仍用解析后的 combo_key_。验证 R8 档位：部位选择弹层打开，点 Legs → `rage_r8_target_hitbox=15`（31^16），`rage_awp_target_hitbox` 保持 31；Multi-point 弹层同样打开 | 已确认 | 已验证 |
| STYLE-133 | 参考图像素+运行时 | `2026-11-24_footer_line_fix.md`、`tab4.png`、`407fd...png`、`10_skins.png` | **“每个 group 底部一条长白线”修正**：旧重建在 `draw_content()` 后画了一条 `(x+103, menu_h−27, w−105, 1)` 的 0x23 content-wide footer separator；dump 没有这条线。tab4 125% 在 y=667 的 0x28 只有两段 **132..446 / 477..791**（恰为左右 section 宽度，列间隔和右侧留白无像素），661 参考 row 533 也是零散像素。该 0x28 亮线是 7B76D0 每个 section 自己的下边框（外 0x0C `y+h−1`、内 0x28 `y+h−2`）。已删除 footer 线；重建 `menu.h−27` 行实测只剩 section 左右边框与菜单外框，section 底边保持 0x0C/0x28 与参考一致 | 已确认 | 已验证 |
| STYLE-132 | 反汇编+运行时+参考图像素 | `visual_category_2026-11-24/05_top_frame.py`、`16_frame_bottom.txt`、`2026-11-24_menu_top_gradient.md`、`10_skins.png` | **顶部彩色渐变完整算法（修正右缘冲突）**：7B3710 默认分支的顶部序列——六环 89D270 颜色 **0C/3D/2B/2B/2B/3D**（旧 0x23 错）；顶条 (x+6,y+6,w−12,4) 0x0C；渐变 1 `(x+7,y+7,w/2−7,2)` 0x37B1DA→0xCC46CD；渐变 2 `(x+w/2,y+7,w/2−7,2)` 0xCC46CD→0xCCE335（**右端 x+w−7**，旧用 w/2 顶到 GUI 边缘）；黑线 `(x+7,y+8,w−14,1)` alpha=clamp(119,0,menu_alpha)；0x06 元素是 **89C5D0 两点 1px 线** y+9 x+7..x+w−7（旧画成 9px 填充带）。重建已修正；100% 实测渐变 x=1030 为 (204,182,96) 对齐参考 (204,181,98)，渐变止于 x+w−7，右缘 0C/2B/3D 正常；顶部纵向结构与 tab4.png 逐行一致 | 已确认 | 已验证 |
| STYLE-131 | 反汇编+参考图像素+运行时 | `visual_category_2026-11-24/01-04_*.py`、`2026-11-24_visual_category_selector.md`、`font_metrics.cpp`、`segoe_icons_26.png`、`icomoon_icons_26.png`、`ref_cat_4x.png`、`recon_cat_4x.png`、`20_page.png`、`26_after.png` | **Visuals Category 四个图标按钮完整还原（修正旧实现）**：819DA0 case 3 调用 7BB3F0(flags 0x20000, a4=4, fonts CE16438/440/448/CE163E0)；前三个为 **Segoe UI Symbol 26 GDI px**（87A7B0 CreateFontA(-26, 400)）字符 **U+E1E0 / U+E1E2 / U+E128**（person-ban / person-plus / globe）；第四个由 87B5C0 从 16376B icomoon blob 取 **U+E900 (eye)** 以 'A' 为键、高度 **55** 栅格化。单元格固定 **75×68**：x=layout.x+ACAC80(11)+75i，y=layout.y+h/2−ACACC0(38)；字形 x=cell.center−w/2，y=cell.center−h/2+yoff（Segoe **6**、ic eye **−1**）；颜色选中白/hover 0xC8/其它 **0x65**（旧 0x96 错）、乘 menu alpha。Category section 的 7B76D0 参数动态：cat 1..3 → a6=7.804/a7=1.0，否则 a6=10.0/a7=0（旧固定 7.804/0 错）。重建 `draw_visual_selector` 重写 + `section_rect` selector==2 动态；100% 实测 p2 30×32、globe 27×28、eye 33×16，center 696.5/770/844 与参考逻辑值 ≤2px；125% 实测 p2 38×41、eye 40×21 与 tab4 物理尺寸一致；点击第 2 类切换 Teammate ESP 并增高 2.2px。旧 icomoon E901/E902/E903 + 44/44/42/38 已废弃 | 已确认 | 已验证 |
| STYLE-130 | 反汇编+运行时+参考图像素 | `sidebar_bg_2026-11-24/01-15_*.py`、`2026-11-24_tab_selection_background.md`、`probe_skins.ps1`、`tab1.png`、`407fd...png`、`background_blob.png`、`ref_selected_tab_6x.png`、`ref_noise_8x.png`、`recon_noise_8x.png` | **侧边栏 tab 选中效果 + GUI 背景噪点完整还原**：8A98F0 用 WIC 解码内嵌 PNG（424769B）→4096×4096 BGRA 贴图（renderer+184/+192，日志 "background texture loaded"），内容为 4×4 dither 图案（0x14/0x0C）的重复（20000 随机点验证）；7B3710 默认容器分支用 8A4550 以 `uv=逻辑pos/4096`（A8C858=4096）、白色×menu alpha 铺满菜单，再画六环/顶条/渐变，后续分区/单元格覆盖处不留噪点。7BB3F0 单元格：`x=layout.x+6, y=layout.y+21+64i, 74×64`；选中格**不填充**（露出噪点）+ 4 条水平线（y-1 黑/y 0x28/y+h 0x28/y+h+1 黑）；非选中格 0x0C 填充 (x,y+v,w-1,h-v)、右边框 0x28、1px 斜影，`v=1` 仅用于紧邻选中格的下一格以保留选中格底线；图标 0xFFFFFF/0xC8/0x65；CE0D4E0 每 tab 进度 dt*3 进 / dt*8 出、乘 menu alpha、`p<1` 不可点击、p≈0 跳过。重建生成 4096 贴图 + draw_image_uv（ImageTint）+ 单元格算法；100% 截图选中格 0x28 线 y=510/574、x=476..550、内部 12/20 dither，非选中格纯 0x0C；125% 实测 5px 周期 13..20，与 tab1.png 的混合 dither 一致（同时确认 LINEAR 采样）。**侧边栏帽补齐（7B3710 尾部 0x7B4542..0x7B4C89）**：header 填充 (x+6,y+10,74,11) 0x0C + x+80 0x28/x+79 black（y+10..21）；footer 填充 (x+6,y+533,74,h-539) 0x0C + x+80 0x28/x+79 black（y+533..h-6），常数 ACAC80=11/ACAD7C=533/ACAD80=534/ACAD08=79/A8F54C=80。实测 header/footer 0x0C、footer 右边框 x=550 0x28、x=549 black、x=551 噪点。采样器 LINEAR 由 125% 混合 dither 确认，地址模式不可观察（UV∈[0,1)） | 已确认 | 已验证 |
| STYLE-129 | 反汇编+运行时 | `keybind_2026-11-24/01-06_*.py`、`2026-11-24_keybind_input.md`、`probe_keybind.ps1`、`shots/20-25_*.png` | **Keybind 完整交互还原（修正旧错误实现）**：7B2EE0 每帧把 `GUI+124`(当前按下) 拷到 `GUI+17C`(上帧)，故 `7AF200=按下沿`、`7AF2B0=松开沿`、`7AF270=按住`。文本矩形 `x=layout.right-text_w-19+arg18`、`y=layout+0x48`，由 7F5C40 生成，**7AF320 的命中区就是这个文本矩形**（旧实现扩到行右缘是错的）。左键**松开**→`6C4AA0` 启动捕获；捕获在该控件绘制时扫描 j=1..165 的**按下沿**，ESC(27)→0，左键按在文本外→`6C8EC0` 取消；要求 menu alpha==1 且 `GUI+832==0`；捕获中仍显示当前键名（旧 “...” 错误），红 0x00FF0000 alpha255，非捕获白 alpha100/hover130，阴影 0x010101 alpha=min(text_alpha,128)（旧实现捕获时不画阴影/alpha 未乘菜单 fade 均错）。右键**松开**→翻转 popup 布局 `+0xC8` 并停止捕获；弹窗 100×82 at `(text.x-109,text.y-2)`，夹取 `[view.x+1,view.right-101]/[view.y+1,view.bottom-83]`；容器 0x0C/0x232323；四行 18px、**行距 20**（7CC3F0 + 7B1960 flags 0x100046 spacing 2）；行选择为左键**松开**，ESC 或左键按下在 popup+文本外关闭，菜单动画/阻塞层也关闭。`arg18=-14` 只用于 AA `aa_manual_left`（与 `aa_manual_right` 同排并排显示）。重建新增 key_down/prev/pressed、release 边沿、`keybind_xoff`、`keybind_popups_` 集合与绘制前 popup 输入遮挡；AA 页实测按住左键不变色/松开才红字捕获、按住右键无弹窗/松开才弹出（左右键均为**松开沿**）、F 绑定 `aa_enabled_key=70`、ESC→0、外部点击取消、右键弹窗 100×82/行距20、第2/3行选择 `aa_enabled_style=1/2`，且弹窗下方 Pitch combo 不被误触。顺带按同一 flags 证据修正 **combo/multicombo** 打开与行选择为松开沿（7CD440 0x1008 / 7CC3F0 0x2008，Pitch 下拉松开打开验证），checkbox/slider/tab 保持按下沿（0x100/0x800/0x80）；color swatch/菜单见 STYLE-128 | 已确认 | 已验证 |
| STYLE-128 | 反汇编+参考图像素+运行时 | `color_picker_2026-11-24/50-65_*.py`、`2026-11-24_color_selector_layout.md`、`probe_color_picker.ps1`、`probe_skins.ps1`、`hpbar_final_4x.png`、`picker_4x.png`、`swatch_alpha_20x.png`、`skins_swatches_8x.png` | **颜色选择器完整布局**：7C6100 `x = layout.x+layout.w-35+arg18`（r9d **整数**；0 最右，-20/-40/-60 向左）、`y = layout+0x48`（上一行 top）、17×9、7B1960 flags 0x8000 不推进游标；底纹 0x969696 + 左上/右下 0x646464 半块，颜色填充后 0x14 白→黑垂直渐变，1px 0x0C。**HP bar**：style1→color1@0；style2→color1@-20 + color3@0；style0→无；均受 hpbar 复选框约束（82FFBA-0x830118）。修正 Color/Keybind **绕过 parent 可见性** 的 bug（Gradient 色块在 Static 下也画）；删除 HUD Indicators 重复色块；flags/nades/skybox/pen 等全部显式 arg18。**##sc_cp1..4**（819DA0 0x825632）：隐藏标签，四个色值来自皮肤记录内 RGBA[4] 数组（`+324..+387`，team 编辑缓冲 `+192`；override bool `+320/+188`），非配置键；arg18 由布局计算 `89+clamp(w-84,63,172)-w = +5`（147≤w≤256），故为 +5/-15/-35/-55（右缘 right-30..-90）；重建用 `sc_color1..4` 投影并标注 TODO。取色面板 180×175 at `(swatch.x-1, bottom+1)`，按 Main 矩形翻转/左移、client 2px 钳位；子矩形 `(5,5,150,150)`/`(160,5,15,150)`/`(5,160,150,10)`；色相条固定 7 色表；SV 第二色 = 7F9EA0(hue,1,1)（**纯色相**，0x7C720C 指令核实），alpha 条 7AD860 用颜色自身 alpha（非菜单 fade）；右键 86×59。参考 tab4 Flags 三色块位置（-40/-20/0）、HP bar Default 无色块、skins 四色块 +5/-15/-35/-55 逐像素验证。**触发边沿修正（2026-11-24）**：7AF320 flags 0x8008 → 取色面板/右键菜单均在**松开沿**打开（左键 7AF2B0(1)、右键 7AF2B0(2)），关闭为左键**按下**在面板/菜单与色块之外；菜单行 7CC3F0 行高 18、步进 20、行选择松开沿；同一 swatch 可同时开面板+菜单（面板先画、菜单在上），owning swatch 在自身弹层打开时仍可交互；旧实现的按下沿触发/18px 行距已修正，按住-松开截图验证 | 已确认 | 已验证 |
| STYLE-127 | 反汇编+运行时 | `tab_anim_2026-11-24/01/02/15/20-30_*.py`、`7B76D0_full.c`、`819DA0_full.c`、`2026-11-24_tab_anim_algorithm.md`、`probe_anim.ps1`、`frames/*.png` | **主 tab 翻页动画完整还原**：菜单 `+0x0C` 入场/`+0x10` 退场偏移，切换时 `dir=±1`、入场 `±600`、退场 `0`；每帧 `dt*6000*menu_tab_anim_speed`（**不含 scale**），完成清零、`+0x08=-1`；`7B76D0` 在 section 布局 origin 上 `+= (int)offset`（向零截断，旧页读 `+0x10`/新页读 `+0x0C`），容器裁剪固定；`80D290` 用 `remain=1-|+0x0C|/600`、旧页 `clamp(1-remain*1.6)`、新页 `clamp(remain*1.6)` 做整数 alpha 交叉淡化；切换同时清 `GUI+0x2A0` 进度表/Visuals 状态；动画**不阻塞输入**，动画中点击 tab 会重启。**动画裁剪**：7B76D0 在 `menu+0x14` 时把边框/标题裁剪顶设为内容画布顶 `root.y+29`（0x7B83EF/0x7B84A2），只有静止页才向上扩展标题带，因此翻页页永不越过内容画布/触到 GUI 边缘。修正旧结论 step 含 scale、“3D 过渡”误读、滑块式屏幕位移、固定 `menu.y+1` 裁剪。另还原 Legit 武器子 tab（819DA0 case 2）：`legit_active_weapon` 独立状态、`+0x4C/+0x50/+0x54/+0x58/+0x5C/+0x60`，只平移 82D3B0 的 Aimbot/Triggerbot/Other 三块（X 偏移 `trunc(offset)`），图标条静态，alpha `old=1-remain*2`、`new=1-pow(t,3)`；`%W_` 键空间改跟 `legit_weapon_`（此前误用 Rage 档位）。Rage 档位子页（819DA0 case 0 / 82B830）：`+0x64/+0x6C/+0x70/+0x74/+0x78/+0x79`，只平移 Aimbot section（X 轴、`trunc`、`old=1-(1-t)*2`/`new=1-t³`），Weapon type/Other 静止；59BD40 为每个档位克隆全部 `rage_*` bool/int/multi 键（`rage_<as_/ssg_/awp_/r8_/deagle_/pistol_/zeus_>*`），82C5A0 负责拼键，重建按同规则克隆并在 Aimbot section 内解析（条件 parent 一并解析）。积分器触发位置：主 tab 在 frame()，Legit/Rage/Visuals 子动画在 draw_tab_page()（页面绘制时）推进、未绘制时冻结；Rage 下拉输入在页面构建前处理（selection_popup_input），点击帧同帧进入动画。Visuals 分类子 tab（819DA0 case 3）：`+0x18/+0x1C/+0x20/+0x24/+0x28/+0x2A/+0x7C`，Category 条静止，category sections 按旧/新分类 X 轴滑动 + 同 2.0/三次曲线；主 tab 切换把 current/prev 重置 -1 并保留 target。重建已接入，0.02 速度抓帧（主 tab 正/反向、二次点击重启、Legit 子 tab、Rage 档位、Visuals 分类）与档位键空间（90 vs 40）验证通过 | 已确认 | 已验证 |
| STYLE-126 | 反汇编+参考图像素 | `346_keybind_font.py`、`347_kbfont.py`、`keybind_7C8CD0.c`、`kbfont_87AA60.c`、`keybind_fix2_compare.png` | **keybind/color 参照边修正**：7C8CD0/7C6100 用 section 外框右缘 layout.x+layout.w（重建误用 row 右缘，偏左 20px）。修正后 keybind 右缘 frame−19、color 右缘 frame−18、滑条右缘 frame−42；keybind 字体 CE16390（87AA60：7·dpi px、Verdana、400、阴影 0x010101）；隐藏滑条条顶=cursor。剩余 1–4px 偏差记录 E6c22 | 已确认 | 已验证 |
| STYLE-125 | 反汇编+参考图像素 | `321_menu_keys.py`、`322_menu_layout.py`、`323_window_imports.py`、`324_layout_loaders.py`、`325_layout_loader.py`、`326_drag_imports.py`、`327_layout_callers.py`、`328_main_layout.py`、`329_menu_size_vec.py`、`330_menu_rect_init.py`、`331_menu_size2.py`、`332_menu_drag.py`、`333_layout_setters.py`、`334_drag_fns.py`、`335_scale_table.py`、`336_auto_scale.py`、`337-345_*`、`2026-11-24_layout_spacing_and_menu.md`、`layout_center.png`、`layout_visuals2_crop.png` | **组内间距+菜单尺寸/缩放**：游标 origin+(20,20)、advance=rect.h+6；checkbox19/group18/slider30/12/combo38/26；color 17×9 x=right−35+arg18(0/−20/−40)、步进20空隙3右缘−18；keybind x=right−tw−19+arg18、y=+1、CE16390、右缘−19。菜单 scale 表 {0,1,1.25,1.5,1.75,2,2.5}(0=自动DPI)、尺寸默认660×562(560/640→562)、pos 三态(Main/配置/居中660·s)、默认−1/size−1/scale0/MenuColor A3D41F、layout.ini 500ms 去抖；**拖拽手势不在 DLL**（无窗口/鼠标捕获路径） | 已确认 | 已复核 |
| STYLE-124 | 反汇编+参考图像素 | `319_hitbox_xref.py`、`320_multicombo_calls.py`、`multicombo_calls.json`、`rage_82B830.disasm.txt`、`hitbox_final_compare.png`、`multicombo_all_crop.png`、`tab2_half.png`、`tab4_ragdolls_4x.png` | **MultiCombo 纠正**：7C5C10 共 20 个调用点（hitbox/disablers/autobuy/player_hitboxes/vis_* 元素与样式/watermark/indicators/817320/817F50）；Aimbot 部位选择 = rage_target_hitbox 多选，参考显示 "Head, Chest, Stomach, Arms, L…"（−20 裁剪）。12 个已知项已改 MultiCombo；默认 mask：hitbox=31、aa_disablers=32、aa_jitter_disablers=3、其余 0("-") | 已确认 | 已复核 |
| STYLE-123 | 反汇编+运行时截图 | `317_ease.py`、`318_hint_square.py`、`ease_657E70.c`、`hint_7AE630.c`、`combo_popup_open2_crop.png` | **Combo 弹层动画/放置/行布局**：揭示 p+=dt*12 线性 full_h·p；布局推挤 p2+=dt*10 ease=1−(1−p)³；放置 (box.x, bottom+1) 钳位 parent.bottom−2 / parent.top+29；容器 0x0C+0x232323、游标+(1,1)、行宽 −2、行高 20、文本 x+7 居中 右缘−20、选中 MenuColor/粗体；>8 选项容器裁剪（滚动 TODO）；hint 7AE630=瞬时动画对象 | 已确认 | 已复核 |
| STYLE-122 | 反汇编 | `315_text_api.py`、`316_combo_calls.py`、`text_8A0C90.c`、`measure_8A2610.c`、`hint_89E800.c`、`combo_calls.disasm.txt` | **Combo 文本 API/细节**：8A0C90 a9=最大 x 硬裁剪（值 box.right−20、标签 0、弹层 row.right−20）；多行值两行排版（粗体白@200α y+3；CE16360 0x828282 y+15/18）；89E800 圆弧加载与 v41(0x8000000) 模式经 44 个调用点查证为休眠分支（flags/a6 全 0）。重建接入 text_clipped + 多行 | 已确认 | 已复核 |
| STYLE-121 | 反汇编+参考图像素 | `312_combo_consts.py`、`313_arrow.py`、`314_multi_strings.py`、`sub_7FF88C7CD440.c`、`sub_7FF88C7C5C10.c`、`geo_7C0A00_combo.c`、`arrow_7D80F0.c/.disasm.txt`、`2026-11-23_combo_algorithm.md`、`combo_final2_compare.png` | **Combo/MultiCombo 完整算法**：盒高 20、宽 clamp(w−82,63,202)、1px 0x0C 边框、inset 1px 渐变 0x1F→0x24（hover 0x29→0x2E）；标签 CE16360 白@200α 于 (box.x, y+1)；值 x+7 居中 白@136α；倒三角 5×3（5/3/1）+ 黑阴影行，锚点 right−12/(h−4)/2；多选 ", " 连接/空"-"；弹层行高 20/可见 8/高+2/三次方展开 | 已确认 | 已复核 |
| STYLE-120 | 反汇编+参考图像素 | `306_section_frame_colors.py`、`307_frame_block.py`、`308_frame_top.py`、`309_frame_top2.py`、`310_frame_consts.py`、`311_frame_top3.py`、`section_frame_block.disasm.txt`、`section_frame_top*.disasm.txt`、`2026-11-23_section_frame_db.md`、`outline_final_crop.png` | **Section 边框完整算法**：填充 (x+2,y+2,w−3,h−3)=0x171717；左右外框 0x0C、内框 0x28（x+1 / x+w−2）；top 外框左段 10、右段 x+16+tw、内框左段 9 (x+1)、右段 x+16+tw 宽 w−1−16−tw；底外 (y+h−1)、内 (y+h−2)；tw=CE16368 标题宽。Weapon type 缺边框原因=选择器主体填充盖掉边框，已修复；删除重复 top 绘制。状态高亮 0xA3D41F/816360 TODO | 已确认 | 已复核 |
| STYLE-119 | 反汇编+参考图像素 | `295_weapon_selector.py`、`296_weapon_glyph_table.py`、`297_glyph_bytes.py`、`298_weapon_sel_calls.py`、`299_weapon_sel_caller.py`、`300_var1370.py`、`301_weapon_draws.py`、`302_weapon_vars.py`、`303_weapon_geom.py`、`304_weapon_geom2.py`、`305_icon_font_load.py`、`weapon_sel_*.disasm.txt`、`2026-11-23_weapon_selector.md`、`weapon_global_crop.png`、`weapon_final_compare.png` | **Weapon type 选择器**：标签 Verdana Bold 9 / 0xC0C0C0、行矩形 origin+(40,14) 高 20、y=中心−h/2；图标 CE163B0 内嵌 tab_icon **22px**、右缘 origin+w−28、y=行顶；**Global 档位 0 字形为空**，原版画 a5=`*(*ctx+8)+0x38`（menu_bg_b 49×37）白色 tint。重建：嵌入 menu_bg_b、Global 显示 logo、标签粗体、图标 22px、主体 0x171717 | 已确认 | 已复核 |
| STYLE-118 | 运行时对照 | `title_clip_fix.png`、`title_clip_fix_crop.png`、`title_clip_compare.png`、`2026-11-23_section_title_format.md` | **顶部标题裁切修复**：内容画布 y+29 裁剪只应作用于滚动内容项；分区边框/标题按菜单主体绘制。修正外层裁剪为 `{clip.x, menu.y+1, w, 底部}`、section 裁剪上沿 `max(rect.y−h/2, menu.y+1)`。顶部标题恢复完整压线显示 | 已确认 | 已复核 |
| STYLE-117 | 反汇编+参考图像素 | `288_bold_font_xrefs.py`、`289_font_families.py`、`290_face_names.py`、`291_font_descriptors.py`、`292_font_globals_init.py`、`293_font_create.py`、`294_renderer_init.py`、`font_globals_init.disasm.txt`、`font_descriptors.json`、`2026-11-23_ui_fonts.md`、`font12_compare.png` | **UI 字体根因**：87A7B0 CreateFontA(-h,700/400)+GetTextMetrics；895BB0 定义 CE16360=Verdana9 常规、CE16368=Verdana9 粗体（另 Calibri30/12/16、SmallFonts8、Segoe32/12/26）。重建改 verdana/verdanab、kTextPx 12、bold 11/12 校准、text() 改盒顶+ascent；墨迹 Enabled 37×8、Aimbot 36×8 与参考一致 | 已确认 | 已复核 |
| STYLE-116 | 反汇编+参考图像素 | `285_section_title_lines.py`、`286_section_title_segments.py`、`287_fill_semantics.py`、`section_title_segments.disasm.txt`、`section_title_lines.disasm.txt`、`2026-11-23_section_title_format.md`、`group_detail2*.png` | **分区细节补完**：标题 x=O+13（比控件列左 7px，参考图核实）；边框三层（填充内缩(2,2)-(3,3) 0x17；外框 0x0C 顶边左帽10px+右段 tx+tw+3；内框 0x28 内缩1px）；右侧缺口+3。重建已接入，截图与参考一致 | 已确认 | 已复核 |
| STYLE-115 | 反汇编+像素位图 | `278-284_*.py`、`slider_marks_rects.disasm.txt`、`slider_small_fills.disasm.txt`、`slider_mark_anchor.disasm.txt`、`slider_marks.json`、`2026-11-23_slider_marks_db.md`、`marks_db2.png` | **滑块 ± 记号（修正 STYLE-112）**：anchor floor/round(bar.y+h/2)、x=floor(bar.x)−5 / floor(bar.right)+2、色 `alpha|0x787878`；减号 3×1，加号 3×1+两个 1×1 = 3×3 十字（89D7C0）。0x34/0x48 渐变属于滑条未填充条，非记号。重建已改正，位图与参考一致 | 已确认 | 已复核 |
| STYLE-114 | 反汇编+参考图+运行时 | `277_section_title_calls.py`、`pseudo/section_title_calls.disasm.txt`、`2026-11-23_section_title_format.md`、`title_fix2.png`、`title_final_compare.png` | **分区标题算法**：y = O.y − h/2（阴影+1）、x = O.x+13/14、粗体 CE16368、色 alpha|CDCDCD（阴影 0F0F0F）、顶边线缺口、内容游标 O+(20,20)。重建修正标题 y（此前 +h/2 错误）、裁剪带、粗体测量、内容起点（此前 title_h+26 错误）。与参考一致（±2px 字体墨迹） | 已确认 | 已复核 |
| STYLE-113 | 反汇编 | `271_config_io.py`、`272_config_triggers.py`、`273_preset_name.py`、`274_preset_callers.py`、`config_io.json`、`preset_name.json`、`preset_callers.json`、`2026-11-23_F3_persistence.md` | **F3 持久化**：layout.ini 加载（80D1D0→5B0AF0）与三处保存（首绘一次 80D290/byte_CE15B70、菜单关闭 756600、退出 752AD0）；预设 `cs2\cfg\<config_name>.cfg`（59BC10/59BB00），Save 5AD3B0/Load 5AA3F0/Delete 5B0FB0/列表 5B1050（59BD40 初始化）。启动不自动加载、选项不自动写回；重建 gs_ui.ini 属便利差异 | 已确认 | 已复核 |
| STYLE-112 | 反汇编+运行时 | `270_slider_glyph.py`、`slider_glyph.json`、`geo_7E18A0_slider.c`、`e7t2_marks*.png`、`e7t2_ref_mark_10x.png`、`gui.cpp` | **E7t2 滑块记号**：两端口为文字字形，渐变 0x343434→0x484848 × menu alpha（hover 0x484848→0x5C5C5C）。重建由灰条改为 "-"/"+" 字形（13px、menu alpha），颜色取中点 0x3E（字体渐变 TODO）。字形/亮度贴合参考 | 已确认 | 已复核 |
| STYLE-111 | 反汇编+源码 | `269_text_alpha.py`、`text_alpha.json`、`e7t_alpha.png`、`gui.cpp` | **E7t 文本 alpha**：复选框/滑块/下拉 label = menu_alpha|CDCDCD（下拉含 B6B665）；下拉值文本 alpha = 200×menu/255（原 136 已改）；输入框/按钮/标题/键位已覆盖。统一 with_alpha；静态渲染不变。遗留滑块 +/- 记号色 0x34/0x48×menu（当前 0x5C 无 alpha）→ E7t2 | 已确认 | 已复核 |
| STYLE-110 | 反汇编+运行时 | `266_group_format.py`、`267_group_calls.py`、`268_group_flags2.py`、`group_flags2.json`、`group_calls.disasm.txt`、`2026-11-23_group_title_format.md`、`group_format_verify.png`、`group_ref_4x.png` | **Group title 格式**：7CA440 位置 cursor+(20,-3)、size=测量文本、前进 text_h+间距(18)、字体 CE16360 常规体、单次 8A0C90 无阴影/背景/大写、颜色 alpha|0xCDCDCD（0xB6B665 分支 44 处调用全 a2=0 不可达）。重建已符合并补 alpha；遗留其它标签 alpha → E7t | 已确认 | 已复核 |
| STYLE-109 | 源码实现+运行时 | `gui.cpp`、`gui.h`、`platform/main.cpp`、`CMakeLists.txt`、`e7l10v_probe.ps1`、`e7l10v_settings.png` | **D5b IME/Unicode**：WM_UNICHAR、WM_IME_STARTCOMPOSITION(CFS_POINT 锚定插入符)、WM_IME_COMPOSITION(GCS_RESULTSTR 提交/GCS_COMPSTR 预览替换、代理对→UTF-8)、WM_IME_SETCONTEXT 隐藏组合 UI、WM_KILLFOCUS 结束编辑；on_char 支持任意码点 UTF-8；链接 imm32。验证 0x4E2D → ini 字节 61 E4 B8 AD。真实 IME 组合待实机复验 | 已确认 | 已复核 |
| STYLE-108 | 反汇编 | `265_d5_helpers.py`、`pseudo/f_755F80.c`、`h_80AFC0.c`、`h_75D9D0.c`、`h_588FB0.c`、`2026-11-23_D5_wndproc_ime.md` | **D5 消息/IME**：路由表（timer 吞并轮询、menu_key 切换、菜单期吞鼠标、滚轮 GUI+660、焦点同步）；IME 处理 80AFC0（SETCONTEXT/KILLFOCUS/CHAR/SYSCHAR/UNICHAR/STARTCOMPOSITION/COMPOSITION，80B720 逐字符+代理对，组合窗定位 80B8C0）。重建 IME/Unicode 未实现 → D5b | 已确认 | 已复核 |
| STYLE-107 | 反汇编 | `262_d3_callbacks.py`、`263_menu_visible_callers.py`、`264_camera_gate.py`、`pseudo/f_755F80.c`、`f_973F60.c`、`2026-11-23_D3_input_suppression.md` | **D3 输入抑制**：755F80 = WndProc 子类化；菜单可见时吞 WM_MOUSEMOVE/按键（0x200–0x209），转发经 CallWindowProcW；menu_key 在消息层切换（75D9D0+753F80）；滚轮 GUI+660=delta/120；焦点/WM_CHAR 后 753F80(menu_visible,1)。相机保护=相对鼠标关闭+753920 抑制+吞消息，无独立视角 Hook；D5 部分覆盖 | 已确认 | 已复核 |
| STYLE-106 | 运行时 | `e7l10v_probe.ps1`、`e7l10v_field2.png`、`e7l10v_field3.png`、`e7l10v_settings.png` | **E7l10v 文本输入（PASS）**：Settings 输入框点击聚焦（白字+插入符）；"abc" 追加显示；VK_BACK 删一字 → "ab"，再输 "Z" → "abZ"；退出后 ini `config_name=abZ`（持久化）。测试后清除该键 | 已确认 | 已复核 |
| STYLE-105 | 参考图+运行时 | `257-261_*.py`、`log_color_xrefs.json`、`e7l13_misc.png`、`defaults_data.cpp` | **E7l13 日志颜色默认**：DB 无字面默认常量（仅显示引用），按参考 tab5 swatch 顶部取样 dealt(169,214,48)/taken(254,111,111)/miss(253,110,110)，写入 defaults 0xFF30D6A9/0xFF6F6FFE/0xFF6E6EFD；实测本端像素与参考一致。wep 色未覆盖→白 TODO | 已确认 | 已复核 |
| STYLE-104 | 运行时+反汇编 | `e7l12v_probe.ps1`、`e7l12v_misc.png`、`keybind_text.disasm.txt` | **E7l12v**：Movement 分区截图确认 Stop at edge 行有 `[-]`；7C8CD0 不调用 7B1960（不推进），两个连续 stopedge_key 键位重叠绘制于同一行——数据重复存在但视觉不可区分，与 DB 一致。附带：Misc 日志颜色默认仍白（E7l11 遗留） | 已确认 | 已复核 |
| STYLE-103 | 运行时 | `e7l9v_color_roundtrip3.ps1`、`e7l9v_result3.json`、`e7l9v_popup.png` | **E7l9v 颜色往返验证（PASS）**：Export 行 `c|vis_enemy_hpbar_color1=163,212,31,255`（存储 0xFF1FD4A3）；Import `10,20,30,40` → 保存 0x281E140A（R,G,B,A 打包）。PostMessage 需客户区坐标（屏幕 − 菜单配置偏移） | 已确认 | 已复核 |
| STYLE-102 | 反汇编+运行时 | `256_slider_progress3.py`、`slider_progress3.json`、`pseudo/slider_progress3.disasm.txt`、`anim_click3*.png`、`anim_appear_40*.png` | **E6c1b 滑块行高动画**：p += dt×10 clamp[0,1]，factor=1−powf(1−p,3)（0x7E200B），advance.h = full_h×factor（0x7E2045）；条件行出现/消失随 factor 收放（200ms 复位）。重建新增 row_progress_（dt×8），条件行 row.h/advance ×factor；绘制矩形高度缩放留 TODO | 已确认 | 已复核 |
| STYLE-101 | 反汇编 | `252_row_progress.py`、`253_progress_map_sites.py`、`254_slider_progress.py`、`255_slider_progress2.py`、`row_progress.json`、`pseudo/progress_map_sites.disasm.txt`、`slider_progress*.disasm.txt` | **E6c1 进度表消费者**：GUI+0x2A0 表由 5E80A0 读取（7CD440 弹层、7E18A0/7E3BF0 滑块）；7B1960 写入 p += dt×8 clamp[0,1]；滑块在 >0xC8(200ms) 无交互时置 p=0（0x7E1F4A）→ 每控件交互进度包络。滑块视觉用法待接线 (E6c1b) | 已确认 | 已复核 |
| STYLE-100 | 反汇编+运行时 | `251_combo_anim.py`、`pseudo/combo_anim.disasm.txt`、`hover_expand.json`、`combo_advance.disasm.txt` | **E6c 弹层展开动画**：p += dt×A69F90(10)，clamp[0,1]，factor=1−powf(1−p,3)，advance/累计行高 ×factor（约 100ms）；5E80A0 按 widget 取进度。重建新增 combo_open_p_ 并在 draw_combo_popup 应用收缩高度+裁剪。7B1960 的 GUI+672 进度（dt×8）消费者待查 | 已确认 | 已复核 |
| STYLE-099 | 反汇编+参考图+运行时 | `218-250_*.py`、`pseudo/section_7B76D0.c/.disasm.txt`、`multicombo_7C5C10.c`、`combo_advance.disasm.txt`、`section_consts.json`、`line_consts.json`、`hover_expand.json`、`spacing_compare2.png`、`scale125.png` | **缩放与间距**：缩放管线（8959B0/80D290，125%行距24）；分区行高 ACACCC=43.8196、section 原点=父+(col·step, gy·43.8196+a5)、游标=原点+(20,20)；标题 x=layout+13/阴影14、y=layout+标题高/2、阴影+1；隐藏组合框盒高=a6+4=24；悬停展开进度表 GUI+672（dt×8，powf 收缩 advance）。重建：内容起点、标题列/大小/阴影、隐藏盒高 24；工作库损坏改用 fresh2 | 已确认 | 已复核 |
| STYLE-098 | 反汇编 | `215_mouse_input.py`、`216_mouse_helpers.py`、`217_mouse_detours.py`、`pseudo/mouse_*.c`、`detour_relmouse.c`、`detour_mouseenabled.c`、`2026-11-23_D1b_D2_mouse_input.md` | **D1b/D2 鼠标 Hook**：InputSystem vtable[76] SetRelativeMouseMode（detour 753990）+ client vtable[23] MouseInputEnabled（detour 753920），安装器 754230（753D90/761A70/761F80 + OK/FAILED 日志），每秒≤2000 次重试；状态机 753F80 前台判定 753AB0 + 缓存比较 75D6A0/75C080 + 应用 753E90 + 日志 `menu mouse`。D3 鼠标抑制部分解决 | 已确认 | 已复核 |
| STYLE-097 | 反汇编+常量 | `209_scale_table.py`、`210_scale_xrefs.py`、`211_scale_funcs.py`、`212_auto_scale.py`、`213_auto_scale_disasm.py`、`214_dpi_divisor.py`、`scale_table.json`、`auto_scale.json`、`dpi_divisor.json`、`pseudo/scale_8959B0.c/.disasm.txt`、`scale_895900.c` | **C4 DPI/缩放**：表 {0,1,1.25,1.5,1.75,2,2.5}、越界→0、auto = floor(LOGPIXELSY/96*4+0.5)/4 clamp[1,2.5]（ABB52C=96，A771A0=2.5）。重建 auto 与 clamp 已按 DB 修正（原 auto=1.0、[0.6,2.0] 已移除） | 已确认 | 已复核 |
| STYLE-096 | 反汇编+字符串 | `208_visual_descriptors.py`、`visual_descriptors.json`、`pseudo/install_hook_984A40.c`、`sub_983630.c`、`2026-11-23_B4b_install_subsystems.md`（B4c 节） | **B4c removals 映射**：983630 = removals，8 个钩子（Scope/Crosshair/SkyboxFog/Overhead/Legs/Decals/Smoke/Flash），每项模块+签名+detour+槽+名称；984A40 创建/启用并日志 `[removals]`；与 7 个 `[world]` 钩子独立 | 已确认 | 已复核 |
| STYLE-095 | 反汇编+调用表 | `204_b4b_callees.py`、`205_install_decompile.py`、`206_extra_subsystems.py`、`207_hook_names.py`、`b4b_750f00_callees.json`、`pseudo/install_750F00.c`、`sub_983630.c`、`sub_93F570.c`、`sub_5889B0.c`、`hook_names.json`、`2026-11-23_B4b_install_subsystems.md` | **B4b 子系统展开**：750F00 顺序 = 模式解析→实体偏移→事件监听→窗口定位→4 核心 detour→2 事件回调→7 世界渲染钩子（名称表）→批量启用→5 项视觉描述表→tracers 资源钩子→auto-accept。遗留视觉表↔detour 映射 TODO(evidence) | 已确认 | 已复核 |
| STYLE-094 | 反汇编 | `203_input_widget.py`、`pseudo/input_7CA740.c` | **E7l10 字符串输入控件**：7CA740 宽度规则（a5 / w-ACACA4 / clamp(w-AD28,63,180)）、文本 x+5 垂直居中 0xCDCDCD、占位 0x5A5A5A、插入符 0xDCDCDC/0x8C8C8C（89C5D0）、点击聚焦（80A920）、64 字节编辑缓冲（80AC90）。重建新增 String 类型与 field_focus_ 编辑（WM_CHAR/VK_BACK/回车/ESC/外部点击）、s| 导出导入、3 个字符串键。config_name 初始值 TODO(evidence)；运行时待解锁 (E7l10v) | 已确认 | 已复核 |
| STYLE-093 | 反汇编 | `193_export_formats.py`、`195_prefixed_strings.py`、`196_color_export.py`、`197_color_append.py`、`198_color_format.py`、`199_color_chain.py`、`200_color_tostring.py`、`201_color_separators.py`、`pseudo/color_export_site.disasm.txt`、`color_tostring_5C1240.c`、`color_separators.json` | **E7l9 颜色导出**：5B2320 颜色行格式 `c|key=` + 5C1240(a2[0..3], 逗号分隔) + `\n`，顺序 R,G,B,A 十进制；a2={R,G,B,A} 由 7C6100 打包式证明。重建 export/import 由 `%08X` 改为十进制四分量，打包转换在序列化处完成。运行时往返待解锁 (E7l9v) | 已确认 | 已复核 |
| STYLE-092 | 反汇编 | `189_stopedge.py`、`190_stopedge_first.py`、`191_stopedge_key_lookup.py`、`192_stopedge_guard.py`、`pseudo/stopedge_sites.disasm.txt`、`stopedge_first.disasm.txt`、`patch_stopedge_dup.py` | **E7l12**：0x822084 与 0x822165 两处 `stopedge_key` 键位完全重复（同 key `misc_stopedge_key`、同样式 `misc_stopedge_key_style`，第一行有 tooltip，第二行无，中间无条件分支）→ 原版渲染两行；重建已在 Movement 分区插入重复行并顺移 Matchmaking first。视觉截图待解锁补拍 | 已确认 | 已复核 |
| STYLE-091 | 反汇编+常量 | `185_button.py`、`186_button_consts.py`、`187_presets_prologue.py`、`188_presets_consts.py`、`pseudo/button_7BFEB0.c/.disasm.txt`、`settings_presets.disasm.txt`、`patch_presets_buttons.py`、`U24_buttons.png` | **U24 按钮/输入框体**：7BFEB0 尺寸 `clamp(w-101,61,200)×25`、位置 `cursor+(20,0)`、前进 31；填充 idle 1A→22、hover 20→28、按下 22→1A（89DB20），外框 0C + 内框 32（89D270），标签居中 CDCDCD + 0F 阴影。config_name 框体 7CA740 `(w-14,121)` 前进 127。新增 ItemType::Button/Field 并替换 tab8 占位；行为与文本编辑 → U25 | 已确认 | 已复核 |
| STYLE-090 | 反汇编+参考图 | `183_settings_keys.py`、`184_settings_window.py`、`settings_keys.json`、`pseudo/settings_window.disasm.txt`、`patch_settings_tab8.py`、`U11_settings4.png` | **tab8 Settings（U11）**：Menu key=Group+键位 `menu_key`/样式 `misc_menu_keystyle`；Menu color=`MenuColor`；动画速度=float 键 `menu_tab_anim_speed`×100 百分比滑块 0..160（0→"Off"，否则 "%d%%"，新增 reserved=3）；DPI 组合框=`menu_scale`；3D Dimension=`menu_3d`；Sec7 11→12；修复 save 跳过 menu_* 导致 menu_confirmations 丢失。遗留 Presets 列表与按钮（7BFEB0）→ U24 | 已确认 | 已复核 |

## 当前优先事项

0. **按 H4 缺口清单推进（当前最高优先级）**：详见
   `2026-11-23_H4_gap_audit.md`。建议顺序：
   1) H4a 下拉弹层样式（7CD440）→ 2) H4b 键位点击弹窗（100×82）→
   3) H4c tab 右键菜单（`##tabctx`）→ 4) H4d hover 过渡动画
   （7D6710/7AFD60）→ 5) E6b15b 外框收尾（白色圆角底板/侧底装饰）→
   6) H4e 颜色块渐变与 `layout+0x48` → 7) H4f 浮点步进 → 8) H4g DPI
   自动缩放 → 9) H4h 字体字面映射。
   已全部完成：E7k、E7h/E6b15 主体、Visuals 分类图标、E7l、H2、H3、
   H4 审计（STYLE-051..059）。E6b16 已确认 menu_bg 属 3D 路径（E4）。
   参考图 MenuColor 差异（截图橄榄绿 vs DB 默认 0xA3D41F）按规则保留 DB。

1. **菜单外框收尾（E6b15b）**：顶边渐变/描边/暗带已还原（STYLE-053）；
   白色圆角底板（`7FA310/8A4550` 圆角网格）、侧/底部 `89C5D0` 装饰条、
   6 圈描边 1–2px 行位仍待做。
2. **3D 维度分支（E4）**：`menu_bg_a/b`、`8A2AF0/8A3130/8A38E0` 投影链。
3. **弹窗/通知（E5）**：`menu_confirmations`、`vis_apply_mainmenu`。
4. 建立控件 API 签名表（参数次序、flags、返回值），完成 E3 的逐控件核对。
5. 恢复 `sub_7FF88C753F80` 输入状态机与卸载/Hook 恢复路径（D2/B6）。

### 本轮新增（2026-11-24，GUI 伸缩与数据库安全）

- **STYLE-138 GUI 伸缩/重排（已确认）**：右下角拖拽**在 DLL 内**。调用链
  `80D290 → 7B3710("Main") → 7B6360 → 7B0DD0/7B12B0`；`7B6360` 取当前布局
  `7B3380()`（Main），先调 `7B0DD0`（移动，排除右下角），再调 `7B12B0`
  （右下角 15×15 缩放）。缩放：按住左键时
  `new_w=clamp(mouse.x-Main.x,660,display.w/ui_scale)`、
  `new_h=clamp(mouse.y-Main.y,560,display.h/ui_scale)`，直接写
  `Main+52/+56`；`A771B4=15.0`、`ACAD88=660`、`ACAD84=560`。
  `Main+201/+202` 为 moving/resizing；拖动期间不回写尺寸、`8199A0` 不保存；
  松开后回写并 500ms 防抖写 `layout.ini`。`misc_lock_menu_layout` 只门控缩放。
  宽度重排走 9 列栅格（`W=menu.w-128`、`cell_min=(W-2)*0.21886793`、
  `cell_step=(W-cell_min-2)/9`）；高度重排走
  `row(n)=n*43.8196 + (n>=10 ? max(0,menu.h-562) : 0)`，跨第 10 行的 section
  随高度拉伸。3D 投影每帧复用新尺寸，无独立分支。
  证据：`analysis/evidence/2026-11-24_resize_algorithm.md`；查询 284–301。
  **修正**：此前“手势在宿主/loader、DLL 只应用”的结论错误——首轮只扫了
  配置字段 `+0x1E4..+0x1F4`，手势写的是 Main 运行时对象 `+44/+52/+56`。
  TODO：section 级移动/缩放是否落盘、`Main+203` 语义、坐标/物理像素换算、
  scrollbar 与 15×15 角的重叠优先级。
  **U28 更正（STYLE-140）**：`7B76D0` 内的 `7B0DD0/7B12B0` 调用是
  `flags|0x20` 的 section 栅格 origin/size 计算，不是 section 手势；
  Main+203 语义与 scrollbar 几何优先级已还原，见
  `2026-11-24_section_gesture_semantics.md`。
- **ENV-001 IDA 数据库安全（已修复）**：`.i64/.idb` 是打包库，IDA 打开时
  解包、关闭时打包；文本版 9.5 **没有只读开关**（`-R` 是加载资源），
  `-P` 打包、`-P+` 压缩、`-P-` 保持解包（危险，`ida.hlp` 明确警告）。在
  主库上直接打开会被 IDA 改写；旧 `analysis/work/db` 的 `.id1` 无 `.id0`
  和空库都是中断的解包/打包状态。`ida_run.py` 已改为：复制到
  `%TEMP%\ida-re-*` 再打开、忽略无 `.id0` 的孤儿组件、结束删除副本、
  源库 SHA-256 前后核对；`--code-file` 可重复，多个脚本复用一次打开；
  `--save` 先备份再写回。官方依据：`analysis/evidence/idat_help_9.5.txt`、
  `ida.hlp` 的 “Leaving the database in unpacked form is dangerous.”
  隔离测试：小系统 exe 源库哈希不变、副本删除、查询正常。

### 本轮新增（2026-11-24，U27 实现与验证）

- **STYLE-139 Main 移动/缩放**：`reconstructed/src/menu/menu_gesture.cpp`
  实现 `80D290` 的 Main 解析（配置/居中/默认、缩放档变化清空尺寸）、
  帧末位置/尺寸回写，`7B0DD0` 整窗移动（排除右下 15×15，钳在
  `(-w/2,-h/2)..(display+w/2,display+h/2)`），`7B12B0` 右下 15×15 缩放
  （`clamp(mouse-origin, 660×560, display/ui_scale)`），`misc_lock_menu_layout`
  只门控缩放；拖动/缩放期间尺寸不回写且 `8199A0` 跳过保存，松开后
  500ms 写 `layout.ini`。`menu_layout.cpp` 的 9 列栅格与
  `row(n)=n*43.8196+(n>=10?max(0,h-562):0)` 随新尺寸重排。
- **验证**：`analysis/tools/u27_gesture_probe.ps1`（PostMessage
  拖拽 + `PrintWindow(PW_RENDERFULLCONTENT)` 抓图）结果：
  - 100%：660×562 → 830×631 @ (470,169)，重启后保持 830×631；
    移动 (+60,+30) → (530,199)；缩到角落钳为 660×560。
  - 锁定：`misc_lock_menu_layout=1` 时角落拖拽尺寸不变，背景移动
    仍生效（与 `7B0DD0` 不读该键一致）。
  - 125%（`menu_scale=2`）：角落物理 (+150,+80) → 逻辑 744×568，
    重启保持；菜单物理 930×710，栅格/高度重排与 100% 公式一致。
  - 像素抽检：830×631 时右列 section 底边 ≈774（`h-562=69` 生效），
    660×560 时 ≈705（无 extra），125% 时 ≈839（506×1.25）。
  - 回归：默认 660×562 下 combo / keybind / color 弹层仍正常打开
    （`u27_reg_combo/keybind/color.png`；`layer_widgets_probe.ps1`
    的抓图已改为 PrintWindow）。
- **截图**：`u27_resize_100.png`、`u27_reload_100.png`、
  `u27_move_100.png`、`u27_min_clamp.png`、`u27_lock.png`、
  `u27_scale125_before.png`、`u27_scale125_resize.png`、
  `u27_reload_125.png`。
- **抓图方法注意**：本机运行全屏游戏时 `CopyFromScreen` 会抓到游戏
  画面；`PrintWindow(hwnd, hdc, 2)` 可抓被遮挡的 D3D11 窗口。后续
  UI 截图优先用该方式，避免抢占前台。
- **遗留**：重建工程没有 scrollbar 控件，`7AFB30` 的 scrollbar 排除
  在重建中无对应物（TODO(evidence)）；section 级移动/缩放未实现
  （U28）。

### 本轮新增（2026-11-24，U28：section 手势语义）

- **STYLE-140 修正**：U26 由“`7B76D0` 对每个 section 调用
  `7B0DD0/7B12B0`”推断的 section 移动/缩放**不存在**。`7B76D0` 入口
  强制 `flags |= 0x20`，两个 handler 的 0x20 分支是**栅格 origin/size
  计算**（用 `+296/+300=gx/gy`、`+288..+308=gw/gh/a5/a6`），不碰
  +201/+202；section 只做每帧布局计算与滚动。
- **Main+203**：每帧 `7B3710` 重算为
  `!(flags&0x20) && !(flags&0x40) && 7AFB30(layout)==0`（阻塞标志）；
  `7B6360/7B0DD0/7B12B0` 读它决定是否启动 Main 手势。
- **滚动条**：`7B9C60` 为每个 section 绘制右缘 14px 滚动带（顶 y+8、
  底 y+h-11、滑块 min 20、`+312` 滚动分数、滚轮 `GUI+660`）；拖动时
  把父 layout 改名 `"__scrollbar__"`，`7AFB30` 因此拒绝 Main 手势。
  section 右缘 = `menu.right-28`，与 15×15 角有 13px 空隙，**不覆盖
  角落**。STYLE-019 的“无滚动条绘制”结论作废（仅对 Main 成立）。
- **持久化**：layout 对象按名字缓存（config+8 数组 + config+40 名字
  索引），跨帧复用；`layout.ini` 只存 Main 的 7 个键，section 几何/
  滚动分数不落盘。
- **重建待办**：U29 补 section 滚动条与 per-section 滚动；U30 用
  `7B1CF0(+208)/7AFD60(+128)` 的命中语义替换当前“整个 section 阻挡”
  的近似。
- 证据：`analysis/evidence/2026-11-24_section_gesture_semantics.md`；
  查询 `302–311_u28_*`；反汇编/伪代码 `u28_*`。

## 阻塞与决策记录

- 2026-11-24：**IDB 损坏根因与修复**。IDA 9.5 文本版没有只读开关，主库
  直接交给 ida-mcp 会在关闭/打包异常时留下空库或 `.id1` 无 `.id0`；旧
  `analysis/work/db` 因此不可用。`ida_run.py` 已改为临时副本隔离（见
  ENV-001）；以后禁止把主库路径交给 `--no-copy`。新库在根目录重新生成，
  SHA-256 `999568...1A5`。
- 2026-11-24：**伸缩结论修正**。右下角拖拽在 DLL 内，不是宿主；证据链
  `80D290 → 7B3710("Main") → 7B6360 → 7B0DD0/7B12B0`。首轮只扫配置字段，
  漏掉了 Main 运行时对象 `+44/+52/+56` 的写点。详见
  `analysis/evidence/2026-11-24_resize_algorithm.md`。
- 2026-11-23：参考图目录新增 `tab1.png`–`tab8.png`（约 125% DPI，
  820–832×695–708），AGENT.md 已更新说明。tab1（Rage）内容与数据库
  一致（Refine shot/Extrapolation/Log missed/Maximum FOV/Matchmaking
  均在），tab2（Anti-aim）顺序也与 DB 一致，印证此前“旧 660×560
  参考图版本漂移、以 DB 为准”的判定；tab3（Legit）显示武器子 tab 为
  **纯图标**（G/A/P/W/Z/a/d 字形，无文字、无选中格底色，底部 1px 分隔线，
  选中白/空闲 ~0x96）——据此修正 U7 实现（U12），后续按 U11 逐 tab 对照。
- **2026-11-23（重要）源库变更**：`C:\work\gs_imgui\gs (1)_dump.dll.i64`
  在一次查询期间打开失败（`Database initialization failed with error 4`，
  mtime 被更新），随后本地任何副本都打不开。原始未改动库在
  `C:\Users\hj4kleet\Downloads\gs (1)_dump.dll.i64`
  （134,760,968 B，2026-11-22 13:57），已复制为
  `analysis/work/db/gs_dump.fresh.i64` 作为**后续所有查询的数据库**；
  `analysis/work/db/gs_dump.split.i64` 亦可用。注意 ida_run 在关闭时会
  自动回写数据库元数据，因此不要把用户源文件作为 `--database` 目标。
  已完成的 1–144 号查询结果仍然有效（同一二进制）。
- 当前无环境阻塞；ida-mcp 可在本机直接运行。
- 2026-11-23：工作副本 `analysis/work/db/gs_dump.work.i64` 打开失败
  （`gs_dump.work.nam: File is not a virtual array file`，idat 退出 1），
  本轮全部查询改在源库 `gs (1)_dump.dll.i64` 上只读执行，未写回。
  需要修复工作副本时再从源库重建并冷启动复核。
- 之前 `sub_7FF88C819DA0` 反编译失败的原因已定位：Hex-Rays
  `MAX_FUNCSIZE = 64`（64K），函数为 72,180 字节。已在用户级
  `%APPDATA%\Hex-Rays\IDA Pro\cfg\hexrays.cfg` 将 `MAX_FUNCSIZE` 调为 512，
  未修改安装目录；该配置不写入数据库。
- 数据库只允许通过暂存副本做持久修改；本轮全部为只读查询，未写回源库。
- 所有未证实推断均已在证据文档中标注“推断”/`TODO(evidence)`。
- 重建工程目前只作为可编译/可运行载体；样式几何仍为临时值，不得声称样式已还原。
- 2026-11-23：抓图脚本进程必须 `SetProcessDPIAware`（系统 125% DPI），
  否则 `GetClientRect/ClientToScreen` 返回逻辑坐标，截图相对窗口错位约 22/28px。
- 2026-11-23：`build/layout.ini` 的 `MenuColor` 旧值为 `0xFFA3D41F`
  （R/B 颠倒的 teal），已改为 `0xFF1FD4A3`；`menu_scale=100` 已规范为索引 `1`。
  旧存档若无迁移会在下次保存时覆盖，暂无自动迁移逻辑。
- 2026-11-23：参考图强调色约为 RGB(151,180,18)，与 DB 默认 MenuColor
  (163,212,31) 不同；按 AGENT 规则以数据库默认值为准，截图差异记录在案。
- 2026-11-23：H3 期间桌面处于锁定状态，`CopyFromScreen` 只能截到锁屏
  （`H3_hidden.png`）；已改用 PostMessage + 配置持久化完成行为验证，
  视觉复验登记为 H3b（桌面解锁后执行）。
