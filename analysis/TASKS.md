# GS GUI 还原持续任务清单

依据 `AGENT.md` 建立。状态取值：`待开始` / `进行中` / `已完成` / `阻塞`。
完成标准以 `AGENT.md` 末尾“完成标准”为准；未达到前不得关闭总任务。

## 环境

- 工作数据库副本：`analysis/work/db/gs_dump.fresh2.i64`（2026-11-23 起；原 `gs_dump.fresh.i64` 多次打开后损坏，源库只读）
- 查询脚本：`analysis/queries/`
- 证据输出：`analysis/evidence/`
- ida-mcp：已在本机原生 Windows 下接通（`py -3.14` + `uvx --offline ida-mcp==20261028.0.3`）

## 阶段任务

### A. 基线与数据库（已完成）

- [x] A1 记录 DLL/数据库哈希、模块基址、段布局
- [x] A2 建立 PE 导入、字符串、运行时函数边界证据
- [x] A3 ida-mcp 健康检查、Hex-Rays 可用性验证
  - 证据：`analysis/evidence/ida_health.json`（29,641 函数，8 段，基址 `0x7ff88c580000`）

### B. Hook 安装与生命周期（进行中）

- [x] B1 定位临时交换链与 vtable[8]/[13] Hook 安装点
- [x] B2 确认 Present Hook 与延迟初始化入口
- [x] B3 确认 ResizeBuffers 的 RTV 释放/重建顺序
- [x] B4 解包 Hook 安装函数 `0x7ff88c750f00` 的被 Hook 目标（Present/ResizeBuffers/vtable[36]/GeneratePrimitives）
- [x] B4b 展开 `0x7ff88c750f00` 中其余子系统初始化（2026-11-23，
      STYLE-095）：45 个直接调用归类——模式解析/实体偏移/事件监听/
      CS2 窗口定位/4 核心 detour + 2 事件回调/7 世界渲染钩子（名称
      DrawSkyboxArray、DrawLightScene、LightSceneObject、OverrideView、
      DrawSceneObject、BaseDrawArray、CalcViewmodel）/视觉描述表
      （Scope/Crosshair/SkyboxFog/Overhead/Legs）/tracers 资源钩子/
      auto-accept；详见 `2026-11-23_B4b_install_subsystems.md`
- [x] B4c removals 子系统映射（2026-11-23，STYLE-096）：983630 为
      removals，8 项 descriptor（Scope/Crosshair/SkyboxFog/Overhead/
      Legs/Decals/Smoke/Flash），各带模块+签名+detour（984190/984200/
      984270/984600/984660/9846F0/984B30/984D60）+槽（CE56C58..A0），
      经 984A40 安装并记 `[removals]`；与 7 个 [world] 渲染钩子相互独立，
      撤销原顺序映射假设
- [x] B5 还原 DLL 入口 → Hook 安装 → 首次 Present → 渲染器初始化的时序
- [ ] B6 还原卸载/Hook 恢复/COM 释放路径（是否存在）

### C. 渲染器与 GUI 后端（进行中）

- [x] C1 反编译 `0x7ff88c895bb0`：**自绘 DX11 immediate-mode 渲染器，不是 ImGui**
- [x] C2a 字体清单：主字体、Bomb(Calibri/Tahoma-Bold)、FontTest(verdana/Tahoma)、Segoe UI Symbol 32/12
- [x] C2b 纹理加载 `0x7ff88c8a6710`：WIC → Texture2D → SRV，可选白色蒙版
- [ ] C2c 字体光栅化内部结构（`87B5C0/87B1B0/87A7B0` 参数语义）
- [ ] C3 还原绘制列表/批次提交与 Present 前的 OMSetRenderTargets 顺序
- [x] C4 DPI/缩放状态对象（2026-11-23，STYLE-097）：8959B0 选择器 +
      表 {0,1,1.25,1.5,1.75,2,2.5}（count 7，越界→0）；auto =
      floor(LOGPIXELSY/96*4+0.5)/4 clamp[1,2.5]（895900 用
      GetDC(NULL)+GetDeviceCaps(88)，ABB52C=96.0，A771A0=2.5）。
      重建 auto 公式与越界 clamp（原 [0.6,2.0] 错误）已修正
- [x] C4v 缩放档位运行时抽验（2026-11-23，STYLE-099）：1.25 档截图
      `scale125.png` 整体比例正确、行距 24（19×1.26）与 tab1 参考一致；
      其余档位（1.5/1.75/2.0/2.5）可后续抽验

### D. 每帧流程与输入（进行中）

- [x] D1a 建立 Present detour 的每帧调用顺序（状态备份 → 3D → 输入 → 菜单 → 状态恢复）
- [x] D1b 鼠标 Hook 安装细节（2026-11-23，STYLE-098）：754400 每秒重试（≤2000 次）安装 InputSystem vtable[76] SetRelativeMouseMode（detour 753990）与 client vtable[23] MouseInputEnabled（detour 753920）；安装器 754230 = 753D90 解析 + 761A70 创建 + 761F80 启用，日志 `[input] %s hook OK @ %p (vtable[%d])` / `FAILED (MinHook %d)` / `mouse hooks pending … retrying once per second`
- [x] D2 鼠标/相对输入状态机（2026-11-23，STYLE-098）：753F80 门控 674160(CE0CE72,5) → 目标比较 75D6A0 → 前台判定 753AB0（根祖先相等）+ 上升沿 → 前台且钩子就绪时 75C080 读真实值，状态/强制/上升沿/请求不符则 753E90 调原函数+缓存、记录 CE0CE73，变化时日志 `[input] menu mouse: desktop=%d relative=%d`；detour 753990 用 75C730 覆盖请求并记录改写
- [x] D3 菜单打开时游戏输入抑制/相机保护（2026-11-23，STYLE-107）：
      755F80 = WndProc 子类化（菜单可见时吞 WM_MOUSEMOVE 与鼠标按键
      0x200–0x209，其余 CallWindowProcW 转发）；menu_key 消息层切换
      （75D9D0 + 753F80）；WM_MOUSEWHEEL → GUI+660 = delta/120；
      焦点/WM_CHAR 后 753F80(menu_visible,1)。相机保护无独立视角清零
      Hook，由相对鼠标关闭 + 753920 抑制 + 吞消息共同实现
- [x] D4a `menu_key` 默认 `0x2D`、WndProc 边沿触发、`menu+65` 翻转已确认
- [ ] D4b 输入捕获窗口、去抖与自动重复过滤的完整状态机
- [x] D5 窗口消息转发与 IME（2026-11-23，STYLE-108）：路由表已还原
      （timer 吞并轮询 588F30、menu_key 切换 75D9D0、菜单期吞鼠标、
      滚轮 GUI+660=delta/120、焦点后 753F80 同步、其余 CallWindowProcW
      转发）；IME 处理 80AFC0（SETCONTEXT/KILLFOCUS/CHAR/SYSCHAR/
      UNICHAR/STARTCOMPOSITION/COMPOSITION；80B720 逐字符含代理对；
      组合窗 80B8C0；0x282/0x283/0x288→DefWindowProc，0x286→1）
- [x] D5b 重建宿主 IME/Unicode 文本输入（2026-11-23，STYLE-109）：
      WM_UNICHAR（NOCHAR 探针）、WM_IME_STARTCOMPOSITION（CFS_POINT
      锚定插入符）、WM_IME_COMPOSITION（RESULTSTR 提交 / COMPSTR 预览
      替换、代理对→UTF-8）、WM_IME_SETCONTEXT 隐藏组合 UI、
      WM_KILLFOCUS 结束编辑；on_char 任意码点 UTF-8；链接 imm32。
      验证 WM_UNICHAR(0x4E2D) → ini 字节 61 E4 B8 AD
- [ ] D5c 真实输入法组合路径实机复验（自动化只能覆盖 WM_UNICHAR）

### E. 菜单结构与控件（进行中）

- [x] E1a 枚举菜单布局配置键（`menu_pos_x/y`、`menu_size_x/y`、`menu_scale`、`menu_3d`、`MenuColor`）与 `layout.ini` 持久化
- [x] E1b 枚举 339 条配置项描述（名称、tab、分组、配置键、父条件、枚举值）
- [x] E2a 定位主菜单绘制入口 `0x7ff88c80d290` 与菜单单例 `sub_6689b0`
- [x] E2b `0x7ff88c819da0` 完整反编译（提高 Hex-Rays `MAX_FUNCSIZE` 后 233,636 字符）
- [x] E2c 定位 Legit 子页 `0x7ff88c82d3b0` 与 Visuals 子页 `0x7ff88c82fb30`（4 路 category switch）
- [ ] E3 逐页还原控件：类型、绑定变量、默认值、范围、格式、条件可见性
- [ ] E4 还原 3D 维度（`[menu] 3D Dimension disabled outside game`）分支
      —— 含 `menu_bg_a/b` 纹理（STYLE-056）与 3D 面板投影
      `8A2AF0/8A3130/8A38E0` 的完整绘制链
- [ ] E5 还原弹窗、通知、提示（`menu_confirmations`、`vis_apply_mainmenu`）
- [x] E6a 从 `7BE890/7C6100/7CA440/7B76D0/7BB3F0` 提取真实颜色常量
- [x] E6b1 checkbox 几何：`150 × (text_h+1)`、行距 `+6`、外框 `8×8`/1px、内框 `6×6`@`+1`、文本 `(x+20, y-3)`
- [x] E6b2 确认无多列布局；combo/slider 宽度 `content-82`（最小 120/188/202）；group 是纯文本 header
- [x] E6b3 keybind 纯文本控件（无框/无标签，白/红 alpha 规则）、color 外描边与渐变条
- [x] E6b4 武器类型子 tab 表 `0x7FF88CACA7F0`：7 项横向 x=27..467（修正：不是主 tab 栏）
- [x] E6b5 `7BB3F0` 普通分支：主 tab 为**左侧纵向** 64px 栅格（`offset=(0,index*64)`），基点 `(6,21)`；Lua 无独立栏位
- [x] E6b6 复核 `menu+112/116` 清零与 tab 基准：`state[+0x2C/0x30]` 为基准偏移，冲突解除；重建 UI 已改为顶部 tab 条
- [x] E6b7 修正 tab 表只有 7 项（+0x70 起是另一 float 数组）；确认页面布局继承 Main 窗口矩形 `+44/+52`
- [x] E6b8 扫描 9 个页面 case：均不创建子布局；仅 case 5/6 改布局矩形，case 6 边距 `+16/width-36/height-82` 已确认
- [x] E6b9a 确认 `7BB3F0` 改写 `GUI+80/88` 是 tab 右键菜单（`##tabctx<idx>`，flags 0x40），不是页面偏移
- [x] E6b9b 画布矩形 `7D6E70/7D6FB0/8A3D90`：返回菜单窗口矩形（+87/+29/-6 或完整矩形），不下移页面内容
- [x] E6b9c tab 单元格 `(74,64)`、基点 `(6,21)`、步进 64；tab 条占 y=21..85，内容起点 85（与 case 6 height-82 吻合）
- [x] E6b10 tab 图标居中公式（`X=2.0`、`-1` 微调）；控件可视高 `text_h+1`；重建 UI 已修正
- [x] E6b11a `0x7ACA860` 前 8 个浮点是子 tab x 锚点 `1,82,150,221,296,375,451,529`；图标分支按 `1+(anchor-1)*scale` 插值
- [x] E6b11b color 控件矩形：`(layout.x+layout.w-35+arg18, layout+0x48)`、尺寸 `17×9`、1px 外框；重建 UI 已更新
- [x] E6b12 滚动/圆角：容器只位移游标、无滚动条绘制；`89D270` 为直边描边；重建 UI 已移除自绘滚动条
- [x] E6b13a `menu_scale` 是 0..6 索引表 `[auto,1,1.25,1.5,1.75,2,2.5]`；重建 UI 已改为索引取值
- [x] E6b13b `MenuColor` 默认值 = RGBA(163,212,31,255)；重建打包修正为 `0xFF1FD4A3`（此前 R/B 颠倒）
- [x] E6b13c `menu_tab_anim_speed` 默认 1.0；tab 步进 = `dt*6000*speed`（**不含 scale**）；
      1.6 公式是双页交叉淡化 alpha（`旧=1-remain*1.6`、`新=remain*1.6`，
      `remain=1-|offset|/600`），不是 3D 过渡；动画期间 7B76D0 把
      边框/标题裁剪顶改为内容画布顶 `root.y+29`（0x7B83EF/0x7B84A2），
      页不得越出画布/GUI 边缘（STYLE-127 修正）
- [x] E6b13d 时间源确认：全局 float 为秒、上限 0.1；淡入淡出线性 `10*dt`，已接入重建 UI
- [x] E6b13e tab 滑动动画（2026-11-24 完整重做，STYLE-127）：入场 `+0x0C`=`dir*600`、
      退场 `+0x10`=0，每帧同步积分，完成清零；`7B76D0` 对每个 section
      origin 加 `(int)offset`（向零截断，旧页/新页分流）；80D290 用 1.6
      包络做整数 alpha 交叉淡化；动画期间裁剪顶 = 内容画布顶（静止页
      才向上扩标题带）；**不阻塞输入**，动画中点击会重启。重建已接入，
      慢速抓帧 + 二次点击重启验证通过（H3b 视觉复验完成）
- [x] E6b13f Legit 武器子 tab（2026-11-24，STYLE-127）：独立状态
      `legit_active_weapon`、`+0x4C/+0x50/+0x54/+0x58/+0x5C/+0x60`；
      只平移 82D3B0 的 Aimbot/Triggerbot/Other，图标条静态；X 偏移
      `(int)offset`；alpha `old=1-(1-t)*2`、`new=1-t^3`（t=|off|/600）。
      `%W_` 键空间改跟 `legit_weapon_`
- [x] E6b13g Rage 档位子页（2026-11-24，STYLE-127）：状态
      `+0x64/+0x6C/+0x70/+0x74/+0x78/+0x79`；82B830 只构造 Aimbot
      section，X 轴滑动、`trunc`、`old=1-(1-t)*2`、`new=1-t³`；
      Weapon type/Other 静止。59BD40 为每个档位克隆全部 `rage_*`
      bool/int/multi 键（前缀 as_/ssg_/awp_/r8_/deagle_/pistol_/zeus_，
      `rage_<prefix><suffix>`，默认值取基础键），82C5A0 拼键；
      重建 Config 克隆 + Aimbot section 内 `prefix_profile_key`
      （含 parent），Global 用基础键。验证 90 vs 40 键空间分离
- [x] E7u 颜色选择器布局（2026-11-24，STYLE-128）：7C6100
      `x=frame.right-35+arg18`（r9d int，0 最右）、`y=layout+0x48`、
      17×9、flags 0x8000 不推进；HP bar style1 color1@0 /
      style2 color1@-20+color3@0 / style0 无；修正 Color/Keybind
      绕过 parent 可见性；HUD 重复色块删除；取色面板 180×175
      翻转/钳位与子矩形、固定色相表、右键 86×59；色块 0x96/0x64 棋盘
      底纹与 0x14 白→黑渐变已实现；`##sc_cp1..4` 已确认是皮肤记录内
      RGBA[4]（`+324`/编辑缓冲 `+192`，override bool `+320`/`+188`），
      arg18 = `89+clamp(w-84,63,172)-w` = +5（147≤w≤256），即
      +5/-15/-35/-55；重建用 `sc_color1..4` 投影并标 TODO(evidence)
      （皮肤记录模型/序列化）；alpha 条改用颜色自身 alpha；
      SV 第二色经 0x7C720C 指令确认为纯色相 7F9EA0(h,1,1,255)
- [x] E7v Keybind 完整交互（2026-11-24，STYLE-129）：
      7B2EE0 → `7AF200=按下沿 / 7AF2B0=松开沿 / 7AF270=按住`；
      命中区 = 7F5C40 文本矩形（不是行右缘）；左键**松开**启动捕获
      （6C4AA0），捕获每帧扫描 1..165 按下沿、ESC→0、左键按文本外取消，
      红字/当前键名、阴影 alpha=min(text_alpha,128)；右键**松开**翻转
      100×82 style 弹窗（`+0xC8`），位置/夹取、四行 18px 行距 20、
      行选择左键松开、ESC/外点/动画关闭；`aa_manual_left` arg18=-14
      与 right 同排并排。重建已实现并验证（F=70、ESC=0、外部取消、
      style=1、弹窗不误触下方 combo）；证据
      `2026-11-24_keybind_input.md`、`probe_keybind.ps1`。
      同类边沿：combo/multicombo 打开与行选择也改为**松开沿**
      （7CD440 0x1008 / 7CC3F0 0x2008），checkbox/slider/tab 保持
      按下沿（0x100/0x800/0x80）；color swatch 见 E7u/STYLE-128
- [x] E8a Rage 非 Global 档位 MultiCombo 无法使用（2026-11-24，
      STYLE-134）：dump 由 82C5A0 在控件调用前解析档位键并把选项表/
      值指针交给弹层；重建的 `draw_combo_popup` 在 `profile_scope_`
      恢复后重查 `resolve_key(item)==combo_key_`，档位键
      (`rage_r8_target_hitbox`) 永远不匹配基础键 → 弹层清空。
      修复：`combo_item_` 记录打开的静态 PageItem，弹层直接使用其
      options/type；配置读写继续用解析后的 combo_key_。验证 R8：
      部位/多点弹层均打开，Legs 切换写 `rage_r8_target_hitbox=15`，
      AWP 键保持 31
- [x] E7z 删除自造 footer separator（2026-11-24，STYLE-133）：旧代码在
      `draw_content()` 后画 `(x+103, menu_h−27, w−105,1)` 0x23 横线，
      跨列间隔/右留白直达 GUI 边缘，即用户看到的“长白线”。dump 无此线；
      tab4 y=667 的 0x28 只有两段 section 宽度（132..446/477..791）。
      该亮线是 7B76D0 的 section 下边框（外 0x0C y+h−1、内 0x28 y+h−2）。
      已删除并验证 `menu.h−27` 行无连续横线
- [x] E7y 菜单顶部彩色渐变（2026-11-24，STYLE-132）：7B3710 默认分支
      六环颜色 0C/3D/2B/2B/2B/3D；顶条 (x+6,y+6,w−12,4)；渐变 1
      (x+7,y+7,w/2−7,2) 0x37B1DA→0xCC46CD；渐变 2
      (x+w/2,y+7,w/2−7,2) 0xCC46CD→0xCCE335，**右端 x+w−7**；
      黑线 (x+7,y+8,w−14,1) alpha=clamp(119,0,menu_alpha)；0x06
      为 y+9 的两点 1px 线。重建已修正右缘冲突、0x23→0x2B、9px
      0x06 带→1px 线；验证见 `2026-11-24_menu_top_gradient.md`
- [x] E7x Visuals Category 图标按钮（2026-11-24，STYLE-131）：
      819DA0 case 3 的 4 个 7BB3F0(flags 0x20000)：前三个
      Segoe UI Symbol 26 GDI px、U+E1E0/U+E1E2/U+E128；第四个
      87B5C0 从 icomoon blob 取 U+E900(eye)、键 'A'、高度 55。
      单元格 75×68：x=layout.x+11+75i，y=layout.y+h/2−38；
      yoff=6/−1；颜色 白/0xC8/0x65；Category section a6/a7 动态
      (10/0 或 7.804/1)。重建已重写 draw_visual_selector 与
      section_rect；100% 实测图标 30×32 / 27×28 / 33×16，
      点击第 2 类切换 Teammate ESP。旧 icomoon E901..+44/44/42/38
      已废弃；证据 `2026-11-24_visual_category_selector.md`
- [x] E7w 侧边栏 tab 选中效果 + 背景噪点（2026-11-24，STYLE-130）：
      8A98F0 加载内嵌 4096² 背景（4×4 dither 0x14/0x0C 重复）；
      7B3710 默认分支 8A4550 `uv=逻辑pos/4096`、白色×menu alpha 铺满；
      7BB3F0 选中格不填充+四条水平线（黑/y/ y+h 0x28/黑），非选中格
      0x0C 填充+右 0x28+斜影，`v=1` 给紧邻选中格；CE0D4E0 进度
      dt*3/dt*8 并乘 menu alpha。重建生成 4096 贴图、draw_image_uv、
      单元格算法；100%/125% 截图验证。侧边栏帽已补齐（7B3710 尾部
      0x7B4542..0x7B4C89）：header (x+6,y+10,74,11) 0x0C + 右边框
      x+80 0x28 / x+79 black；footer (x+6,y+533,74,h-539) 0x0C +
      同右边框（y+533..h-6）；实测与参考一致。LINEAR 采样由 125%
      混合 dither 确认；地址模式 UV∈[0,1) 不可观察，沿用 CLAMP
- [x] E6b13h Visuals 分类子 tab（2026-11-24，STYLE-127）：状态
      `+0x18/+0x1C/+0x20/+0x24/+0x28/+0x2A`、目标 `+0x7C`；82FB30
      的 category sections 做 X 轴滑动（`trunc`），old/new 用
      `1-(1-t)*2` / `1-t³`；Category 图标条静止；主 tab 切换重置
      current/prev=-1 并保留 target。重建 `visual_cat_target_` /
      `visual_cat_` / `step_visuals_anim` / draw_tab_page case 3；抓帧验证
- [x] E6b14 主 tab 图标体系：名称仅用于搜索；每个 tab 独立图标字体/字形/字号（50–62px），重建 UI 已逐 tab 使用
- [x] E6b15 菜单外框主体（2026-11-23）：`7B3710` 默认样式——暗底、6 圈描边、
      顶边暗条与蓝→品红→黄绿横向渐变、alpha 线、内层暗带（STYLE-053）
- [x] E6b15b 外框收尾（2026-11-23，STYLE-064）：边框横截面已按参考图
      逐像素校准（inset 0 暗边 / 1 `0x3D` 亮线 / 2-4 `0x232323` 环带 /
      5 `0x3D` 亮线 / 6+ body；参考图水平偏移 +2）；`draw_frame` 已重写。
      底部分隔线 `ACAD7C=533(=560-27)` 1px `0x232323`，x+103→右边框，
      绘于内容之上（像素验证）。白色圆角底板（8A4550 + renderer+192）
      因无圆角网格原语不可见 → 新任务 E6b15c；背景逐像素噪点 TODO
- [x] E6b15c 圆角网格核查（2026-11-23，STYLE-069，负结论）：7AE1B0
      半径 vec=(0,0)、7AE320 第 4 参数与 89D7C0 第 5 参数在菜单调用点
      恒为 0；参考图角部实测为直角 → 菜单无需圆角原语，现有矩形绘制
      与 DB 一致；唯一非零网格（renderer+192 白底板）被暗底覆盖不可见
- [ ] E6b15e（低优先）renderer+192 白底板网格半径/可见性：仅当将来
      出现非覆盖路径或 3D 菜单时复核
- [ ] E6b15d 背景噪点：参考图 body/区域内部存在 0x0E↔0x14 抖动，
      重建为均匀填充；需确认来源（噪声纹理/后处理）
- [x] E6b16 `menu_bg_a/b` 用途已确认（2026-11-23）：80D290 在菜单可见/开场动画时
      延迟加载到 menu+0x30（1136×941 线稿）/ +0x38（49×37 标志）；2D 菜单
      绘制链不读取、参考图空白区域完全均匀 → 属于 3D 菜单/开场过渡资源，
      归入 E4（`TODO(evidence)`）。白色圆角底板来自 renderer+192（`7FA310`）
- [x] E6b10/E6b6 color 宽高、滚动条、圆角：尺寸 17×9 已确认（E6b11b）；
      证据显示容器无滚动条绘制、描边为直边无圆角（STYLE-019），关闭
- [x] E6b7 `row_height = text_h + 1 + 6` 与各控件宽度：已由统一行距常量
      （STYLE-045/046）接入，关闭
- [x] E6c 弹层展开动画（2026-11-23，STYLE-100）：7CD440 每弹层进度
      += dt×A69F90(10)，clamp[0,1]，factor = 1 − powf(1−p,3)；
      advance rect 与累计行高均乘 factor（约 100ms ease-out）。重建新增
      `combo_open_p_`（打开 dt×10、关闭清零），弹层显示高度按 factor
      收缩并裁剪行
- [x] E6c1 GUI+672 进度表消费者（2026-11-23，STYLE-101）：表在
      GUI+0x2A0，5E80A0 按键取值——7CD440（弹层展开）、7E18A0/7E3BF0
      （滑块）；7B1960 每帧对 `<布局名>_<x>_<y>` 执行
      p += dt×A771AC(8) clamp[0,1]；滑块在距上次交互 >0xC8(200ms) 时
      置 p=0 → **每控件交互进度包络**
- [x] E6c1b 滑块行高动画（2026-11-23，STYLE-102）：7E18A0 0x7E1F95
      起 p += dt×10、factor = 1−powf(1−p,3)（0x7E200B）、
      advance.h = full_h×factor（0x7E2045）→ 条件行随因子收放（与
      200ms 复位配合）。重建新增 row_progress_（dt×8），条件行
      row.h/advance ×factor；运行时抽验 rage_hitchance_override 子滑块
      收放
- [ ] E6c1c 条件行**绘制矩形**高度缩放（当前 draw_* 仍按行顶绝对偏移；
      DB 是 advance 前复制并缩放 rect，需逐控件支持缩放绘制）
- [x] E7t-group Group title 显示格式（2026-11-23，STYLE-110）：
      7CA440 → cursor+(20,-3)、测量文本尺寸、前进 text_h+间距（18）、
      字体 CE16360 **常规体**、单次 8A0C90 无阴影/背景/大写、颜色
      alpha|0xCDCDCD（0xB6B665 高亮分支 44 处调用全 a2=0，不可达）。
      重建 Group 分支已符合，并补 alpha 相乘；截图与参考一致
- [x] E7t 控件文本 alpha（2026-11-23，STYLE-111）：复选框/滑块/下拉/
      多选下拉 label = menu_alpha|CDCDCD；下拉值文本 alpha =
      200×menu/255（原 136 已改）；输入框/按钮/分区标题/键位已覆盖。
      统一 with_alpha，静态渲染不变
- [x] E7t2 滑块 +/- 记号（2026-11-23，STYLE-115，**修正 STYLE-112**）：
      真实算法 = 4 个实心矩形（89D7C0）——减号 (3,1)@(floor(bar.x)−5,
      floor(bar.y+h/2))；加号 (3,1)@(floor(bar.right)+2, round(bar.y+h/2))
      + (1,1)@(+1,−1) + (1,1)@(+1,+1) = 3×3 十字；颜色
      `menu_alpha|0x787878`。此前“字形+渐变”为误读（0x34/0x48 属于
      滑条未填充渐变条）。重建已按 DB 几何实现，位图与参考一致
- [x] E7t2b （作废：记号无渐变，无需字体渐变渲染）
- [x] E6c3 分区（group/section）细节补完（2026-11-23，STYLE-116）：
      标题 x=O.x+13（阴影14，比控件列左 7px，参考图核实）；边框三层
      （填充内缩 (2,2)-(3,3) 0x171717；外框 0x0C 顶边左帽 10px + 右段
      tx+tw+3；内框 0x282828 内缩 1px）；右侧缺口 +3。重建已接入，
      `group_detail2_compare.png` 与参考一致
- [x] E6c5 UI 字体根因（2026-11-23，STYLE-117）：87A7B0 =
      CreateFontA(-height, bold?700:400)+GetTextMetrics；895BB0 定义
      CE16360=Verdana 9 常规、CE16368=Verdana 9 粗体（另有 Calibri
      30/12/16、Small Fonts 8、Segoe UI Symbol 32/12/26、Segoe MDL2
      15/12/10）。重建：verdana/verdanab、kTextPx=12、text_bold 11/12
      校准、text() 改“盒顶+ascent”；墨迹 Enabled 37×8、Aimbot 36×8
      与参考一致
- [x] E6c12 Combo/MultiCombo 完整算法（2026-11-23，STYLE-121）：
      盒高 20、宽 clamp(w−82,63,202)、1px 0x0C 边框、inset 1px 渐变
      0x1F→0x24（hover 0x29→0x2E）；标签 CE16360 白@200α 于
      (box.x, y+1)；值 CE16360 白@136α x+7 垂直居中；箭头 7D80F0
      5×3（5/3/1）+ 5×1 黑阴影，锚点 (right−12,(h−4)/2)；多选 ", " 连接
      空"-"；弹层行高 20、min(count,8)、高+2、p+=dt*10 三次方
- [x] E6c13 Combo 文本细节（2026-11-23，STYLE-122）：8A0C90 a9=最大 x
      硬裁剪（值 box.right−20、标签不裁剪、弹层 row.right−20）→ 新增
      text_clipped 并接入；多行值两行排版（CE16368 白@200α y+3、
      CE16360 menu|0x828282 y+15）；89E800 圆弧加载与 v41(0x8000000)
      模式经 44 个 7C0A00 调用点确认 flags/a6 全 0 → 休眠分支，已记录
- [ ] E6c14 休眠分支接入（若启用动态列表）：89E800 圆弧进度圈、
      7AE630 弹层 hint 瞬时动画（7F5FB0 type5）、v41 模式样式；
      弹层动态数据源 a6
- [x] E6c15 Combo 弹层动画/放置/行布局（2026-11-24，STYLE-123）：
      揭示 p+=dt*12 线性、放置钳位 parent.bottom−2/parent.top+29、
      行起点 container+(1,1)、行宽−2、右缘−20 裁剪、选中/粗体；
      已改并截图验证（combo_popup_open2_crop.png）
- [x] E6c22 keybind/color 参照边修正（2026-11-24，STYLE-126）：
      7C8CD0/7C6100 用 section 外框右缘（layout.x+layout.w），不是控件区
      右缘；keybind 右缘 frame−19、color 右缘 frame−18、滑条右缘 frame−42
      → keybind 在滑条外侧；keybind 字体 CE16390（87AA60: 7·dpi px、
      Verdana、400、0x010101 阴影）；隐藏滑条条顶=cursor
- [ ] E6c23 逐调用点反推 7B1960 的 rect.h/flags：当前与参考仍差 1–4px
      （隐藏 combo y 偏置 −6 vs −2；slider 有标签前进 30 vs 29），
      需从各 widget 的 7B1960 调用点取 rect.h 与 flag 值，不再按像素猜
- [x] E6c19 组内间距 + 菜单尺寸/缩放（2026-11-24，STYLE-125）：
      游标 origin+(20,20)/advance rect.h+6；行高表 checkbox19、group18、
      slider30/12、combo38/26；color 17×9 x=right−35+arg18(0/−20/−40)
      步进20；keybind x=right−tw−19+arg18、y=+1、CE16390；菜单 scale
      表/自动 DPI、尺寸默认 660×562、位置三态与居中公式、配置默认
      −1/−1、layout.ini 500ms 去抖；拖拽手势不在本 DLL（外部宿主），
      重建只实现应用+持久化
- [ ] E6c20 页面颜色行归属复核：参考 tab4 “Health bar” 行无任何色块，
      重建仍绘制 hpbar_color1..3（可能属于其它子页/条件可见），
      需按 builder 条件标志精修（颜色与 keybind 间距算法本身已确认）
- [ ] E6c21 拖动/缩放：若需在重建中启用，需在宿主层实现并写回
      menu_pos/size 配置（dump 未包含手势算法，禁止自写进 UI 层）
- [x] E6c17 MultiCombo 纠正（2026-11-24，STYLE-124）：Aimbot 部位选择
      （rage_target_hitbox，0x82BB77 → 7C5C10）为多选；全库 7C5C10
      共 20 处，12 个已知项已从 Combo 改 MultiCombo；默认 mask：
      hitbox=31、aa_disablers=32、aa_jitter_disablers=3、其余 0
- [ ] E6c18 尚未接入的 7C5C10 项：trigger_hitboxes、
      vis_enemy_flags_style、vis_team_flags_style、vis_grenade_elements、
      hud_watermark_items、817320/817F50 两处未定键（需补选项数组）
- [ ] E6c16 >8 选项滚动（滚轮/自动滚到选中项）未还原；
      布局推挤动画（p2 dt*10 ease=1−(1−p)³）未实现（覆盖层已对齐）
- [x] E6c10 Section 边框完整算法（2026-11-23，STYLE-120）：Weapon type
      缺边框 = 选择器主体填充盖掉 7B76D0 边框；改为不画主体填充。
      边框几何（填充 0x171717 (x+2,y+2,w−3,h−3)；左/右外框 0x0C、
      内框 0x28 x+1/x+w−2；top 外框左段 10、右段 x+16+tw；top 内框
      左段 9、右段 x+16+tw 宽 w−1−16−tw；底外/内 (y+h−1)/(y+h−2)；
      tw=CE16368 标题宽）。删除重复 top 绘制
- [ ] E6c11 布局状态高亮：+0xCA → 内框 0xA3D41F；+0xC9 → 标题用
      816360(state) 颜色（需定位 80A090 状态对象触发来源）
- [x] E6c8 Weapon type 选择器 / Global 图标（2026-11-23，STYLE-119）：
      标签 = Verdana Bold 9、0xC0C0C0、origin+(40,14) 行高 20、y=中心−h/2；
      图标 = CE163B0（内嵌 tab_icon）**22px**、右缘 origin+w−28、y=行顶；
      Global（档位 0）字形为空 → 原版画 a5=`*(*ctx+8)+0x38`
      （menu_bg_b 49×37 logo）白色 tint。重建已嵌入 menu_bg_b 并显示
      logo；主体填充回落 0x171717
- [ ] E6c9 8A4E30（Global logo）与 7D8630（左轮 SVG）精确 pos/size 向量；
      复核 kCellRatio（重建分区右缘 ~343 vs 参考 ~358）
- [x] E6c7 顶部 group/section 标题被截断（2026-11-23，STYLE-118）：
      内容画布 y+29 裁剪误用于整页 → 外层裁剪改 `{clip.x, menu.y+1,
      w, 底部}`，section 裁剪上沿 `max(rect.y−title_h/2, menu.y+1)`；
      顶部标题恢复完整，与参考一致
- [ ] E6c6 用 GDI 度量（tmAscent/tmHeight）重写字体缩放，去掉 12/11
      校准；接入 Keybind（独立 size）、Small Fonts 8、Calibri 30/12/16、
      Segoe 系列到对应控件
- [ ] E6c4 0x7B97A0 `(w-2,h-2)×0x282828` 填充所属分支定位
      （疑似 selector/自定义头底板，TODO(evidence)）
- [x] E6c2 分区标题算法（2026-11-23，STYLE-114）：标题以顶边线为中心
      （main.y=O.y−h/2、shadow +1），x=O.x+13/14，粗体 CE16368，
      alpha|CDCDCD（阴影 0F0F0F），缺口 [x−3, x+w+2]，内容游标
      **O+(20,20)**。重建修正：标题 y（原 +h/2 错误）、裁剪带上移、
      粗体测量、内容起点（原 title_h+26 错误）。剩余：字体墨迹 ±2px
      差异（Font 度量与 DB 8A2610 的差异）
- [x] E6d `MenuColor` 默认值已确认（STYLE-002，0xA3D41F→0xFF1FD4A3）；
      控件字号映射部分开放 → 归入 H4 缺口 C11

### F. 配置与持久化（待开始）

- [ ] F1 配置对象的存储结构、读写 API、默认值表
- [ ] F2 菜单控件与配置项的绑定关系表
- [x] F3 配置保存/加载触发点（2026-11-23，STYLE-113）：
      layout.ini 加载 80D1D0→5B0AF0；保存三处（首绘一次 80D290 +
      byte_CE15B70、菜单关闭 756600、退出 752AD0）；预设
      `cs2\cfg\<config_name>.cfg`（59BC10/59BB00），Save 5AD3B0 /
      Load 5AA3F0 / Delete 5B0FB0 / 列表 5B1050（59BD40 初始化）。
      启动不自动加载预设、选项不自动写回（重建 gs_ui.ini 为便利差异）
- [ ] F3b 对齐重建保存时机（菜单关闭/首次绘制写 layout.ini）与预设
      文件 IO（Load/Save/Delete 到 cs2\cfg，见 U25）

### G. 源码重建（进行中）

- [x] G1 目录结构与构建系统（CMake + Ninja + VS2022，已编译通过）
- [ ] G2 Hook 层（MinHook、DX11、WndProc；目前只有独立 Win32 宿主）
- [x] G3 渲染器后端层初版（提取的着色器、顶点格式、字体光栅化、剪裁）
- [ ] G4 菜单/控件层（已可运行；几何已证据化，hover 动画与弹层样式仍开放，
      见 H4 缺口 A1/B5–B7）
- [x] G5 配置层初版（默认值表、layout.ini、gs_ui.ini）
- [x] G6 资源与主题：tab 图标字体、武器字形/SVG、MenuColor 已确认；
      剩余字体字面映射归入 H4 C11

### H. 验证与审计（进行中）

- [x] H1 编译通过（MSVC 19.44，`reconstructed/build/gs_ui.exe`）
- [x] H2 关键函数源码 vs 反汇编逐条对照（2026-11-23，
      `2026-11-23_H2_source_vs_db.md` / STYLE-058）：复选框、整数/浮点滑块、
      下拉、分组、键位、颜色块、tab 栏、外框、武器选择器、生命周期逐项对照；
      新增并验证滑块 `-/+` 点击区与步进（50 +3 −1 → 52）。登记缺口：
      下拉弹层样式、键位点击弹窗、tab 右键菜单、a3 高亮、颜色块渐变与
      `layout+0x48`、浮点步进、外框圆角/侧底装饰、悬停动画
- [x] H3 运行时验证（2026-11-23，STYLE-057 / `2026-11-23_H3_runtime.md`）：
      Insert 切换与隐藏保存、复选框点击、滑块拖动（50→80）、键位捕获
      （0→77 M）、Resize 1600×900→1000×650 后存活且菜单 clamp、优雅退出
      保存——全部 PASS；修复复选框命中区过宽（恒 150 宽，7BE890）
- [x] H3b 视觉类运行时复验（2026-11-23，STYLE-070，桌面可用）：隐藏态
      全透明（透出桌面）；淡出 ~30ms 内 (33→25→23→21) 递减至透明；
      Resize 1000×650 菜单 clamp (120,90) 完整渲染；下拉/键位 100×82/
      武器 8 项/颜色/tooltip 弹层与 Visuals 分类页全部正常。
      截图：`H3b_*.png`、`fade/*.png`
- [x] U1 用户反馈：tab 选中样式（无底色；idle 0x65/hover 0xC8/选中
      0xFFFFFF）— STYLE-075
- [x] U2 用户反馈：右上角闭合（边框环带改为后绘）
- [x] U3 用户反馈：Multi-point 多选（7C5C10，ItemType::MultiCombo，
      ", " 连接、位切换、不关闭）— 已验证 mask 1→4 与 "Head, Stomach"
- [x] U4 用户反馈：keybind 绑定复核（[M] 显示且持久化）
- [x] U5 用户反馈：Global 图标核查（DB 字形表索引 0 为空字符串）
- [x] U6 用户反馈：颜色选择器（2026-11-23，STYLE-076）：7C6100 弹层为
      86×59 的 Copy/Paste/Reset 三行菜单（色块底部+3、容器 0x40）；
      Copy `%02X%02X%02X%02X`、Paste `%2x`×3-4（A 缺省 255）、Reset 默认/
      白色回退；左右键切换。重建已重写 `draw_color_popup`；验证
      Copy `FFFFFFFF`、Paste→`0x44332211`、Reset→`0xffffffff`
- [x] H3b2 颜色弹窗样式（随 U6 完成，原简化滑条已移除）
- [x] U7 用户反馈：Legit “Weapon type” 子 tab 条（2026-11-23，
      STYLE-077）：7 次 `7BB3F0(label, &sel, i, 7, 0x820000)`，标签
      `off_7CC46688[i]`、字体 CE163A8；风格 0x282828 条 + 选中格
      0x0C0C0C、文字 白/0xC8/0x65；点击写 `legit_active_weapon`。
      重建 `draw_weapon_tabstrip`（flags 0x800000 分流）；截图 7 格
      正确，点击 AWP→3 持久化；格条 y/高/圆角标 TODO
- [ ] H3b2 颜色弹窗样式（7C6100 弹层未解码，当前为简化 R/G/B/A 滑条）
- [x] U8 动画方向（2026-11-24 修正，STYLE-127）：外层 tab 上下翻页，
      入场/退场分别用菜单 `+0x0C`/`+0x10`，偏移先向零截断为整数逻辑像素
      再乘 scale，并叠加 1.6 交叉淡化；Legit 武器子 tab 左右滑动
      （`weapon_anim_offset_`，其布局应用点仍 TODO(evidence)）
- [x] U9 颜色选择器可拖动取色（2026-11-23，STYLE-078/079）：左键
      180×175 HSV 面板；精确子矩形 SV `(5,5,150,150)`、竖直色相条
      `(160,5,15,150)`、水平 alpha 条 `(5,160,150,10)`（映射与 7B1E00
      一致）；右键 Copy/Paste/Reset；验证拖动存 `0xE68888C2`
- [x] U10 keybind 命中区扩展至行右缘；配置加载未知键 `0x..` 按 Color
      解析（修复颜色持久化）
- [ ] H3b3 淡入淡出曲线复核（10*dt 线性已证；如需原版缓动再补反汇编）
- [x] H4 最终缺口审计（2026-11-23，`2026-11-23_H4_gap_audit.md`）：源码
      TODO(evidence)、证据未证实项与 TASKS 未完成项已汇总登记；关闭陈旧项
      （E6b7/E6b10/E6b6/E6d/E6b13e/G6 等）；剩余缺口按 A/B/C/D/E 分类
      并给出建议顺序（弹层行为 → hover 动画 → 外框收尾 → 细节 → 数据 →
      原版生命周期 → H3b）
- [x] H4a 下拉弹层样式（2026-11-23，STYLE-060）：`7C0A00→7CD440→7CC3F0`；
      弹层位于框底+1、宽=框宽、行高 20、`min(count,8)` 行、高 `rows*20+2`；
      外框 `0x0C0C0C` + 内层 `0x232323`；行悬停 `0x191919`（+1 内缩）；
      文本 x+7、选中/悬停粗体、选中=MenuColor 否则白 a200。重建已重写
      `draw_combo_popup`；Double tap mode 第 2 行选择 0→1 持久化验证通过；
      高度打开动画与右侧裁剪标 TODO
- [x] H4b 键位点击弹窗（2026-11-23，STYLE-061）：`7C8CD0`→100×82
      （`7D9C90` 内容、容器 `0x100046`），位置文本 `(x-109,y-2)` 夹取到菜单
      窗口；`0x0C0C0C`+`0x232323`；四行 18px（Always on/On hotkey/Toggle/
      Off hotkey）复用 7CC3F0 行样式；行点击写 style、按键写 key、ESC 清零、
      外部点击关闭。重建 `draw_keybind_popup` + `key_style_key`；
      style 0→2、key 77、ESC→0 验证通过
- [x] H4c tab 右键菜单（2026-11-23，STYLE-062）：`##tabctx_<idx>` 容器
      flags 0x40、位置 `(cell.right+3, cell.top+2)`、96×59；Export/Import/
      Reset tab 三行 18px（7CC3F0 行样式）；右键/ESC/外部点击关闭。
      重建已实现（Win32 右键转发 + `draw_tabctx_popup`）；行目标
      `5B2320/5B7360/5B1750` 未还原，仅关闭菜单（不伪实现）
- [x] H4c2 tab 配置导出/导入/重置（2026-11-23，STYLE-071）：剪贴板
      `<类型>|<键>=<值>` 格式（5EA850 读 CF_TEXT）；类型 b/i/f/c/s；
      tab 键归属按 5C31D0 前缀表。重建 `export_tab/import_tab/
      reset_tab` + `Config::reset_key`；验证导出 60 条 rage 键、
      导入 hitchance=42、重置恢复默认 50 均持久化
- [x] E7l8 配置类型核查（2026-11-23，STYLE-072，更正）：DB 导出前缀
      字符串仅 29 条（全部为 Skins/Chams/config_name 动态键：b 9、i 11、
      f 2、c 3、s 4），这些键均未注册；现有键与 DB 无类型冲突，此前
      “复选框键应为 `b|`”不成立（导出类型由 5B2320 运行时决定，未解码）。
      重建按 DefType 输出类型字母属近似，标 TODO
- [x] E7l10 `config_name` 字符串输入控件（2026-11-23，STYLE-094）：
      7CA740 逆向（宽度规则、文本 x+5 垂直居中 0xCDCDCD、占位 0x5A5A5A、
      插入符 0xDCDCDC/0x8C8C8C、点击聚焦 80A920、64 字节编辑缓冲
      80AC90）；重建新增 DefType::String（load/save/`s|` 导出导入/重置）、
      field_focus_ 编辑（WM_CHAR/VK_BACK/回车/ESC/外部点击失焦）、
      注册 config_name / sc_knife_name / sc_glove_name。config_name
      初始值 TODO(evidence)
- [x] E7l10v config_name 文本输入运行时验证（2026-11-23，PASS，
      STYLE-106）：点击聚焦（白字+插入符）→ "abc" 追加 → VK_BACK
      删字 → 再输入 → 显示 "abZ"；退出保存 ini `config_name=abZ`。
      脚本 `e7l10v_probe.ps1`（Settings tab，客户区坐标）
- [ ] E7l10b `config_name` 初始默认值（DB 未定位，当前空串 TODO(evidence)）
- [x] E7l11 注册 Skins/Chams 动态键（2026-11-23，STYLE-081）：25 个
      可表示类型的键按 DB 类型加入默认表（244→269；颜色默认白色 TODO）；
      导出验证 Skins/Visuals 类型正确。4 个字符串键留 E7l10
- [x] E7l12 第二个 `stopedge_key`（2026-11-23，STYLE-081）：0x822165 为
      条件分支内重复绘制（先读 `misc_stopedge_key_style`），非独立控件
- [x] E7l9 颜色导出文本编码（2026-11-23，STYLE-093）：DB 颜色行 =
      `c|<key>=R,G,B,A`（十进制，5C1240 以逗号连接 a2[0..3]，a2={R,G,B,A}
      由 7C6100 打包式证明）+ `\n`；重建 export/import 已由 `%08X` 改为
      十进制四分量（存储仍 0xAABBGGRR，序列化处转换）
- [x] E7l9v 颜色往返运行时验证（2026-11-23，PASS，STYLE-103）：
      Export 行 `c|vis_enemy_hpbar_color1=163,212,31,255`
      （存储 0xFF1FD4A3）；Import `10,20,30,40` → 保存 0x281E140A；
      脚本 `e7l9v_color_roundtrip3.ps1`（PostMessage 用客户区坐标，
      菜单屏幕位置减配置偏移）
- [x] H4d hover 动画核查（2026-11-23，STYLE-063，负结论）：原版无 hover 颜色
      过渡动画（瞬时命中分支）；7D6710 为悬停矩形/z-order/滚动状态、
      7AFD60 为弹层输入门控。撤回该缺口；源码注释已更正
- [x] H4d2 延迟 tooltip（2026-11-23，STYLE-068）：42 处 7BF2B0 调用 →
      40 条唯一文本（`tooltip_map.json`），生成 `tooltips_data.cpp`
      （43 条含别名）；实现 `draw_hover_tooltip`：3.0s 悬停、
      鼠标+(12,12)（越界翻转）、`0x232323`/`0x3C3C3C`、内边距 10、
      文本内缩 5、行距 2、`\n` 分行 ≤12、控制字节 1/2 粗体、3/4 高亮
      （`0xCDCDCD`/`0x90D29C`）。截图验证单行与两行+粗体；圆角网格
      仍为矩形近似（E6b15c）；30/43 文本匹配当前控件
- [x] E7l6 补齐 misc 键位控件（2026-11-23，STYLE-073）：从 819DA0 两个
      Misc 窗口解出 12 个键位（knifebot/zeusbot/blockbot/last_sec_obj/
      airstrafe/avoidcol/jumpbug/crouchair/rampboost/edgejump/stopedge/
      slowwalk，标签 `<feature>_key`）；页面插入 12 项并更新 kSec4
      （Misc 47、Movement 47/29、Matchmaking 76）；生成器同步
      EXTRA_KEYBINDS。截图 `H4_e7l6_misc.png` 验证 12 个 `[-]` 提示、
      布局无偏移；对应 tooltip 随之生效
- [x] E7l12 第二处 `stopedge_key` 键位（2026-11-23，STYLE-092）：
      0x822084/0x822165 为两行**完全重复**的键位（同 key
      `misc_stopedge_key`、同样式 `misc_stopedge_key_style`；第一行有
      tooltip，第二行无；中间无条件分支）→ 原版确实渲染两行。重建已
      插入重复行（Movement count 29→30，Matchmaking first 80→81）
- [x] E7l12v stopedge_key 重复行验证（2026-11-23，STYLE-104）：
      Movement 分区截图 `e7l12v_misc.png`（Stop at edge 行有 `[-]`）；
      7C8CD0 不推进游标，两个连续 stopedge_key 键位重叠绘制于同一行
      → 数据重复存在、视觉不可区分，与 DB 行为一致
- [x] E7l7 log-miss 颜色项键名（2026-11-23，STYLE-074）：DB 颜色控件
      （7C6100 @0x81B36E）标签与键均为 `misc_log_miss_color`；重建改为
      `Color/##log_miss_col/misc_log_miss_color` 并同步生成器；悬停颜色块
      已验证显示对应 tooltip
- [ ] H4e 颜色块内部渐变与 `layout+0x48` 纵向语义
- [ ] H4f 浮点滑块步进（7C0970 调用点 a7）
- [ ] H4g DPI 自动缩放（`8959B0` 索引 0）
- [ ] H4h 控件字体字面映射（CE16360/CE16368）

### E7. 按原版参考图重做样式（最高优先级）

参考图：`C:\Users\hj4kleet\Desktop\testDraw\407fd42a-bf2e-4064-ae7a-dbd9ab4f7884.png`
（661×560；测量记录见 `analysis/evidence/2026-11-22_original_gui_reference.md`）

- [x] E7a0 两列布局算法：`7B76D0` 栅格 section；内容 `size=parent.size-(128,54)`（660→W=532），
      `v66=116`、`v67=46`；`x=parent.x+102+gx*46`、`w=116+gw*46`、`h=46` 或 `67.804+row(gy+gh)-row(gy)`，
      row=43.8196*n；case 0: Weapon type(0,0,3,0) x=102,w=254,h=46；Other(6,0,3,10) x=378,w=254,h≈506
- [x] E7a1 提取全部 21 个 section 的 `grid/flags`（`section_grids.json`），case0 两列、case2/3 全宽
- [x] E7a2a section→控件归属表（`section_controls.json`）；发现 case0/2/3 的内容由 82B830/82D3B0/82FB30 子构建器提供（26/25/212 个控件）
- [x] E7a2b 子构建器 label/key 对齐：82B830 26/26、82D3B0 20/21、82FB30 212/204；group 无需 key
- [x] E7a3a 统一 UI 模型 `ui_model_v3.json`：35 个 section、465 条控件；顶层 grid 完整
- [x] E7a3b 提取子页面内部 section grid（82B830/82D3B0/82FB30）
      → `internal_section_grids.json`（15 个 section；脚本 74）
- [x] E7a3c 用栅格公式替换重建 UI 的单列布局
      → `pages.h` SectionDef + `gui.cpp` section_rect；截图 `screenshot_sections4.png`
- [x] E7a4 逐项对齐控件样式（复选框/滑块/下拉/按键提示）
      - 已完成：内联 keybind/color、30px 滑块/下拉块、栏下方值文本、
        `-/+` 端点、粗体 section 标题、section 外框/标题线
- [x] E7a4b 精确几何收尾（2026-11-23，证据 `2026-11-23_widget_geometry.md`）
      - slider 宽度 `clamp(layout.width-82,63,202)`：`layout.width` = **section 栅格宽**
        （660 两列 = 254 → 172），与参考图 145..314 一致
      - 滑块：标签矩形 `cursor+(20,-5.2)`、栏 `+text_h+4`、高 6（5px 渐变 + 1px 底边）、
        值在填充末端 `bar.y-1`、粗体白 alpha200 + 深色描边
      - combo：高 20、内部 `0x1F1F1F→0x242424`、白 alpha136 文本、向下的三角箭头
      - checkbox：8×8 外框 + 6×6 双色填充（选中 accent/accent-a180）
      - 行距常量：组 18、复选框 19、隐藏标签滑条 12、有标签滑条 30、
        隐藏标签下拉 26、有标签下拉 38；内容起点 `rect.y+22`
      - 标签语义修正：控件标签 = 描述表 key 中 `##` 之前的文本（`##` 开头不画标签）
      - Limiters 组 + 子滑块（Max kills per round / Delay between kills）恢复
      - 参考图 660×560 逐行测量：所有栏/框/行与参考差 ≤2px
- [x] E7b 分组头：以描述表为骨架、挖掘序列叠加 `7CA440` group 头；
      Minimum hit chance / Minimum damage / Accuracy boost / Force lethal shot /
      Force body aim 已正确插入，group 后同名控件不再重复绘标签
      （`screenshot_groups.png`，STYLE-040）
- [x] E7c 复选框：彩色填充方块（`7BE890` 内框为双色渐变，**无勾形**，此前假设已否定；
      第三参数非 0 时标签变 `0xB6B665`）；右侧 `[G]/[H]/[M5]` 为按键提示
- [x] E7d 滑块：6px 栏（5px 渐变 + 深色底边），值粗体带描边居中于填充末端、
      左/右 `-`/`+`；标签在栏上方（参考图实测，非旧记录的“值在下方”）
- [x] E7e 下拉框：标签在上（隐藏标签时无）、整宽 `w-82` 框、右端下三角
- [x] E7f 按键绑定：右侧方括号提示（`off_7FF88CC460A0` 文本表）
- [x] E7g 条件子项：已从 `8636F0/7AE7F0/867B30/7AEE00` 折叠块提取
      55 组条件（`conditional_visibility.json`），生成器写入 PageItem::parent，
      渲染器按父配置值隐藏子项（STYLE-038）
      - 待补：部分子控件 key 为 None（Double tap mode / Extrapolation /
        glove changer 等），需按 label 或调用序补齐
- [x] E7j 按键提示/颜色块数据合并：从 `ui_model_v3.json` 挖掘序列按前驱
      key 插回描述表缺行（tab0 49 项、tab3 215 项），内联绘制已生效
- [x] E7j-2 按键显示文本表：`off_7FF88CC460A0` 166 项已提取
      （`key_names_data.cpp`）；未绑定显示 `[-]`。默认键值确实为 0，
      参考图的 G/H/M5 是用户绑定而非默认值
- [x] Visuals 分类图标（2026-11-23）：类 0–2 用系统 Segoe UI Symbol 26px
      的 U+E1E0/U+E1E2/U+E128；类 3 'A' 在 icomoon cmap 中不存在
      （原版可能为空，`TODO(evidence)`）。验证 `screenshot_e7l.png`
- [x] E7h 颜色层次/圆角/阴影（2026-11-23）：菜单外框顶边渐变与描边已按
      数据库常量实现；剩余圆角/侧底装饰见 E6b15b
- [x] E7k 武器选择器贴图（2026-11-23）：`7D87F0` 图标表 + `qword_CE163B0`
      字形（tab_icon.ttf）；`J`（R8 Revolver）用 0x7FF88CAC92B0 的 5408B
      SVG 左轮（预栅格化 PNG + WIC 贴图管线）。7 个 profile 全部验证
      （`weapon_profiles_montage.png`），Pistol 图标 bbox 与参考图差 1px
- [x] E7l 选项表修正（2026-11-23）：描述表 values 为空格分隔，多词标签仅在
      等于二进制独立字符串时合并（`all_strings.json`）；武器枚举恢复 8 项
      （含 Zeus，`h` 字形），`Aimbot only`/`Local view`/`On shot`/
      `Always slide`/`SG 553 / AUG` 等全部正确；选择器弹层 8 项
- [x] E7l2 `rage_accuracy_boost` 选项（2026-11-23，STYLE-065）：数据库为
      Low/Medium/High/Maximum，已修正 `kOpts2`
- [x] E7l3 Rage "Other" 栏目构成（2026-11-23，STYLE-066）：从 819DA0
      0x81AB00–0x81B760 解出权威条目顺序（Refine shot/Extrapolation/
      Log missed shots 均在 DB 中）；确认“Anti-aimbot angles”分区属于
      Rage 页（0x81B753，我们的 kSec0 缺失）。参考图为旧版本（无
      Refine/Extrapolation/Log missed，另有 On shot 组合框与
      Maximum peak distance，DB 无）——按规则以 DB 为准并记录差异
- [x] E7l3b 复选框 a3 高亮（2026-11-23，STYLE-066）：7BE890 a3≠0 →
      标签 `0xB6B665`；DB 调用点 Remove recoil/spread/Double tap 传 1，
      重建以 reserved bit2 表示并实现（截图像素验证）
- [x] E7l4 tab/分区归属复核（2026-11-23，STYLE-067）：`80D290` 对
      `7BB3F0` 有 8 处展开调用 → 8 个主 tab（Rage/Anti-aim/Legit/
      Visuals/Misc/Skins/Players/Settings；Lua 无独立 tab）；AA 分区
      （0x81B753）位于 case 1，属 Anti-aim 页，不并入 Rage。kSec0 三分区
      与 DB 一致，无需改动；参考图“Rage 含 AA”为旧版差异，已记录
- [ ] E7l5 逐页挖掘 7BE890/7CA440 的 a3=1 调用点（高亮标签全集）
      （STYLE-055，`screenshot_e7l_popup.png`）
- [x] E7i 同分辨率截图与参考图逐项比对（首轮）
      - 660×560 比对图：`compare_e7i_side_by_side.png`
      - 确认 section 左/右列 x、顶部 y、左列右边界与参考差 ≤2px
      - 已修正：分组 slider 紧凑布局、group 文本 x、粗体 section 标题
      - 已收尾：combo box 高度/箭头、checkbox 垂直对齐、Visuals 分类图标
        （E7a4b + STYLE-052）

## 当前工作项

- 进行中：E7（按参考图重做样式；E6b15 外框装饰暂缓）
- 已完成：E2b/E2c（页面构建器完整反编译）；E6a（颜色常量）；
  E6b1-E6b8（控件几何、子 tab 表、主 tab 顶部栅格、Main 布局、页级扫描）；
  E7a0-E7a3c（栅格公式、内部 grid、两列布局接入）；
  E7a4b（滑块/下拉/复选框/分组几何、行距常量、标签语义、Limiters）；
  E7k（武器选择器字形与 R8 SVG 贴图）；E6b15/E7h（菜单外框顶边主体）；
  E6b15b 侧/底装饰解码（STYLE-054）；E7l（选项标签与 8 项武器枚举，STYLE-055）；
  E6b16 menu_bg 用途（STYLE-056）；H3 运行时验证（STYLE-057）；
  H2 源码-反汇编对照与滑块步进（STYLE-058）；H4 缺口审计（STYLE-059）；
  H4a 下拉弹层（STYLE-060）；H4b 键位弹窗（STYLE-061）；
  H4c tab 右键菜单（STYLE-062）；H4d hover 核查（STYLE-063）；
  E6b15b 外框收尾（STYLE-064）；E7l2 选项修正（STYLE-065）；
  E7l3 Other 栏目构成 + 复选框高亮（STYLE-066）；
  E7l4 tab/分区归属复核（STYLE-067）；H4d2 延迟 tooltip（STYLE-068）；
  E6b15c 圆角核查（STYLE-069）；H3b 视觉复验（STYLE-070）；
  H4c2 tab 导出/导入/重置（STYLE-071）；E7l8 配置类型核查（STYLE-072）；
  E7l6 Misc 键位补齐（STYLE-073）；E7l7 log-miss 颜色键（STYLE-074）；
  用户反馈批次 U1-U5（STYLE-075）；U6 颜色弹层（STYLE-076）；
  U7 Legit 子 tab 条（STYLE-077）；用户第二轮 U8-U10（STYLE-078）；
  BUILD-002/003/004；G1/G3/G5/G6/H1；U27 Main 移动/缩放实现与验证
  （STYLE-139，2026-11-24）；U28 section 手势否定结论 + Main+203 +
  滚动条几何（STYLE-140，2026-11-24）
- **数据库注意**：源库 `gs (1)_dump.dll.i64` 已损坏（error 4），
  后续查询统一使用 `analysis/work/db/gs_dump.fresh.i64`
  （备选 `gs_dump.split.i64`），见 PROGRESS 阻塞记录
- [x] H4d3 tooltip 语料完整性（2026-11-23，STYLE-080）：全库 43 处
      7BF2B0 调用（819DA0/82B830/82FB30），别名感知覆盖 42/42；
      补录 Multi-point 多选后文本（MANUAL），表 44 条；悬停验证通过
- [ ] U11 逐 tab 参考图对照（进行中）：tab1/tab2 内容与 DB 一致；
      tab3 已用于 U12；tab4 对照完成（STYLE-083）；**tab5 对照完成**
      （2026-11-23，STYLE-084：四个日志颜色块、kSec4 区间、
      autobuy util parent）；**tab6 对照完成**（2026-11-23，STYLE-085：
      隐藏 item-schema 残留、Weapon skin 顶部项常显与分组标签、
      sc_color1..4 四色块 + draw_color slot、kSec5 14→18）；
      **tab7 对照完成**（2026-11-23，STYLE-086：Players/Information(空)/
      Adjustments/Actions 四分区、真实键 plr_wl/plr_prio/plr_disablevis、
      两色块、hitbox 组合框条件化）。剩余：tab8 对照
- [ ] U18 Players 自定义控件：搜索框、玩家列表、Reset all 按钮、
      Information 玩家卡片（头像/名称/在线/SteamID/复制图标）、
      Custom player name 文本框、Steal player name / Vote kick 按钮
- [ ] U19 `plr_wl_color`/`plr_prio_color` 默认色（参考绿/红，DB 未证实）
- [ ] U16 Weapon skin 自定义控件：搜索框（筛选图标）、带颜色圆点与
      滚动的皮肤列表、Custom name tag 文本框、Keychain 下拉、
      Stickers 5 按钮（tab6 参考可见，尚未重建）
- [ ] U17 `sc_color1..4` 默认颜色（参考粉色，DB 未证实）
- [ ] U14 “Automatic grenade release” 行右侧小组合框箭头：参考可见，
      数据库尚未定位对应控件（可能是内联样式组合框）
- [x] E7l13 Misc 日志颜色默认值（2026-11-23，STYLE-105）：DB 无字面
      默认常量（仅显示函数引用）；按参考 tab5.png swatch 顶部取样
      dealt(169,214,48)/taken(254,111,111)/miss(253,110,110)，写入
      defaults 0xFF30D6A9 / 0xFF6F6FFE / 0xFF6E6EFD；运行截图
      `e7l13_misc.png` 实测像素与参考一致
- [ ] E7l13b misc_log_wep_color 默认（参考图未覆盖，暂白 TODO(evidence)）
- [ ] U15 日志颜色默认值：参考绿/红，DB 未证实（当前白色，TODO(evidence)）
- [ ] U13 Ragdolls 组合框显示 “-”（参考）而我们的 `kOpts17[0]="Flat"`：
      复核该选项向量是否缺少一个空项
- [x] U12 Legit 武器子 tab 图标化（2026-11-23，STYLE-082）：参考 tab3
      显示为纯图标（`G,A,P,W,Z,a,d` 字形、无文字、无选中格底色、
      底部 0x3D 分隔线、选中白/空闲 ~0x96）；`draw_weapon_tabstrip`
      已改为 `weapon_font_` 30px 图标绘制，与参考图一致
- [x] U20 控件内部布局比例逆向（2026-11-23，STYLE-087）：逐控件几何规格
      `2026-11-23_layout_geometry.md`（layout 字段、`rect.h+6` 前进、
      分组/复选框/滑块/下拉/颜色/键位的坐标公式与常量）；源码修正
      分组标题 dy -3、复选框标签 dy -3、下拉标签 dy -5
- [x] U21 布局遗留（2026-11-23，STYLE-088，部分完成）：下拉隐藏盒
      y = `-(text_h/3)-2`（特殊 `-text_h/3`，12px→-6/-4）；键位 rect
      `x=layout.right-text_w-19+arg18`、`y=上一行`，文本右对齐
      （8A0C90 flag 2），arg18=0；颜色块 y=上一行行顶。重建已修正
      键位右缘（right−19）与颜色 y
- [x] U22 调用点参数与文本对齐（2026-11-23，STYLE-089）：8A0C90
      a5=1 居中 / a5=2 右对齐；复选框 arg18 186/186 全为 20；键位未设
      xmm3（按 0）；颜色 arg18 -20/-40 → 步进 20px（重建 slot×20）；
      键位纵向锚点 = 上一行 y+1（参考墨迹实测吻合），重建已改
- [ ] U23 键位 arg18 的运行时值来源（1 处 AE22F8）与颜色 eax 计算
      分支（3 处，推断 -60 后续槽）
- [x] U11 tab8 Settings 对照（2026-11-23，STYLE-090）：Menu key 键位
      `menu_key`（样式 `misc_menu_keystyle`）、Menu color=`MenuColor`、
      动画速度百分比滑块 `menu_tab_anim_speed` 0..160（Off/%d%%，
      reserved=3）、DPI=`menu_scale`、3D=`menu_3d`、Sec7 11→12；修复
      Config::save 误跳过 menu_confirmations
- [x] U24 Settings 按钮与 config_name 框体（2026-11-23，STYLE-091）：
      7BFEB0 尺寸 `clamp(w-101,61,200)×25`、位置 `cursor+(20,0)`、
      前进 31；填充 idle 1A→22 / hover 20→28 / 按下 22→1A，外框 0C+
      内框 32，标签居中 CDCDCD+0F 阴影；config_name 框体 7CA740
      `(w-14,121)` 前进 127。新增 ItemType::Button/Field，替换 tab8
      占位复选框
- [x] U25 Settings→Presets 组（2026-11-24，STYLE-135）：补齐 ConfigsList
      （172×128 @ +16、内区 158×121、16px 行、选中/悬停粗体、
      MenuColor、0x191919 行底、滚动条），config_name 输入框 172×20，
      三控件统一 `clamp(layout.w−82,63,202)`；按钮行距 33、输入框推进
      26、按钮标签 CE16368 粗体。Load/Save/Delete/Reset/Import/Export
      接通 5AA3F0/5AD3B0/5B0FB0/59BD40/5BC9D0/5B7E30，路径
      `<cwd>\cs2\cfg\<config_name>.cfg`，全量 b/i/f/c/s 行；
      menu_confirmations 门控 Delete + 814F20 Confirmation 覆盖层。
      证据 `2026-11-24_presets_group.md`。遗留近似项见该文档 §8
      （确认框文本 y/alpha 层、滚轮步长、行点击沿、817F50 职责）
- [x] 工程分层（2026-11-24，STYLE-136）：`src/framework`（canvas/
      input/clipboard/types）、`src/widgets`（中性 Item + Values 抽象 +
      控件/弹层/IME）、`src/business`（config/ + PresetManager）、
      `src/menu`（窗口/tab/网格/动画/选择器/动作）、
      `src/platform/main.cpp`。依赖单向；widgets 不引用 PageItem/Config；
      菜单以 ConfigValues 适配。规则见 `reconstructed/ARCHITECTURE.md`；
      回归探针 `layer_widgets_probe.ps1` + `presets_probe.ps1`
- [x] 按控件/页面继续拆分（2026-11-24，STYLE-137）：`widgets.cpp` →
      group/checkbox/slider/button/field/list/combo/multicombo/keybind/
      color/confirm/tooltip/widget_core + `widget_util`；`menu.cpp` →
      menu_frame/layout/tabbar/items/selectors/actions/tabctx/tooltip +
      `menu_internal.h`/`menu_util.cpp`。拆分脚本
      `analysis/tools/split_layers.py`，函数体逐字保留；构建与回归通过
- [x] U26 GUI 伸缩/重排（2026-11-24，STYLE-138）：确认右下角拖拽在 DLL 内，
      调用链 `80D290 → 7B3710("Main") → 7B6360 → 7B0DD0/7B12B0`；移动排除
      右下 15×15，缩放只认右下 15×15；`Main+52/+56 = clamp(mouse-origin,
      660×560, display/ui_scale)`；`+201/+202` 拖动/缩放期间禁止尺寸回写和
      500ms 保存；`misc_lock_menu_layout` 门控缩放。宽度 9 列栅格重排、
      高度 `row(n)=n*43.8196+(n>=10?max(0,menu.h-562):0)`。证据
      `analysis/evidence/2026-11-24_resize_algorithm.md`；查询 284–301
- [x] U27 在重建工程实现 Main 缩放/移动（2026-11-24，STYLE-139）：
      `src/menu/menu_gesture.cpp` 实现 Main 解析/回写、整窗移动、右下
      15×15 缩放、`misc_lock_menu_layout` 门控；宽度 9 列栅格、高度
      `row(n>=10)+max(0,h-562)` 重排；松开后 500ms 防抖写 `layout.ini`。
      探针 `analysis/tools/u27_gesture_probe.ps1` 验证：100% 660×562→
      830×631 且跨重启保持、移动 (+60,+30)→(530,199)、最小钳 660×560、
      锁定只禁缩放、125% 物理 (+150,+80)→逻辑 744×568 且持久化；
      combo/keybind/color 弹层回归通过。截图 `u27_*.png`。遗留：重建
      无 scrollbar 控件（`7AFB30` 的 scrollbar 排除无对应物，TODO）；
      子控件/弹层/角落优先级已接入
- [x] U28 section 级“移动/缩放”语义（2026-11-24，STYLE-140，否定结论）：
      `7B76D0` 入口强制 `flags|=0x20`（0x7B7759）、创建 `|0x100020`
      （0x7B8120）；`7B0DD0` 的 0x20 分支用 `+296/+300=gx/gy` 算栅格
      origin，`7B12B0` 的 0x20 分支用 `+288/+292/+300/+304/+308` 算
      section `(w,h)`，**均不读写 +201/+202 → section 不可拖动/缩放**。
      `Main+203` 每帧在 7B3710 重算为
      `!(flags&0x20)&&!(flags&0x40)&&7AFB30(layout)==0`，7B6360/
      7B0DD0/7B12B0 读取。滚动条属 section：`7B9C60` 右缘 14px 带、
      顶 y+8/底 y+h-11、滑块 min 20、`+312` 滚动分数、滚轮 GUI+660；
      拖动时父 layout 改名 `"__scrollbar__"` 阻止 Main 手势。section
      右缘 = `menu.right-28`，距 15×15 角 13px，**不覆盖角落**。
      layout 按名字缓存跨帧复用；layout.ini 只存 Main 7 键，section
      几何/滚动不落盘。证据
      `analysis/evidence/2026-11-24_section_gesture_semantics.md`；
      查询 302–311
- [ ] U29 section 滚动条与 per-section 滚动（2026-11-24 发现，STYLE-140）：
      当前重建只有整页滚轮滚动、无滚动条。按 `7B9C60` 实现每个内容
      超出视口的 section：右缘 `x+w-14` 带、顶部箭头 y+8、底部箭头
      y+h-11、滑块最小 20、箭头格底 0x171717、三角 0x9D9D9D、`+312`
      分数 [-1,1]、滚轮 `delta/120*20/content_h`、拖动改名规则。
      轨道/滑块由两处 89D7C0 绘制，配色（var_E8/var_3F0）与边框仍需
      逐像素证据（TODO），不得凭感觉补
- [ ] U30 Main 拖动命中测试精化：原版 `7AFB30` 不按“整个 section”
      阻挡，而是检查命中子项的 `+208`（7B1CF0，entry+40）与 `+128`
      （7AFD60，entry+200/324）状态；需还原这两类容器的填充点与
      widget 对应关系，再把 `main_child_at` 从 section 矩形改为
      控件/popup/tab 单元格命中。空 section 背景在原版允许拖动 Main
- 下一项：U29 section 滚动条（视觉+交互，先补滑块证据）；U30 命中
  容器证据；随后 H4 缺口清单（E5 弹窗/通知的其余部分、E6c18 817F50、
  E6c22 剩余 1–4px 间距）→ E3 逐控件核对

## 会话约定

- 每次工作结束更新 `PROGRESS.md`（阶段状态、证据登记、未解决假设）。
- 每个重要结论必须落成可重复查询（`analysis/queries/`）与证据文件（`analysis/evidence/`）。
- 修改数据库只在暂存副本上进行；需要持久化注释时使用 `--save` 并冷启动复核。
