# Custom_data

[English](Custom_data.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

对象的槽位：一组 64 位整数，脚本通过 `…_set_slot`、`…_get_slot` 读写。未写过的槽位读取为 0。

| 项目 | 内容 |
|---|---|
| 大小 | `0x18` (24) 字节，Linux 与 macOS；`0x10` (16) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Agent.slots`](Agent.zh-CN.md#f-slots), [`Faction.slots`](Faction.zh-CN.md#f-slots), [`Item_kind.slots`](Item_kind.zh-CN.md#f-slots), [`Mission_object.slots`](Mission_object.zh-CN.md#f-slots), [`Mission_team.slots`](Mission_team.zh-CN.md#f-slots), [`Party.slots`](Party.zh-CN.md#f-slots), [`Party_template.slots`](Party_template.zh-CN.md#f-slots), [`Quest.slots`](Quest.zh-CN.md#f-slots), [`Site.slots`](Site.zh-CN.md#f-slots), [`Troop.slots`](Troop.zh-CN.md#f-slots) |
| 字段 | 1 个：确定 1，推断 0，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 24 | std::vector\<long long> | <a id="f-slots"></a>`slots` | 各个数值。写入超出末尾的槽位时，列表扩展到下一个 2 的幂，至少 16。 | 确定 | 写：[`Game::load_state`](../../linux/game/Game/load_state.c), [`Multiplayer_data::Multiplayer_data`](../../linux/game/Multiplayer_data/Multiplayer_data.c)；读：[`Operation::run`](../../linux/game/Operation/run.c) |
