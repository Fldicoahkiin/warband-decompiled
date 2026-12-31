# Party_template_stack

[English](Party_template_stack.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

部队模板中的一行。

| 项目 | 内容 |
|---|---|
| 大小 | `0x10` (16) 字节，Linux 与 macOS；`0x10` (16) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Party_template.stacks`](Party_template.zh-CN.md#f-stacks) |
| 字段 | 4 个：确定 4，推断 0，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 4 | int | <a id="f-troop_no"></a>`troop_no` | 兵种，空行为 −1。 | 确定 | 读：[`Game::create_party_from_template`](../../linux/game/Game/create_party_from_template.c) |
| `0x4` | `0x4` | 4 | int | <a id="f-num_min_troops"></a>`num_min_troops` | 最少人数。 | 确定 | 读：[`Game::create_party_from_template`](../../linux/game/Game/create_party_from_template.c) |
| `0x8` | `0x8` | 4 | int | <a id="f-num_max_troops"></a>`num_max_troops` | 最多人数。 | 确定 | 读：[`Game::create_party_from_template`](../../linux/game/Game/create_party_from_template.c) |
| `0xc` | `0xc` | 4 | unsigned int | <a id="f-flags"></a>`flags` | `pmf_…` 标志，例如 `pmf_is_prisoner`。 | 确定 | 读：[`Game::create_party_from_template`](../../linux/game/Game/create_party_from_template.c) |
