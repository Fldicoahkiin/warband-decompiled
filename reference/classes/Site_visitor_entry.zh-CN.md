# Site_visitor_entry

[English](Site_visitor_entry.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

一个出生点的来访者。

| 项目 | 内容 |
|---|---|
| 大小 | `0xf8` (248) 字节，Linux；`0x98` (152) 字节，macOS；`0x64` (100) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Site.visitor_entries`](Site.zh-CN.md#f-visitor_entries) |
| 字段 | 4 个：确定 4，推断 0，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

macOS 版的偏移比表中小：自 `team_nos` 起小 `0x20`，自 `group_nos` 起小 `0x40`，自 `dna` 起小 `0x60`。苹果标准库的 `std::deque` 占 48 字节，Linux 版为 80 字节。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 80 | std::deque\<int> | <a id="f-troop_nos"></a>`troop_nos` | 依次进场的兵种。 | 确定 | 写：[`Meta_mission::setup_conversation`](../../linux/game/Meta_mission/setup_conversation.c), [`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c)；读：[`Meta_mission::setup_conversation`](../../linux/game/Meta_mission/setup_conversation.c) |
| `0x50` | `0x20` | 80 | std::deque\<int> | <a id="f-team_nos"></a>`team_nos` | 各自的队伍。 | 确定 | 读：[`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0xa0` | `0x40` | 80 | std::deque\<int> | <a id="f-group_nos"></a>`group_nos` | 各自的组。 | 确定 | 读：[`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0xf0` | `0x60` | 4 | unsigned int | <a id="f-dna"></a>`dna` | 决定其外貌的随机数。 | 确定 | 写：[`Meta_mission::setup_conversation`](../../linux/game/Meta_mission/setup_conversation.c), [`Operation::run`](../../linux/game/Operation/run.c)；读：[`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
