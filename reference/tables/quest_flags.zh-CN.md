# 任务标志

[English](quest_flags.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[`quests.txt`](../formats/quests.zh-CN.md) 里任务的标志。

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0x00000001` | `qf_show_progression` | 任务列表和说明里显示进度百分比 | [`Quests_window::update_quest_description`](../../linux/game/Quests_window/update_quest_description.c), [`Quests_window::activate`](../../linux/game/Quests_window/activate.c) |
| `0x00000002` | `qf_random_quest` | 可以重复发布：以前接过时 `start_quest` 仍会提示；结束时清空状态，不标记为已完成。 | [`Game::start_quest`](../../linux/game/Game/start_quest.c), [`Game::finish_quest`](../../linux/game/Game/finish_quest.c) |
