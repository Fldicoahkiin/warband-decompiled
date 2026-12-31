# Sentence_option

[English](Sentence_option.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

当前可以说的一句话。

| 项目 | 内容 |
|---|---|
| 大小 | `0xa8` (168) 字节，Linux 与 macOS；`0x9c` (156) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Conversation_manager.player_options`](Conversation_manager.zh-CN.md#f-player_options), [`Conversation_manager.partner_options`](Conversation_manager.zh-CN.md#f-partner_options) |
| 字段 | 4 个：确定 4，推断 0，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 4 | int | <a id="f-sentence_no"></a>`sentence_no` | 对应的句子。 | 确定 | 写：[`Conversation_manager::get_sentence_options`](../../linux/game/Conversation_manager/get_sentence_options.c)；读：[`Conversation_window::refresh_conversation`](../../linux/game/Conversation_window/refresh_conversation.c) |
| `0x4` | `0x4` | 4 | int | <a id="f-repeat_object"></a>`repeat_object` | 重复项对应的对象。 | 确定 | 写：[`Conversation_manager::get_sentence_options`](../../linux/game/Conversation_manager/get_sentence_options.c)；读：[`Conversation_manager::process_sentence`](../../linux/game/Conversation_manager/process_sentence.c) |
| `0x8` | `0x8` | 4 | unsigned int | <a id="f-flags"></a>`flags` | 该句的标志。 | 确定 | 写：[`Conversation_manager::get_sentence_options`](../../linux/game/Conversation_manager/get_sentence_options.c)；读：[`Conversation_manager::get_sentence_option_flags`](../../linux/game/Conversation_manager/get_sentence_option_flags.c) |
| `0x10` | `0xc` | 152 | rglString | <a id="f-text"></a>`text` | 已填入变量的文字。 | 确定 | 读：[`Conversation_manager::~Conversation_manager`](../../linux/game/Conversation_manager/destroy_Conversation_manager.c) |
