# Rage「Weapon type」非 Global 时多选框无法使用（根因与修复）

日期：2026-11-24。用户反馈：Rage tab 里只有 Weapon type = Global 时，
部位选择（`rage_target_hitbox`）和多点（`rage_multipoint_hitbox`）
两个 MultiCombo 才能激活；换其他武器档位后不工作。

## 1. GS dump 的算法

- 页面构建（819DA0 case 0 → 82B830/82C5A0）在**调用控件之前**就把
  per-weapon 键解析成实际配置指针：
  - `82C5A0(k)`：`"rage_" + prefix(k) + key+5`（Global = 原键），
    prefix 表 `as_ ssg_ awp_ r8_ deagle_ pistol_ zeus_`；
  - 59BD40 为 7 个档位克隆所有 `rage_*` bool/int/multiselect 默认值。
- MultiCombo `7C5C10` 随后调用 `7CD440`，把**当时解析好的选项表和值
  指针**交给弹层；弹层行选择直接写该指针。弹层**不会**在绘制时重新
  按键名解析配置，也不依赖页面构建时的作用域。

## 2. 重建中的错误

`draw_multicombo` 打开时保存的是 `combo_key_ = resolve_key(item)`
（档位前缀已应用，例如 `rage_r8_target_hitbox`），但
`draw_combo_popup()` 在页面绘制结束后才运行，此时
`profile_scope_` 已恢复为 false，于是它用：

```cpp
resolve_key(item) == combo_key_   // item = 基础项
```

重新查找拥有者。基础项的 `resolve_key` 返回 `rage_target_hitbox`，
永远不等于 `rage_r8_target_hitbox`，于是 `options` 为空、
`combo_key_.clear()`，弹层立刻消失。Global 的基础键恰好相等，
所以只有 Global 能用。部位选择和多点都是 Aimbot section 里的
MultiCombo，症状相同。

## 3. 修复

- `Gui` 新增 `const PageItem* combo_item_`。
- `draw_combo` / `draw_multicombo` 打开时同时记录 `&item`（PageItem
  数组是静态的，指针稳定）——等价于 dump 把选项表/值指针捕获到弹层。
- `draw_combo_popup` 直接用 `combo_item_` 的 options/option_count/type；
  配置读写仍用 `combo_key_`（已解析的档位键）。
- 关闭路径清空 `combo_item_`。

## 4. 验证（R8 Revolver 档位）

- 打开 Rage（当前 Weapon type = R8 Revolver，非 Global）。
- 点击部位选择框：弹层出现，Head/Chest/Stomach/Arms 为选中
  （克隆默认 31），Legs/Feet 未选。
- 点击 Legs 行：`rage_r8_target_hitbox=15`（31 ^ bit4），
  同时 `rage_awp_target_hitbox` 保持 31（档位键独立）。
- 点击 Multi-point 框：弹层同样出现。
- 截图：`analysis/queries/keybind_2026-11-24/shots/26_after.png`、
  `27_after2.png`。

结论：不是 dump 的“只有 Global 才能用”的设计，而是重建的弹层查找在
`profile_scope_` 恢复后重新解析键导致的 BUG；已按 dump 的“捕获控件
数据”方式修复。
