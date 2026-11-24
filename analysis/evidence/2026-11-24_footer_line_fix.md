# “每个 group 底部的长白线” 调查（footer separator 是自造）

日期：2026-11-24。用户反馈：每个 tab 的 group 底部边缘有一条长的白线。
结论：这是旧重建自己加的 **content-wide footer separator**，dump 中不存在；
已删除。Group 自身底边的亮线是 7B76D0 的 section 下边框（原版就有）。

## 1. 参考图测量

tab4.png（125% 物理，825×704）在 y=667 扫描 0x28（40）：

```
132..446    // 左列 section 宽度
477..791    // 右列 section 宽度
```

- 两段之间 447..476（列间隔）**没有**线；
- 791 之后（右侧留白）**没有**线；
- x=300（左列内）和 x=600（右列内）都只有 y=667 一条 0x28 行，
  说明这就是两个 **section 自身的下边框**，不是跨越整个内容的 footer。

661×560 参考图 row 533 的 0x23/0x28 像素是零散的（4、108、353、431..462、
592..625…），也没有连续横线；旧证据把它误读成“从 x≈103 到右边框的
0x232323 分隔线”。

## 2. 旧重建的错误

```cpp
// 旧代码（已删除）
draw_rect(menu.x + 103*scale, menu.y + menu.h - 27*scale,
          menu.w - 105*scale, 1*scale, 0x232323)
```

- y = menu_h−27 与参考中 section 底边所在行碰巧重合，但宽度横跨列间隔和
  右侧留白，直达 GUI 右边缘，于是每个 tab 都出现一条很长的浅色线。
- dump 的 section 下边框由 7B76D0 自己绘制：
  - 外框 1px 0x0C 在 `(x, y+h-1, w, 1)`；
  - 内框 1px 0x282828 在 `(x+1, y+h-2, w-2, 1)`；
  这正是参考中 0x28 的亮线（例如 Enemy ESP 底部 y=667）。
- 每个 section 已单独绘制该边框，不需要额外 footer 线。

## 3. 修复与验证

- 删除 `draw_content()` 之后的 content-wide 0x23 横线。
- 重建 100% 截图（Skins 页）扫描 `menu.h-27` 行：只剩 section 的左右边框
  x=573/824/849/1100 和菜单外框 x=1124..1128，不再有连续横线。
- 各 section 的底边仍为 0x0C 外框 + 0x28 内框，与 tab4 参考一致。

截图：`analysis/queries/color_picker_2026-11-24/shots/10_skins.png`。
