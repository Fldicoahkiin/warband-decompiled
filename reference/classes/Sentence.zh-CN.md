# Sentence

[English](Sentence.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

一句对话，对应 `conversation.txt` 中的一条。

| 项目 | 内容 |
|---|---|
| 大小 | `0x328` (808) 字节，Linux 与 macOS；`0x2f4` (756) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Conversation_manager.sentences`](Conversation_manager.zh-CN.md#f-sentences) |
| 字段 | 8 个：确定 8，推断 0，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 152 | rglString | <a id="f-text"></a>`text` | 说话内容。 | 确定 | 读：[`Conversation_manager::~Conversation_manager`](../../linux/game/Conversation_manager/destroy_Conversation_manager.c) |
| `0x98` | `0x90` | 152 | rglString | <a id="f-id"></a>`id` | 句子的名称，`dlga_…`。 | 确定 | 读：[`Conversation_manager::update_current_sentence_text`](../../linux/game/Conversation_manager/update_current_sentence_text.c) |
| `0x130` | `0x120` | 4 | int | <a id="f-speaker"></a>`speaker` | 低位为说话的兵种，另含 `anyone`、`plyr`、`repeat_for_…`、`auto_proceed`、`other(…)` 等标志。 | 确定 | 读：[`Conversation_manager::process_partner_sentence`](../../linux/game/Conversation_manager/process_partner_sentence.c) |
| `0x134` | `0x124` | 4 | int | <a id="f-input_token_no"></a>`input_token_no` | 可以说出该句的对话状态。 | 确定 | 读：[`Conversation_manager::get_sentence_match`](../../linux/game/Conversation_manager/get_sentence_match.c) |
| `0x138` | `0x128` | 168 | Statement_block | <a id="f-conditions"></a>`conditions` | 条件。 | 确定 | 写：[`Sentence::read`](../../linux/game/Sentence/read.c)；读：[`Sentence::read`](../../linux/game/Sentence/read.c) |
| `0x1e0` | `0x1c4` | 168 | Statement_block | <a id="f-consequences"></a>`consequences` | 后果。 | 确定 | 写：[`Sentence::read`](../../linux/game/Sentence/read.c)；读：[`Sentence::read`](../../linux/game/Sentence/read.c) |
| `0x288` | `0x260` | 152 | rglString | <a id="f-voice_over_path"></a>`voice_over_path` | 配音文件，没有时为 `NO_VOICEOVER`。 | 确定 | 读：[`Conversation_manager::~Conversation_manager`](../../linux/game/Conversation_manager/destroy_Conversation_manager.c) |
| `0x320` | `0x2f0` | 4 | int | <a id="f-output_token_no"></a>`output_token_no` | 随后的对话状态。 | 确定 | 读：[`Conversation_manager::~Conversation_manager`](../../linux/game/Conversation_manager/destroy_Conversation_manager.c) |
