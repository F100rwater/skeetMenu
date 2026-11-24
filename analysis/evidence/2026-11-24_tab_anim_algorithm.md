# 主 tab 翻页动画完整算法（GS dump）

日期：2026-11-24
数据库：`analysis/work/db/gs_dump.split.i64`（源库已损坏；见 §8）
反汇编地址均为数据库绝对地址。

## 1. 状态字段（菜单单例）

菜单单例由 `sub_7FF88C6689B0` 惰性构造（`operator new(0xC8)` →
`sub_7FF88C665E70`），全局指针 `qword_7FF88CC5CBC8`。动画相关字段：

| 偏移 | 类型 | 含义 |
|---|---|---|
| `+0x04` | int | 当前页（显示中/目标页的上一帧值） |
| `+0x08` | int | 上一页；`-1` 表示动画结束/无旧页 |
| `+0x0C` | float | **入场页** Y 偏移（逻辑布局像素） |
| `+0x10` | float | **退场页** Y 偏移（逻辑布局像素） |
| `+0x14` | bool | 主 tab 动画进行中 |
| `+0x15` | bool | 正在绘制退场页 |
| `+0x44` | int | tab 条写入的目标页 |

`+0x0C` / `+0x10` 的语义由 `7B76D0` 的读取分支确认（§4）：
`+0x15 == 0` 读 `+0x0C`，`+0x15 != 0` 读 `+0x10`。

## 2. 切换初始化（80D290 0x80EC4D-0x80EE3C）

```
if (menu+0x44 == menu+0x04) return;              // 同页不启动
menu+0x14 = 1;
dir = (menu+0x44 > menu+0x04) ? +1 : -1;         // 0x80ECC8-0x80ECDA
menu+0x0C = (float)dir * 600.0f;                 // 0x7FF88CA9016C = 600.0
menu+0x10 = 0.0f;
menu+0x08 = menu+0x04;                           // 旧页
menu+0x04 = menu+0x44;                           // 新页
menu+0x18 = -1; menu+0x28 = 0;                   // Visuals 分类动画复位
menu+0x1C = -1; menu+0x2A = 0;
5FC090(GUI+0x2A0);                               // 清空逐控件进度表
for (widget in GUI+0x08 list)
    if (widget->flags & 0x40) widget+0xC8 = 0;   // 清 hover 展开状态
```

另：若 `menu+0x04 == -1`（首帧），先令
`menu+0x04 = menu+0x44; menu+0x0C = 0; menu+0x14 = 0`（0x80EC4D-0x80EC89）。

## 3. 每帧积分（80D290 0x80EEF6-0x80F0F6）

步长常量：`dword_7FF88CAE22E4 = 6000.0`（逻辑像素/秒）。
**不含菜单 scale**——缩放只在渲染时作用于布局坐标。

```c
speed = config["menu_tab_anim_speed"];           // float，默认 1.0
if (speed <= 0.0f) {                             // 0 = Off
    menu+0x0C = menu+0x10 = 0;
    menu+0x14 = 0; menu+0x08 = -1;
} else {
    step = dt * 6000.0f * speed;                 // dt 秒，上限 0.1
    if (menu+0x0C > 0) {
        menu+0x0C -= step; menu+0x10 -= step;
        if (menu+0x0C <= 0) finish();            // 全部清零，+0x08 = -1
    } else if (menu+0x0C < 0) {
        menu+0x0C += step; menu+0x10 += step;
        if (menu+0x0C >= 0) finish();
    }
}
```

速度 1.0 时：600 / 6000 = **0.1 s** 完成整个过渡，与 `menu_scale` 无关。
退场偏移恒等于 `入场偏移 − dir*600`，即从 0 走到 `∓600`；
结束时两者一起清零。

## 4. 布局应用（7B76D0）

`7B76D0` 是 section 布局构造函数。它在 `sub_7B3670` / `sub_7B36C0`
写入布局管理器（`qword_7FF88CE0D2C0`）的当前 origin/size 之后、
`sub_7B2C70` 创建 section 布局之前执行
（0x7B7D26-0x7B7D8B 与 0x7B807A-0x7B80DF 两处相同逻辑）：

```
if (menu->animating) {                           // menu+0x14
    off = menu->old_page ? menu+0x10 : menu+0x0C; // menu+0x15
    manager->origin_y (+0x54) += (float)(int)off; // cvttss2si 向零截断
}
if (a4 != 0) manager->origin_x (+0x50) += (float)(int)a4;
if (a5 != 0) manager->origin_y (+0x54) += a5;     // a5 不截断
```

要点：

- 偏移按 **section** 加到布局 origin Y；section 边框、标题、控件游标
  随之整体移动，页面容器裁剪矩形保持固定（0x7B83EF-0x7B8412 重新计算
  裁剪顶 `root.y + 29`，与偏移无关）。
- 偏移先转成 **整数逻辑像素**（`cvttss2si`，向零截断），再由渲染器
  乘以菜单 scale。重建代码必须用 `trunc(offset) * scale`，不能用
  `trunc(offset * scale)`。
- `menu+0x10` 只在 `menu+0x15` 分支被读取；全库扫描（42 个调用
  `6689B0` 的函数）未发现其它消费者。`+0x0C` 也只被 80D290（算 alpha）
  与本函数（算位移）读取。

## 4.1 动画期间的裁剪（关键：页面不得越出内容画布）

`7B76D0` 在画 section 边框/标题前计算绘制裁剪矩形
（`v83..v86` = 内容画布 `root + (87, 29, w-6, h-6)`），并在
0x7B84A2 调用 `8A3D90` 写入 scissor：

```c
// decompile: v103 = v83; v105 = v85; v106 = v86;
if (menu->animating) {                 // menu+0x14, 0x7B83EF-0x7B8412
    clip.top = v84;                    // 内容画布顶 = root.y + 29
} else {
    // 静止时才为标题向上扩展：
    t = max((float)v84, section_layout.y);
    clip.top = max(0, t - (title_metric + 6.0));
}
8A3D90(ctx, &clip);                    // 0x7B84A2
```

随后的控件内容裁剪（0x7B96A3 设置、0x7B9AD7/0x7B9AFA 恢复）再次把
section 矩形与画布 `v83..v86` 求交。因此在**整个翻页过程中**：

- section 边框、标题、控件都只能出现在内容画布
  `(x+87, y+29) .. (right-6, bottom-6)` 内；
- 滑动页不会进入菜单顶部装饰带、tab 图标区或触到 GUI 边缘；
- 只有静止页面才允许标题向上探出画布（参考图的 “Weapon type/Aimbot”
  标题完整显示）。

重建此前把外层裁剪顶固定为 `menu.y+1`，导致动画时旧页/新页越过内容
画布顶、滑到菜单顶部装饰带上；现已按动画状态分支修正
（`draw_content` 的 `outer_top` 与 `draw_section` 的 `clip_top`）。

## 4.2 Legit 武器子 tab（819DA0 case 2，0x81D1CB-0x81DE18）

Legit 页的 “Weapon type” 图标条是**独立**的子 tab 动画，和主 tab 不是同一套状态：

| 偏移 | 含义 |
|---|---|
| `+0x4C` | 目标武器（图标条写入） |
| `+0x50` | 当前武器 |
| `+0x54` | 上一武器（`-1` = 无） |
| `+0x58` | 入场 X 偏移（float，逻辑像素） |
| `+0x5C` | 退场 X 偏移（float） |
| `+0x60` | 动画中 |
| `+0x61` | 正在画退场页 |

- 初始化：`+0x50 == -1` 时取 `+0x4C`，`+0x58 = 0`，`+0x60 = 0`。
- 切换：`dir = (+0x4C <= +0x50) ? -1 : +1`；`+0x58 = dir*600`；
  `+0x5C = 0`；`+0x54 = +0x50`；`+0x50 = +0x4C`；清 `GUI+0x2A0`。
- 积分：`dt*6000*menu_tab_anim_speed`，完成时 `+0x58=0`、
  `+0x5C = -dir*600`、`+0x60=0`、`+0x54=-1`。
- **只有武器相关 section 动**：`sub_82D3B0` 构造的 `Aimbot` /
  `Triggerbot` / `Other` 三块（0x82D3B0 的三处 7B76D0 调用：
  0x82D45D/0x82D???），`Weapon type` 图标条在动画块之前构造，保持不动。
- 偏移以 `sub_82D3B0(ctx, index, offset)` 的**第 3 个 float 参数**
  传入（xmm2 → 0x82D3B0 保存到 arg_10 → 7B76D0 的第 4 个参数），
  7B76D0 对 `origin_x` 执行 `+= (float)(int)offset`
  （0x7B7DA4-0x7B7DC7，向零截断），即**横向滑动**。
- alpha 曲线（与主 tab 不同）：
  ```c
  t = fabs(+0x58) / 600.0f;        // = 1 - remain
  old = clamp(1 - (1 - t) * 2.0f, 0, 1);   // X 常量 0x7FF88CA69F84 = 2.0
  new = clamp(1 - powf(t, 3.0f), 0, 1);    // 指数 0x7FF88CA69F88 = 3.0
  ```
  两个因子分别乘到整数菜单 alpha（截断）后先画退场、再画入场。
- 状态归属：图标条写 `legit_active_weapon`，`%W_` 键空间也跟随该值；
  它与 Rage 的武器档位 `rage_active_weapon_cfg`（菜单 `+0x64..+0x79`
  的另一套动画，由 82B830 绘制）**互不相干**。重建此前用同一个
  `weapon_tab_`，会同时污染 Legit 的 `%W_` 键，已拆开。

## 4.3 Rage 武器档位子页（819DA0 case 0，0x81A56B-0x81AA50 + 82B830）

Rage 页的 “Weapon type” 档位选择器（7D3DB0）与 Legit 图标条是**两套状态**：

| 偏移 | 含义 |
|---|---|
| `+0x64` | 当前档位（初始从 `rage_active_weapon_cfg` 读取） |
| `+0x68` | 初始化哨兵（`-1` 时把 `+0x64` 设为配置值） |
| `+0x6C` | 上一档（`-1` = 无） |
| `+0x70` | 入场 X 偏移（float，逻辑像素） |
| `+0x74` | 退场 X 偏移（float） |
| `+0x78` | 动画中 |
| `+0x79` | 正在画退场页 |

- 切换：`dir = (target <= current) ? -1 : +1`；`+0x70 = dir*600`；
  `+0x74 = 0`；`+0x6C = current`；`+0x64 = target`；清 `GUI+0x2A0`，
  并复位 `flags&0x40` 控件的展开状态。
- 积分：`dt*6000*menu_tab_anim_speed`；完成时 `+0x70=0`、
  `+0x74 = -dir*600`、`+0x78=0`、`+0x6C=-1`。
- **只动 Aimbot section**：`82B830` 只构造一个 “Aimbot” section
  （三处 7B76D0 调用在 0x82D45D/0x82D??? 是 Legit；Rage 的 82B830
  只有 0x82B942 一处）。`Weapon type` 条和 `Other` 列在 82B830 之外
  构造，保持静止；绘制顺序也是 Aimbot 旧/新页先、Other 后。
- 偏移经 `82B830(ctx, index, offset)` 的 xmm2 保存在 82B830 的
  `arg_10`，再以 **xmm3** 传入 7B76D0；7B76D0 入口
  `movss [rsp+arg_18], xmm3`（0x7B76D0），随后对 `origin_x` 执行
  `+= (float)(int)offset`（0x7B7DA4-0x7B7DC7）。因此是 **X 轴**、
  向零截断。
- 下拉输入的处理顺序也被还原：原版的档位下拉属于页面绘制（7D3DB0），
  选中行发生在 Aimbot section 之前；重建把 `selection_popup_input()`
  放在 `draw_frame()` 的页面构建之前，再由 `draw_tab_page()` 积分并绘制
  第一帧，因此点击帧与 dump 同帧进入动画（不是晚一帧）。
- alpha 曲线与 Legit 子 tab 相同：
  ```c
  t = fabs(+0x70) / 600.0f;
  old = clamp(1 - (1 - t) * 2.0f, 0, 1);   // X=2.0
  new = clamp(1 - powf(t, 3.0f), 0, 1);    // 指数 3.0
  ```
  先画 `+0x6C`（旧档，偏移 +0x74），再画 `+0x64`（新档，偏移 +0x70），
  各自乘整数菜单 alpha 后截断。

### 4.3.1 每档配置键空间（59BD40 + 82C5A0）

- `sub_7FF88C6011E0(k)` 返回档位前缀：
  k=0 `""`，1 `"as_"`，2 `"ssg_"`，3 `"awp_"`，4 `"r8_"`，
  5 `"deagle_"`，6 `"pistol_"`，7 `"zeus_"`。
- `sub_7FF88C82C5A0` 对非空档位把 `rage_<suffix>` 拼成
  `rage_<prefix><suffix>`（`"rage_" + prefix + key+5`）；Global 保持
  原始 `rage_*`。
- 59BD40 在初始化末尾（约 0x5A????，`for (k=1;k<8;k++)` 循环）把
  bool / int / multiselect 三个 map 中**所有** `rage_*` 键克隆为
  `rage_<prefix><suffix>`，值/类型取基础键默认值（`sub_5C2EB0`
  负责生成新键，`5E81A0/5E8020/5E8160` 负责写回）。
- 82B830 中走**档位键空间**的控件（针对 `82C7C0/82C8A0/82C980`
  三个带档位上下文的访问器，全部调用点见 §8）：
  `rage_enabled`(+_style/_key)、`rage_target_hitbox`、
  `rage_multipoint_hitbox`、`rage_multi_point_scale`、
  `rage_hitchance`、`rage_mindmg`、`rage_hitchance_override`(+_val/
  style/key)、`rage_mindamage_override`(+_val/style/key)、
  `rage_forcelethal_style/key`、`rage_force_shoot`(+style/key)、
  `rage_prefer_body`、`rage_forcebody_style/key`、
  `rage_delay_shot`(+_val/style/key)、`rage_quickstop`(+style/key)、
  `rage_autoscope`。
  `rage_remove_spread` 在 82B830 中以档位键读取（仅用于决定
  hit-chance/damage 组的缩进）；“Other” 列的可见 Remove spread
  复选框仍走非档位键。
- 重建在 `Config::set_defaults()` 中按同一规则克隆 Bool/Int 默认键；
  `Gui::prefix_profile_key()` 在绘制 Rage 的 Aimbot section
  （tab 0 / section 1）时把 `rage_*` 解析为 `rage_<profile>_*`；
  条件子项的 `parent` 也走同一解析。Legit 的 `%W_` 与 Rage 档位
  互不影响。

## 4.4 Visuals 分类子 tab（819DA0 case 3，0x81E7C2-0x81EA6F）

Visuals 页顶部的 Category 四图标条也是独立的子 tab 动画：

| 偏移 | 含义 |
|---|---|
| `+0x18` | 当前分类（`-1` = 未初始化） |
| `+0x1C` | 上一分类 |
| `+0x20` | 入场 X 偏移（float） |
| `+0x24` | 退场 X 偏移（float） |
| `+0x28` | 动画中 |
| `+0x29` | 正在画退场页 |
| `+0x2A` | 退场完成标记 |
| `+0x7C` | 图标条写入的目标分类 |

- 初始化：`+0x18 == -1` 时 `+0x18 = +0x7C`、`+0x20 = 0`、`+0x28 = 0`。
- 切换：`dir = (target <= current) ? -1 : +1`；`+0x20 = dir*600`；
  `+0x24 = 0`；`+0x1C = current`；`+0x18 = target`；清 `GUI+0x2A0`。
- 积分：`dt*6000*menu_tab_anim_speed`；完成 `+0x20=0`、
  `+0x24 = -dir*600`、`+0x28=0`、`+0x1C=-1`、`+0x2A=1`。
- 布局：`82FB30(ctx, category, offset)` 与 Legit 的 82D3B0 同构，
  偏移经 xmm2 → 7B76D0 xmm3 → `origin_x += (int)offset`，**X 轴**、
  向零截断。Category 图标条 section（section 0）静止；其余
  category-filtered section 按当前/上一分类绘制两遍。
- alpha 曲线同 Legit/Rage：
  `old = clamp(1 - (1 - t)*2, 0, 1)`、
  `new = clamp(1 - powf(t, 3), 0, 1)`，`t = |+0x20|/600`。
- 主 tab 切换会把 `+0x18/+0x1C` 重置为 `-1`、清偏移/动画标志，
  但保留 `+0x7C` 目标；下一次 Visuals 绘制时 `current = target`、
  无动画。

## 5. 双页交叉淡出（80D290 0x80F076-0x80F305）

旧页 alpha 因子（0x80F07E-0x80F128）：

```
remain = 1 - fabs(menu+0x0C) / 600.0;
GUI+0x344 = clamp(1 - remain * 1.6, 0, 1);       // dword_CAE2280 = 1.6
```

新页 alpha 因子（0x80F21B-0x80F2A5）：

```
remain = 1 - fabs(menu+0x0C) / 600.0;
factor = clamp(remain * 1.6, 0, 1);
```

绘制顺序（0x80F16D-0x80F323）：

```
if (animating && prev >= 0) {
    save = GUI+0x6C;                             // 整数菜单 alpha
    GUI+0x6C = (int)((float)save * GUI+0x344);  // 截断
    menu+0x15 = 1;
    draw_page(prev);                             // 每 section 读 menu+0x10
    menu+0x15 = 0;
    GUI+0x6C = save;
}
if (animating) {
    save = GUI+0x6C;
    GUI+0x6C = (int)((float)save * new_factor);  // 截断
    draw_page(current);                          // 每 section 读 menu+0x0C
    GUI+0x6C = save;
} else {
    draw_page(current);
}
```

因此：

- 入场页与退场页在**同一位置**绘制，只有 alpha 不同；
- 两页 alpha 在 `remain ∈ [0, 0.625]` 区间互补（和为 1），
  即前 37.5% 的行程完成交叉淡化（速度 1.0 时约 37.5 ms）；
  之后旧页已为 0，只剩新页继续滑入剩余 62.5%（约 62.5 ms）；
- alpha 为整数运算：`(int)(menu_alpha * factor)`。

## 6. 旧结论修正

| 旧记录 | 修正 |
|---|---|
| STYLE-022 / 13.2q：`step = scale * 6000 * speed` | **错误**。`step = dt * 6000 * speed`；菜单 scale 不参与积分，只作用于布局坐标。 |
| STYLE-022：`1-(1-abs(dt)/600)*1.6` 是“3D 面板过渡” | **错误**。它是主 tab 双页交叉淡化的 alpha 包络；与 `menu_3d`（世界/3D 菜单维度）无关。 |
| STYLE-078 / U8：外层 tab 上下翻页，`draw_page` 直接加屏幕 Y 偏移 | 方向正确，但必须：① 入场/退场各用 `+0x0C`/`+0x10`；② 偏移先向零截断成整数逻辑像素再乘 scale；③ 同时应用 1.6 交叉淡化；④ 动画不阻塞输入。旧实现缺少 ②③④，且把 600 直接当屏幕像素。 |
| “tab 滑动动画的进度积分仍未接入” | 已接入（2026-11-24）。 |
| 重建 `input_blocked_ \|= animating_` | **错误**。输入路径不读动画标志；动画中再次点击 tab 会在 80D290 中重启过渡（0x80EC4D 比较目标页）。已移除。 |
| 重建把页面裁剪顶固定为 `menu.y+1` | **错误**。7B76D0 在 `menu+0x14` 时把边框/标题裁剪顶设为内容画布顶 `root.y+29`；只有静止页才向上扩展标题带。否则动画会突破到菜单顶部/GUI 边缘。已按状态分支修正。 |
| 重建用 `weapon_anim_offset_` 平移整个 Legit 页 | **错误**。819DA0 case 2 只平移 `82D3B0` 构造的 Aimbot/Triggerbot/Other 三块；图标条静态；alpha 用 `1-remain*2` / `1-t³`；X 偏移同样向零截断。 |
| 重建 `%W_` 键用 `weapon_tab_`（Rage 档位）解析 | **错误**。`%W_` 属于 Legit 键空间，跟随 `legit_active_weapon`；Rage 档位是另一套动画/状态。已拆分为 `legit_weapon_`。 |
| “Rage 档位子页动画缺少数据，无法还原” | **已解决**。档位数据不是缺失：59BD40 会为每个档位克隆全部 `rage_*` bool/int/multi 键（`rage_<as_/ssg_/awp_/r8_/deagle_/pistol_/zeus_><suffix>`），82B830 用带档位上下文的访问器读写这些键；重建已按此克隆并在 Aimbot section 内做键前缀解析。 |
| 重建把 Rage 档位子页整页静止/没有动画 | **错误**。82B830 只构造 Aimbot section；该 section 以 `+0x70/+0x74` 做 X 轴滑动，曲线 `old=1-(1-t)*2`、`new=1-t³`；Weapon type 与 Other 静止。重建已接入。 |
| 重建 Visuals 分类切换是瞬间完成 | **错误**。819DA0 case 3 用 `+0x18/+0x1C/+0x20/+0x24/+0x28` 对 category-filtered section 做 X 轴滑动 + 2.0/三次曲线淡化；Category 图标条静止。重建已接入。 |

## 7. 重建实现（2026-11-24）

`reconstructed/src/ui/gui.cpp` / `gui.h`：

- `anim_offset_`（即 `+0x0C`）与新增 `anim_old_offset_`（即 `+0x10`）
  存**逻辑像素**；`switch_tab` 写入 `dir*600 / 0`；`frame()` 按
  `dt*6000*speed` 同步积分，`speed <= 0` 立即吸附；完成时清零并
  `prev_tab_ = -1`。
- `switch_tab` 额外 `row_progress_.clear()`、`combo_open_p_ = 0`、
  `visual_cat_ = 0`，对应 80D290 清 `GUI+0x2A0` 与 Visuals 状态复位。
- `draw_content`：
  - `remain` / `old_factor` / `new_factor` 按 §5；
  - `page_alpha()` 复现整数 alpha 截断；
  - `anim_dy()` = `(float)(int)offset * scale`（向零截断）；
  - 先旧页（`anim_old_offset_`）后新页（`anim_offset_`），临时替换
    `alpha_`，绘制后恢复；
  - 外层裁剪顶：`animating_ ? clip.y : menu.y + 1*scale`；`draw_section`
    的 section 裁剪顶同样按 `animating_` 选择画布顶/标题带（§4.1）；
  - 不再把 `animating_` / `weapon_animating_` 计入 `input_blocked_`。
- Legit 武器子 tab（`legit_weapon_` / `legit_anim_*`）：独立状态；
  `switch` 在图标条绘制时启动，`draw_content` 先画静态图标条，再按
  0x81DB26 的曲线绘制旧/新 Aimbot/Triggerbot/Other（X 偏移
  `trunc(offset)*scale`，两页 alpha 互不叠加地分别由原始菜单 alpha 计算）；
  `resolve_key("%W_")` 改用 `legit_weapon_`。
- Rage 档位子页动画（82B830，`rage_anim_*` / `rage_prev_weapon_`）：
  只绘制/平移 Aimbot section（section 1）；`Weapon type` 与 `Other`
  静态；曲线 `old=1-(1-t)*2`、`new=1-t³`；X 偏移向零截断；绘制顺序
  为旧 Aimbot → 新 Aimbot → Other。
- 每档配置键空间：`Config::set_defaults()` 克隆全部 `rage_*` Bool/Int；
  `Gui::prefix_profile_key()` 在 Rage Aimbot section 内把 `rage_*`
  解析为 `rage_<profile>_*`，条件 `parent` 一并解析。Global 使用
  基础键。Rage 档位与 Legit `%W_` 状态完全分离。
- Rage 档位下拉的输入在页面构建前处理（`selection_popup_input()`），
  页面内的 `draw_tab_page()` 随后积分并绘制第一帧，和原版的内联下拉
  顺序一致。
- Visuals 分类子 tab（`visual_cat_target_` / `visual_cat_` /
  `visual_prev_cat_` / `visual_anim_*`）：Category 图标条静态；其余
  sections 按旧/新分类各画一遍，X 偏移 `trunc`，曲线同上；主 tab 切换
  重置 current/prev 为 `-1` 并保留 target，下次绘制时无动画初始化。
- 积分器触发位置与 dump 一致：主 tab 在 `frame()`（80D290 每帧）中推进；
  Rage/Legit/Visuals 子动画由 `draw_tab_page()` 在其页面被绘制时推进
  一次（819DA0 的 case 内），页面未绘制时冻结；主 tab 翻页期间旧/新页
  各自的 `draw_tab_page()` 仍会推进其子动画，与 80D290 对两页各调一次
  819DA0 的顺序一致。

## 8. 数据库与复现

- `gs (1)_dump.dll.i64`、`fresh.i64`、`fresh2.i64`、`fresh3.i64`
  当前均无法打开（`Database initialization failed with error 4`）；
  可用库为 `analysis/work/db/gs_dump.split.i64`。
- `ida_run.py` 关闭数据库时会回写元数据；本轮的每次查询均先复制
  `gs_dump.split.i64` 到新的 `qNN.i64` 再执行，避免污染可用库。
- 查询脚本与原始 JSON：`analysis/queries/tab_anim_2026-11-24/`
  （`01/02/15/20-30_*.py`、`7B76D0_full.c`、`819DA0_full.c` 来自既存证据）。
- 运行时抓帧：`analysis/queries/tab_anim_2026-11-24/probe_anim.ps1`，
  帧目录 `frames/`。将 `menu_tab_anim_speed=0.02`（过渡 5 s）后点击
  tab 1：
  - `2_after_1000.png`：旧 Rage 页上移并部分透明，新 Anti-aim 页从
    下方进入；两页内容的上沿被固定在内容画布顶 `menu.y+29`，顶部装饰带
    始终保持干净（§4.1 裁剪修正后的最终帧）；
  - `2_after_2500.png`：旧页约 20% alpha、上移 300，新页仍在下移位置；
  - `2_after_5000.png`：Anti-aim 页完全落位、不透明；
  - `0_before.png`：静止页标题 “Weapon type/Aimbot” 仍完整（静止时裁剪
    顶向上扩展）。
  - 反方向（tab1 → tab0）帧目录 `frames_neg/`：`2_after_1000.png` 中
    旧 Anti-aim 页下移、新 Rage 页从上方进入，两页同样被裁在内容画布顶
    `menu.y+29`，顶部装饰带干净。
- Legit 武器子 tab 抓帧：`probe_legit.ps1`，帧目录 `frames_legit/`
  （先切到 Legit，再点第 4 个武器图标；速度 0.02）：
  - `2_after_1000.png`：旧武器子页左移/淡出，新子页从右侧进入，图标条不动；
  - `2_after_2500.png`：旧页 alpha 已为 0，新 Aimbot 页在画布内继续左移；
  - `2_after_4500.png`：新子页基本落位；
  - 内容只在内容画布内可见（水平裁剪），不会越过菜单左右边缘。
- Rage 档位子页抓帧：`probe_rage.ps1`，帧目录 `frames_rage/`
  （打开 Weapon type 下拉、选 AWP；速度 0.02）：
  - `2_after_1000.png`：旧 Aimbot section 左移/淡出、新 Aimbot 从右侧
    进入；Weapon type 条与 Other 列静止，Other 按绘制顺序盖在新 Aimbot
    上方；
  - `2_after_5000.png`：AWP 的 Aimbot 落位。
- 档位键空间验证：`probe_rage_keys.ps1`，帧目录 `frames_rage_keys/`
  （预置 `rage_hitchance=90`、`rage_awp_hitchance=40`，启动档位=AWP）：
  - `1_awp.png`：Aimbot 的 Minimum hit chance 显示 40（AWP 键）；
  - `2_global.png`：切到 Global 后同一滑条显示 90（基础键）；
  - 证明 `rage_<profile>_*` 克隆与解析生效，且 Global/AWP 互不影响。
- Visuals 分类子 tab 抓帧：`probe_visuals.ps1`，帧目录
  `frames_visuals/`（切到 Visuals 后点第 2 个分类图标；速度 0.02）：
  - `2_after_1000.png`：旧 Enemy 分类两个 section 左移/淡出，新
    Teammate 分类从右侧进入；Category 图标条静止；
  - `2_after_5000.png`：Teammate 分类落位。
- 输入不阻塞验证：`restart_final.png`——慢速过渡中在 tab 1 动画期间
  点击 tab 2，最终停在 Legit（tab 2），说明第二次点击重启了过渡。
