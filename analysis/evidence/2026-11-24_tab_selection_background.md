# 侧边栏 TAB 选中效果 + GUI 背景噪点（完整算法）

日期：2026-11-24。目标：还原 7BB3F0 的 tab 选中单元格绘制和 7B3710 的
菜单背景贴图（噪点）。两份证据来自 `gs_dump.split.i64`，截图对照
`Desktop/testDraw/tab1.png`（125% 物理截图）与
`407fd42a-...png`（661×560）。

## 1. 背景贴图加载（8A98F0）

8A98F0 用 WIC 解码一个内嵌 PNG（`unk_7FF88CBBECE0`，大小
`dword_7FF88CAB1330` = 424769 字节），转换为 BGRA，然后：

- `CreateTexture2D(4096×4096, DXGI_FORMAT_B8G8R8A8_UNORM)` →
  渲染器对象 `+184`；
- `CreateShaderResourceView` → `+192`；
- 日志字符串 `[*] background texture loaded %dx%d`。

提取结果：`background_blob.bin/png`，**4096×4096**，每像素 RGB 相同、
alpha 255。整个 4096² 图像是下面 4×4 图案的重复（20,000 个随机点
逐一比对，全部吻合）：

```
20 20 12 20
12 20 12 20
12 20 20 20
12 20 12 20      // 12=0x0C, 20=0x14
```

`4096 = dword_A8C858`，也是 8A4550 的 UV 除数。

## 2. 菜单背景绘制（7B3710 默认容器分支）

`7B3710` 在 flags 不含 0x20/0x40/0x40000/0x8000 时执行默认分支：

1. `8A3D90/8A4380` 设置视口/裁剪到 layout 矩形；
2. `8A4550(renderer, renderer+192, pos=(layout.x,y), size=(layout.w,h),
   color=(menu_alpha<<24)|0xFFFFFF)` —— **背景贴图铺满菜单**；
3. 六个 89D270 斜角环（颜色 0C/3D/2B/2B/2B/3D，inset 0..5，步进 2）；
4. 顶部暗条 `(x+6,y+6,w-12,4) 0x0C`；
5. 两条渐变 `0x37B1DA→0xCC46CD`、`0xCC46CD→0xCCE335`，黑色 119α 线，
   内层 `0x060606` 带；
6. 底部边框/暗条等（见 STYLE-064）；
7. **侧边栏帽（7B3710 尾部 0x7B4542..0x7B4C89）**：
   - header 填充 `(x+6, y+10, 74, 11)` 0x0C（ACAC80=11）；
   - header 右边框 `x+80, y+10..y+21` 0x28；x+79 同区间 black；
   - footer 填充 `(x+6, y+533, 74, h-539)` 0x0C（ACAD7C=533，h-533-6）；
   - footer 右边框 `x+80, y+533..y+h-6` 0x28；x+79、y+534..y+h-6 black
     （A8F54C=80, ACAD08=79, ACAD80=534）。
   这解释了参考图侧边栏顶部（y≈10..21）和底部（y≈533..553）为纯 0x0C、
   而不是噪点：它们在背景贴图之后覆盖。

关键：8A4550 的 UV = `pos / 4096`（pos 是 **逻辑** layout 坐标，投影再
乘菜单 scale），颜色乘 vertex alpha。因此：

- 噪点是 **4×4 棋盘 dither**（0x0C/0x14），不是随机噪声；
- 图案随菜单 scale 缩放：100% 时 4px 周期，125% 时 5px 周期并因线性
  采样出现 14..20 的混合值 —— 与 `tab1.png` 完全一致；
- 噪点只出现在没有被后续元素覆盖的地方：内容分区填 0x17、非选中 tab
  单元格填 0x0C，选中 tab 单元格 **不填**，所以选中单元格和列间空隙
  能看到噪点。

## 3. Tab 单元格绘制（7BB3F0）

几何（常量已核对）：

```
cell.x = layout.x + 6            (A771A8 = 6)
cell.y = layout.y + 21 + 64*i    (ACAC98 = 21, A771DC = 64)
cell.w = 74                      (ACAD00 = 74)
cell.h = 64                      (A771DC)
```

每个 tab 的绘制（`v = (selected == i-1) ? 1 : 0`）：

**选中 (i == selected)：不填充，露出背景贴图；4 条水平线**

```
(x, y-1, w, 1)  black  (alpha<<24)
(x, y,   w, 1)  0x282828
(x, y+h, w, 1)  0x282828
(x, y+h+1,w,1)  black
```

**非选中：**

```
89D7C0 fill  (x, y+v, w-1, h-v)  0x0C0C0C     // 盖住噪点
89C5D0 line  (x+w, y-1+v) -> (x+w, y+h+1)    0x282828   // 右边框
89C5D0 line  (x+w, y+h+1) -> (x+w-1, y+v)    black      // 1px 斜影
```

- `v=1` 只作用于**选中 tab 的下一个**单元格：它的填充从 y+1 开始，
  从而保留选中单元格底部的 0x282828 线（其 black 线被盖住）。这与
  参考图“只看得到 0x28 底线”一致。
- 绘制顺序是 tab 0..7；非选中格后画会盖住上一格的 bottom black。

**图标颜色/动画：**

- 图标色：选中 0xFFFFFF，hover 0xC8C8C8，其它 0x65（均乘 menu alpha）；
- 每 tab 的外观进度 `CE0D4E0[i]`：单元格完全在 tab bar layout 内时
  `p += dt*3`，否则 `p -= dt*8`，clamp[0,1]；绘制时
  `GUI+108 = (int)(menu_alpha * p)`（画完恢复）；`p<=0.001` 且不可见时
  直接跳过该 tab；7AF320 点击/悬停要求 `p >= 1`；
- hover/click 自身是 flags 0x80 → **按下沿**（保持不变）。

## 4. 重建实现

- `renderer.cpp`：
  - `create_background_texture(tile,4,4,4096)`：按 tile 生成 4096²
    RGBA 贴图（等价于原 DLL 内嵌 PNG 的逐像素结果）；
  - `draw_image_uv(...)`：显式 UV 的 ImageTint 四边形（8A4550）。
- `gui.cpp`：
  - init 生成 4096² 背景 SRV；
  - 菜单绘制用 `uv = screen_pos / (4096*scale)` 画背景（代替原先的整块
    0x0C 填充）；
  - `draw_tabbar` 按上面的选中/非选中算法绘制单元格、斜影、图标和
    CE0D4E0 进度。
- 参考对齐：100% 时噪点为 4px 周期（0x0C/0x14）；125% 时实测 5px 周期、
  值为 13..20，与 `tab1.png` 的 17/19 级混合图案一致。

## 5. 验证

- 100% 截图（`probe_skins.ps1`，Skins 页）：
  - 选中单元格（tab 5）上下 0x282828 线在 y=510/574，x=476..550；
  - 选中格内部显示噪声（12/20 原始 dither），非选中格为纯 0x0C；
  - 侧边栏右侧边框 x=550（= menu.x+6+74），列间空隙显示噪声；
  - 侧边栏 header y=10..21、footer y=533..h-6（本例到 722）实测均为
    0x0C 平填；footer 右边框 x=550 为 0x28、x=549 为 black、x=551 为
    噪点（20），与 7B3710 尾部帽一致。
- 125% 截图（layout.ini menu_scale=2）：选中格噪声为 5px 周期
  （19,20,16,14,20…），与 `tab1.png` 实测一致。
- 菜单/页面/下拉/键盘/颜色交互回归测试未见异常。

## 6. 已解决的遗留项

- **侧边栏 header/footer 0x0C**：不是独立容器，而是 7B3710 默认分支
  尾部的六条绘制（见 §2 第 7 点）。重建已补齐；100% 截图实测
  header/footer 0x0C、x=549 black / x=550 0x28 / x=551 噪点。
- **采样器**：参考 125% 截图中 4px dither 被放大为 5px 且出现 13..20
  的混合值——只有 **LINEAR** 采样会产生这种混合（NEAREST 仍会是
  12/20 原始值），因此 filter = MIN_MAG_MIP_LINEAR 已被参考确认。
  地址模式（CLAMP/WRAP）在 UV 始终位于 [0,1) 时不可观察；重建沿用
  LINEAR+CLAMP。
