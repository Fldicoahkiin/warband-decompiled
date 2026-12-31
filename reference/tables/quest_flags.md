# Quest flags

**English** · [简体中文](quest_flags.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The flags of a quest in [`quests.txt`](../formats/quests.md).

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0x00000001` | `qf_show_progression` | The list and the description of quests show the progress in percent | [`Quests_window::update_quest_description`](../../linux/game/Quests_window/update_quest_description.c), [`Quests_window::activate`](../../linux/game/Quests_window/activate.c) |
| `0x00000002` | `qf_random_quest` | Can be given more than once: `start_quest` announces it even when it was taken before, and `complete_quest` clears its state instead of marking it as finished. | [`Game::start_quest`](../../linux/game/Game/start_quest.c), [`Game::finish_quest`](../../linux/game/Game/finish_quest.c) |
