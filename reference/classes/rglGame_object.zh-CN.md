# rglGame_object

[English](rglGame_object.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

[Party](Party.zh-CN.md) 的基类：存放在引擎散列列表中的对象。

| 项目 | 内容 |
|---|---|
| 大小 | `0x10` (16) 字节，Linux 与 macOS；`0xc` (12) 字节，Windows |
| 基类 | 无 |
| 派生类 | [`Party`](Party.zh-CN.md) |
| 虚函数表 | 有，指针位于偏移 `0x0` |
| 字段 | 2 个：确定 2，推断 0，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 8 | void\*\* | `vtable` | 指向虚函数表。 | 确定 | |
| `0x8` | `0x4` | 4 | int | <a id="f-valid"></a>`valid` | 该位置是否在使用：0 空闲，1 使用中。 | 确定 | 写：[`Game::save_state_of_parties`](../../linux/game/Game/save_state_of_parties.c), [`rglHash_vector<Party>::read`](../../linux/third_party/rglHash_vector_Party/read.c)；读：[`Party::get_visible_parties`](../../linux/game/Party/get_visible_parties.c) |
| `0xc` | `0x8` | 4 | int | <a id="f-no"></a>`no` | 编号，脚本以此指代它。 | 确定 | 写：[`rglHash_vector<Party>::read`](../../linux/third_party/rglHash_vector_Party/read.c), [`Game::start_new`](../../linux/game/Game/start_new.c)；读：[`FUN_00e6b750`](../../linux/unnamed/FUN_00e6b750.c) |
