# Conversation_manager

[English](Conversation_manager.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

全部对话句子以及正在进行的对话。全局只有一个，`conversation_man`。

| 项目 | 内容 |
|---|---|
| 大小 | `0x540d0` (344,272) 字节，Linux 与 macOS；`0x4e0bc` (319,676) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 字段 | 14 个：确定 14，推断 0，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 4 | int | <a id="f-num_sentences"></a>`num_sentences` | `conversation.txt` 中的句子数量。 | 确定 | 读：[`Conversation_manager::get_sentence_options`](../../linux/game/Conversation_manager/get_sentence_options.c) |
| `0x8` | `0x4` | 8 | [Sentence](Sentence.zh-CN.md)\* | <a id="f-sentences"></a>`sentences` | 各个句子。 | 确定 | 写：[`Conversation_manager::read`](../../linux/game/Conversation_manager/read.c)；读：[`Conversation_manager::~Conversation_manager`](../../linux/game/Conversation_manager/destroy_Conversation_manager.c) |
| `0x10` | `0x8` | 4 | int | <a id="f-active_token_no"></a>`active_token_no` | 当前的对话状态。 | 确定 | 写：[`Conversation_manager::process_sentence`](../../linux/game/Conversation_manager/process_sentence.c), [`Conversation_manager::start_new`](../../linux/game/Conversation_manager/start_new.c)；读：[`Conversation_manager::get_window_change`](../../linux/game/Conversation_manager/get_window_change.c) |
| `0x14` | `0xc` | 4 | int | <a id="f-conversation_partner_troop_no"></a>`conversation_partner_troop_no` | 玩家的交谈对象，兵种编号。 | 确定 | 写：[`Conversation_manager::start_new`](../../linux/game/Conversation_manager/start_new.c)；读：[`Conversation_window::activate`](../../linux/game/Conversation_window/activate.c) |
| `0x18` | `0x10` | 4 | int | <a id="f-conversation_partner_party_no"></a>`conversation_partner_party_no` | 对方所属的部队，没有时为 −1。 | 确定 | 写：[`Conversation_manager::start_new`](../../linux/game/Conversation_manager/start_new.c)；读：[`Conversation_window::check`](../../linux/game/Conversation_window/check.c) |
| `0x1c` | `0x14` | 4 | int | <a id="f-conversation_partner_agent_no"></a>`conversation_partner_agent_no` | 对方的单位编号，没有时为 −1。 | 确定 | 写：[`Conversation_manager::start_new`](../../linux/game/Conversation_manager/start_new.c)；读：[`Conversation_window::refresh_camera`](../../linux/game/Conversation_window/refresh_camera.c) |
| `0x20` | `0x18` | 4 | int | <a id="f-conversation_speaker_agent_no"></a>`conversation_speaker_agent_no` | 正在说话的单位，没有时为 −1。 | 确定 | 写：[`Conversation_manager::process_sentence`](../../linux/game/Conversation_manager/process_sentence.c), [`Conversation_manager::start_new`](../../linux/game/Conversation_manager/start_new.c)；读：[`Conversation_window::refresh_camera`](../../linux/game/Conversation_window/refresh_camera.c) |
| `0x24` | `0x1c` | 4 | int | <a id="f-cur_sentence_no"></a>`cur_sentence_no` | 正在说的句子，没有时为 −1。 | 确定 | 写：[`Conversation_manager::process_sentence`](../../linux/game/Conversation_manager/process_sentence.c), [`Conversation_manager::start_new`](../../linux/game/Conversation_manager/start_new.c)；读：[`Conversation_manager::get_utterer_id`](../../linux/game/Conversation_manager/get_utterer_id.c) |
| `0x28` | `0x20` | 4 | int | <a id="f-repeat_object"></a>`repeat_object` | 所选重复回答对应的对象。 | 确定 | 写：[`Conversation_manager::process_sentence`](../../linux/game/Conversation_manager/process_sentence.c), [`Conversation_manager::start_new`](../../linux/game/Conversation_manager/start_new.c) |
| `0x2c` | `0x24` | 4 | int | <a id="f-num_options"></a>`num_options` | 可选回答的数量。 | 确定 | 写：[`Conversation_manager::get_player_sentence_options`](../../linux/game/Conversation_manager/get_player_sentence_options.c) |
| `0x30` | `0x28` | 172032 | [Sentence_option](Sentence_option.zh-CN.md)[1024] | <a id="f-player_options"></a>`player_options` | 玩家可以选择的回答。 | 确定 | 读：[`Conversation_manager::~Conversation_manager`](../../linux/game/Conversation_manager/destroy_Conversation_manager.c) |
| `0x2a030` | `0x27028` | 172032 | [Sentence_option](Sentence_option.zh-CN.md)[1024] | <a id="f-partner_options"></a>`partner_options` | 对方可以说的句子。 | 确定 | 读：[`Conversation_manager::~Conversation_manager`](../../linux/game/Conversation_manager/destroy_Conversation_manager.c) |
| `0x54030` | `0x4e028` | 1 | bool | <a id="f-in_meta_mission"></a>`in_meta_mission` | 对话是否属于一次遭遇。 | 确定 | 写：[`Conversation_manager::start_new`](../../linux/game/Conversation_manager/start_new.c)；读：[`Operation::run`](../../linux/game/Operation/run.c) |
| `0x54038` | `0x4e02c` | 152 | rglString | <a id="f-speaker_text"></a>`speaker_text` | 正在显示的文字。 | 确定 | 读：[`Conversation_manager::~Conversation_manager`](../../linux/game/Conversation_manager/destroy_Conversation_manager.c) |
