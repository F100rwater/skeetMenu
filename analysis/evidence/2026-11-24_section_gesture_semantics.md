# U28：section 级“移动/缩放”语义、Main+203、scrollbar 与右下角优先级

数据库：`C:\work\gs_imgui\gs (1)_dump.dll.i64`
（134,785,544 B，SHA-256 `999568…A5`，29,641 函数，基址 `0x7FF88C580000`）。

本轮全部查询经 `ida_run.py` 临时副本隔离执行（`master_unchanged=true`）。
查询脚本 302–311；反编译/反汇编产物在 `analysis/evidence/pseudo/u28_*`、
`analysis/evidence/u28_*`。

## 0. 结论摘要（修正 U26 的一个假设）

1. **没有 section 级用户移动/缩放。** U26 看到 `7B76D0` 对每个 section 调用
   `7B0DD0/7B12B0`，据此推断 section 可拖动/缩放；本轮证明这是**同一个
   函数按 flags 分流的布局计算分支**：`7B76D0` 在入口把 `flags |= 0x20`
   （`0x7B7759–0x7B7763`），创建/绘制 section 时用
   `flags | 0x100000 | 0x2000000`（创建点 `0x7B8120–0x7B8141`：
   `or eax,20h; bts eax,14h`）。带 `0x20` 时：
   - `7B0DD0` 进入 **scroll/grid 分支**（`0x7B0E32` 测试 0x20 → `0x7B1112`），
     把 `layout+0x128(+296)=gx`、`+0x12C(+300)=gy` 换算成 origin 偏移，
     写进调用方传入的 `a3`，**完全不读/写 +201/+202**；
   - `7B12B0` 进入同一布局计算分支（`0x7B132B/0x7B133D` 测试 0x20/0x1000
     → `0x7B169F`），用 `+0x120/+0x124/+0x12C/+0x130/+0x134`
     （gw/gh/gy/a5/a6）算出 section 的 `(w,h)`（`0x7B1783–0x7B1922`），
     同样不触碰 +201/+202。
   因此这些调用是 **section 的栅格定位与尺寸计算**，不是手势；section
   没有可拖动的状态位。U26 的“section 级手势”假设撤销。
2. **Main+203 = 手势阻挡标志**，每帧在 `7B3710` 重算：
   `+0xCB = (flags&0x20)==0 && (flags&0x40)==0 && 7AFB30(layout)==0`
   （`0x7B3942–0x7B397C`）。`7B6360` 仅在 `Main+203==0` 时调用
   `7B0DD0/7B12B0`（`drag_7FF88C7B6360.c:423-455`），两个 handler 内部
   也各自检查 +203。
3. **scrollbar 不会几何上压住 Main 的 15×15 角**：section 的右缘
   = `menu.right-28`，滚动条带在 `right-14..right`（`menu.right-42..-28`），
   而角落从 `menu.right-15` 开始，两者之间恒有 13px 空隙；纵向 section
   底缘 = `menu.bottom-26`，底部箭头在 `section.bottom-11`，
   距角落上缘仍有 11px。滚动条因此不能“覆盖”角落热区。
4. **滚动条存在，且属于 section。** `819DA0` 在每个 `7B76D0` 之后调用
   `7B9C60`（20+ 处），`7B9C60` 以当前 layout 为滚动容器在右缘绘制
   轨道/箭头/滑块并处理滚轮与拖动。**STYLE-019 的“未发现滚动条绘制”
   作废**（那条只覆盖 Main 容器；section 滚动条在 `7B9C60`）。
5. 滚动条拖动时会把它所在容器的**父 layout 改名为 `"__scrollbar__"`**
   （`7B9C60` 0x7BA?：`5E6EE0(*(v14+88)+160, "__scrollbar__")`），
   而 `7AFB30` 对自身/命中子项做 `"__scrollbar__"` 名称检查 →
   拖动滚动条期间 Main 手势被拒绝。
6. **持久化**：layout 对象按名字缓存在 config+8（`7B2A10` 查找、
   `7B2C70` 未命中时创建），跨帧复用；section 的几何每帧由栅格重算，
   滚动分数 `+312` 存在对象上（仅内存）。`layout.ini` 只写 Main 的
   pos/size/scale/3d/color 7 个键（`5B07A0`），**没有 section 几何**。
   因 section 不可拖动，不需要 section 位置落盘；`layout 对象的销毁时机`
   未定位（TODO）。

## 1. 关键证据

### 1.1 section flags 与 +288..+308 字段

`7B76D0(label, grid, flags, ...)`：

- 入口 `0x7B7759`：`eax=[arg_10] (flags); or eax,20h; mov [arg_10],eax`。
- 创建分支 `0x7B8120`：`eax=flags; or eax,20h; bts eax,14h` →
  `7B2C70(label, size, flags|0x100020)`。
- 创建后写字段（`0x7B8187–0x7B81xx`）：
  - `+0x120 (288) = (int)grid[2]`（gw）
  - `+0x124 (292) = (int)grid[3]`（gh）
  - `+0x128 (296) = (int)grid[0]`（gx）
  - `+0x12C (300) = (int)grid[1]`（gy）
  - `+0x130 (304) = a5`，`+0x134 (308) = a6`
  - `+0x128h` 等字段由 `7B0DD0/7B12B0` 的布局分支读取。
- 现有 layout 分支同样 `0x7B84CA: bts eax,14h; call 7B3710(label, flags|0x100000)`，
  并先调用 `7B0DD0/7B12B0` 计算 pending origin/size：
  `7B3670(v61)`（origin）、`7B36C0(v62)`（size），再由 `7B3710` 落到
  section 对象上。

### 1.2 `7B0DD0` 的两种模式

```
if (flags & 0x20) {                      // 0x7B0E32 -> 0x7B1112
    if (a3) {                            // a3 = 调用方的 pending origin
        // 0x7B11EF: cvtsi2ss xmm0, [a1+128h]  (gx)
        // 0x7B1214: *a3 += gx * cell_scale
        // 0x7B122F: edx = [a1+12Ch]           (gy)
        // 0x7B123D: row(gy) -> a3[1] += ...
    }
} else {                                  // Main 手势模式
    if (!mouse_in_layout || !pressed(1) || +201 || mouse_in_corner ||
        +202 || +203 || overlay_block || !7AFB30(layout))
        { /* 已 armed: 按住时按 (mouse - prev_mouse) 移动并 clamp；松开清 +201 */ }
    else { +201 = 1; return; }            // 按下帧只 arm
}
```

- 角落排除：`xmm0=(x+w-15)`、`xmm1=(y+h-15)`、`xmm2=xmm3=15`
  （`0x7B0EB0–0x7B0F19`）→ 点在右下 15×15 内不启动移动。
- 移动增量来自 `GUI+0x27C/0x280 - GUI+0x284/0x288`（当前/上一帧鼠标），
  指针算术在 `0x7B0FC9–0x7B10D4`。

### 1.3 `7B12B0` 的两种模式

```
if (flags & 0x20 || flags & 0x1000) {     // 0x7B132B/0x7B133D -> 0x7B169F
    if (a3) {
        // flags & 0x400000: w = cell_min + gw*step, h = 46 (0x7B1797–0x7B17EA)
        // else: h = 67.804 + row(gy+gh) - row(gy) - a5 - a6, min 33.902
        //      (0x7B1800–0x7B1917)，w = cell_min + gw*step
        *a3 = (w, h);
    }
} else {                                  // Main 手势模式
    arm: mouse in 15×15 && pressed(1) && !+202 && !+201 &&
         !overlay && 7AFB30(layout) && !misc_lock_menu_layout
    held: +0x34 = clamp(mouse.x - layout.x, bounds.x, bounds.x+8)
          +0x38 = clamp(mouse.y - layout.y, bounds.y+4, bounds.y+12)
    release: +202 = 0
}
```

注意 `0x7B15B8` 用 `GUI+0x27C - layout+0x2C`、`0x7B1613` 用
`GUI+0x280 - layout+0x30`，与 bounds（`7B6360` 构造的
`(660,560)..(display/ui_scale)`）同一坐标系，**函数内不做 /scale**；
坐标系统的换算属于既有 TODO（`2026-11-24_resize_algorithm.md` §9）。

### 1.4 Main+203 的生命周期

- 写点：`7B2C70` 创建时置 0；`7B3710` 每次处理该 layout 时重算
  （`0x7B3942` 起）：
  `+0xCB = !(flags&0x20) && !(flags&0x40) && (7AFB30(layout)==0)`。
- 读点：`7B6360`（Main 手势总闸）、`7B0DD0`（arm 条件）、`7B12B0`（arm 条件）、
  `7B76D0`（section 调用 handler 前检查 child+203；section 有 0x20，
  故其 +203 恒为 0，检查恒通过）。
- 因为 `7B3710(Main)` 在每帧菜单绘制早期执行，`+203` 反映**当帧**的
  命中测试结果；`7B6360` 在帧末读取，属于同帧缓存，不跨帧持久化。

### 1.5 7AFB30 的阻挡条件

```
if (byte_CE0D2C8) return 0;                  // 7AFCC0 置 1：鼠标拖动/捕获中
if (name(a1+160) == "__scrollbar__") return 0;
for each hit child c in a1+96:
    if (c+201 == 0 && c+202 == 0)
        if (name(c+160) != "__scrollbar__" && 7B1CF0(c) && 7AFD60(c))
            continue;
    return 0;
return 1;
```

- `byte_CE0D2C8`：`7AFCC0` 置 1（并把 index0 layout 的 +201/+202 清零），
  `7B2EE0`（帧初鼠标采样）清零。
- `7B1CF0(c)`：遍历 `c+208` 容器；任一 entry 的 `+40 != 0` → 返回 0。
- `7AFD60(c)`：遍历 `c+128` 容器；若某 entry `+200 != 0` 且
  `entry+324 + 1 >= 当前帧 id` → 返回 0。
- 两个容器的精确语义（哪类 widget 进入 +128/+208）尚未逐项确认
  （TODO）。可以确认的是：**空 section 背景不会必然阻挡**，阻挡来自
  子项状态；这与重建工程目前“整个 section 都阻挡”的实现不同（见 §4）。

### 1.6 滚动条（7B9C60）

- 调用点：`819DA0` 在每次 `7B76D0(section)` 后调用（0x81A10A、0x81B696、
  …）；`82B830/82D3B0/82FB30` 内亦有。当前 layout 即 section。
- 作用对象：`v14 = 7B3380()`（当前 layout），即 section 自身；
  若 `flags & 0xC00000` 则直接切回父 layout 不画滚动条。
- 几何（常量）：右侧带 `x = layout.x+layout.w-14`（`A771B0=14`）；
  顶部箭头 `y+8`（`A771AC=8`），底部箭头 `y+layout.h-11`（`ACAC80=11`）；
  顶部/底部区域高 `ACAC98=21` 参与边界判断；滑块最小高度 `20`
  （`A771C0=20`），`h = layout.h - 8` 的轨道内减去 4。
- 交互：
  - 悬停/左键按下：命中区 → 进入拖动（`qword_CE0D4C8 = layout`，
    记录 `GUI+640` 与 `layout+312`，`7AFCC0()`）。
  - 拖动：`+312 = clamp(start + (mouseY - startY)/track, -1, 1)`。
  - 松开：若父 layout 名为 `"__scrollbar__"` 则恢复原名。
  - 滚轮：`+312 -= GUI+660 * (20 / content_h)`（`0x7B9C60` 0x7B? 段落）。
- 颜色/绘制（部分）：上/下箭头格子底用 `89DB20` 填 `0x171717`
  （0x7BAA0F / 0x7BAEBB），箭头三角用 `89DDE0` 填 `0x9D9D9D`
  （0x7BAD14 / 0x7BB1D5）；箭头底色 hover `0x646464` / idle `0x414141`
  （`drag_7FF88C7B9C60.c:300`）。轨道与滑块本体由两处 `89D7C0`
  （0x7BA193 / 0x7BA696）绘制，颜色来自 `var_E8/var_3F0`，
  尚未逐值确认（TODO）。

### 1.7 角落与滚动条的空间关系

- section 右缘（由 §1.3 公式 + 栅格公式）：
  `x + w = menu.x + 102 + 9*cell_step + cell_min`
  = `menu.x + 102 + (menu.w - 130)` = `menu.x + menu.w - 28`。
  滚动条带 `[right-14, right]` = `menu.right-42 .. -28`。
- Main 角落热区 `[menu.right-15, menu.right]`。两者无交集（13px 空隙）。
- 纵向：section 底缘 `menu.bottom-26`（默认/加高均保持 26px 边距），
  底部箭头在 `section.bottom-11` = `menu.bottom-37`，角落从
  `menu.bottom-15` 开始，同样无交集。
- 结论：**滚动条不会几何覆盖 15×15 角**；U26 文档 §0.8 的
  “滚动条可能覆盖角落”按此修正。鼠标在滚动条上时 `7AFB30` 仍会因
  子项状态/拖动改名而返回 0，但那是滚动条自身区域，不是角落。

## 2. 持久化

- layout 对象由 `7B2C70` 创建并 `80A090(config+8, &obj)` 插入；
  `7B2A10(name)` 在 `config+40` 的名字索引表里查 index，再从
  `config+8` 数组取对象。对象跨帧复用（未命中才创建）。
- `layout.ini` 键（`5B07A0/5B0AF0`）：`menu_pos_x/y`、`menu_size_x/y`、
  `menu_scale`、`menu_3d`、`MenuColor`；**没有 section 的 pos/size/scroll**。
- section 的 `+312` 滚动分数、`+288..+308` 栅格字段、`+296/+300`
  都会随对象保留到进程内下一次绘制；菜单关闭路径
  （`8162F0 → 8731E0 / 7B0C50 / 80AA20`）未发现清空 `config+8` 的调用，
  对象销毁时机 TODO。因 section 不可拖动，位置无需跨启动保存。

## 3. 对重建工程的含义

1. U27 的 Main 移动/缩放实现方向正确；section 级手势**不需要**实现，
   U28 原“确认 section 手势语义”任务以**否定结论**关闭。
2. `main_child_at` 目前用“整个 section 矩形”阻挡 Main 拖动，比原版严格；
   原版用 `7AFB30` + `7B1CF0/+208` + `7AFD60/+128` 判定具体子项。
   建议改为“tab 单元格 + 控件命中矩形 + popup”，但 +208/+128 的
   精确构成未证明，单独开任务（U30），不要凭感觉改。
3. 重建缺少 section 滚动条与 per-section 滚动（`+312`、右缘 14px 带、
   上下箭头、滚轮）。原版每个内容超出视口的 section 都有滚动条；
   当前重建是整页滚动、无滚动条。开任务 U29，按 §1.6 证据实现，
   仍需补滑块配色/逐像素证据。

## 4. 查询与产物

| 查询 | 产物 |
|---|---|
| `302_u28_decompile.py` | `pseudo/u28_7B3520.c`、`u28_7B2A10.c`、`u28_7B1CF0.c`、`u28_5EE480.c`、`u28_5FE420.c`、`u28_6C8EC0.c`、`u28_80A090.c`、`u28_808CE0.c`、`u28_7F1160.c`、`u28_75E320.c`、`u28_75E3C0.c`、`u28_7B76D0_gesture_block.disasm.txt` |
| `303_u28_helpers.py` | 常量 `ACAD20=102/ACACF8=67.804/ACACE0=54/…`、`pseudo/u28_6306F0.c`、`u28_630740.c`、`u28_7F5C40.c`、`u28_7B33C0.c`、`u28_7B2EE0.c`、`u28_7AFCC0.c`、`u28_7AF320.c`、`u28_7D8850.c` |
| `304_u28_current_layout.py` | `7B33C0` 全部调用者、`7B76D0` 入口反汇编 |
| `305_u28_vec_ops.py` | `vec2 set/sub/add`（`6306F0/637420/637480` 语义） |
| `306/307_u28_3710_apply*.py` | `7B3710` 的 pending 应用与 +203 反汇编 |
| `308_u28_scrollbar_geom.py` | 滚动条常量与箭头绘制上下文 |
| `309_u28_scroll_callers.py` | `7B9C60/7D8850/7D0150/7D0FA0/7AFD60` 调用者 |
| `310_u28_close_path.py` | 菜单关闭清理 `7B0C50/80AA20/8731E0` |
| `311_u28_section_fields.py` | section flags `|0x20|0x100000`、`+288..+308` 写入点 |
| `312_u28_thumb.py` | `pseudo/u28_7D6900.c`：是 7B9C60 末尾的 overlay/动画辅助，**不是滑块绘制** |
| `313_u28_scroll_draw.py` | 7B9C60 内 `89D7C0`（轨道/滑块）、`89DB20`（箭头格底）、`89DDE0`（三角）调用上下文 |

## 5. TODO(evidence)

- `+208`（7B1CF0 检查）与 `+128`（7AFD60 检查）容器的精确构成与
  填充点：哪些 widget/元素写入、`+40/+200/+324` 的含义（U30）。
- 滚动条滑块本体的颜色/边框/圆角/最小高度边界（U29 视觉核对）。
- layout 对象销毁/`config+8` 清空时机（菜单关闭路径未找到）。
- 7B9C60 的滚动分数范围/键盘/中键行为是否还有额外入口。
