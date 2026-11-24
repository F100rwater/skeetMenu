# Group title 显示格式（7CA440 全逆向，2026-11-23）

证据：`pseudo/geo_7CA440_group.c`、
`pseudo/sub_7FF88C7CA440_group.disasm.txt`、`group_flags2.json`、
`group_calls.disasm.txt`（查询 266–268）。

## 渲染流程（7CA440(label, highlight)）

1. `8A2610(font, label)` 测量文本尺寸（宽 w、高 h）。
2. 位置 vec = `6306F0(A771C0=20, ACAD8C=-3)`，加在布局游标上
   （`637480`）→ **rect.pos = cursor + (20, -3)**。
3. 尺寸 vec = 测量结果 `(w, h)` → `7F5BF0` 组成 rect；`7D6710(layout,
   label, rect)` 注册 hover 矩形（无额外绘制）。
4. 前进：`7B1960(layout, rect, flags=0x10000)` → **advance = h + 行距**
   （0x10000 不触发 0x1000/0x40 分支；100% 下 h(12)+6 = **18px**）。
5. 文本：单次 `8A0C90(ctx, label, rect.x, rect.y, align=0,
   font=qword_CE16360, 0, color, clip)`：
   - **字体 = 常规字体 CE16360**（与复选框/下拉标签同一字体，**非粗体**）；
   - 字号随 UI 缩放（字体对象按缩放档创建）；
   - **无阴影、无背景、无分隔线、无项目符号**，单行左对齐；
   - 文本**不转为大写**，原样显示（"Accuracy boost"、"Pitch" 等）。
6. 颜色 = `(GUI+0x6C 的 alpha 字节)<<24 | 0xCDCDCD`；
   高亮分支为 `alpha<<24 | 0xB6B665`，但 **全部 44 处调用点 a2=0**
   （`xor edx,edx`）→ 实际所有 group 标题均为 **0xCDCDCD**，
   高亮分支为死代码。

## 结论（格式规格）

| 属性 | 值 |
|---|---|
| 字体 | 常规 CE16360（非粗体），基准 13px × scale |
| 位置 | 行游标 + (20, -3) |
| 颜色 | 0xCDCDCD（alpha = 菜单 alpha） |
| 布局 | 单行、左对齐、无阴影/背景/线 |
| 行高 | 文本高 + 6（100% → 18px） |
| Hover | 仅注册 7D6710 hover 区（供 tooltip/层级） |

## 重建核对

`draw_section_items` 的 Group 分支已符合：`text(x+20, y-3, 13*sc,
kText=0xCDCDCD)`，advance 18。唯一差异：DB 文本颜色带 alpha 字节，
重建此前用不透明 kText → 已在 Group 分支改为
`with_alpha(kText, alpha_)`。
