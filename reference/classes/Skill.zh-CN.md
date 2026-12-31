# Skill

[English](Skill.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

技能，对应 `skills.txt` 中的一条。全局数组 `skills` 共 42 项。

| 项目 | 内容 |
|---|---|
| 大小 | `0x1e0` (480) 字节，Linux 与 macOS；`0x1c4` (452) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 字段 | 8 个：确定 0，推断 5，未知 3 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 152 | rglString | <a id="f-description"></a>`description` | 说明。 | 推断 |  |
| `0x98` | `0x90` | 152 | rglString | <a id="f-name"></a>`name` | 名称。 | 推断 |  |
| `0x130` | `0x120` | 152 | rglString | <a id="f-id"></a>`id` | 脚本中的名称，`skl_…`。 | 推断 |  |
| `0x1c8` | `0x1b0` | 4 | int | <a id="f-unknown_0x1c8"></a>`unknown_0x1c8` | 未发现使用。 | 未知 |  |
| `0x1cc` | `0x1b4` | 4 | int | <a id="f-max_level"></a>`max_level` | 最高等级，最大为 15。 | 推断 |  |
| `0x1d0` | `0x1b8` | 4 | int | <a id="f-unknown_0x1d0"></a>`unknown_0x1d0` | 未发现使用。 | 未知 |  |
| `0x1d4` | `0x1bc` | 4 | int | <a id="f-unknown_0x1d4"></a>`unknown_0x1d4` | 未发现使用。 | 未知 |  |
| `0x1d8` | `0x1c0` | 4 | unsigned int | <a id="f-flags"></a>`flags` | `sf_…` 标志：依赖的属性，是否对部队生效。 | 推断 |  |
