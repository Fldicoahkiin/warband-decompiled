# Strings used by number

**English** · [简体中文](hardcoded_strings.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

Three strings of [`strings.txt`](../formats/strings.md) are taken by their position when a script leaves out a parameter. No other part of the program refers to a string by number: the texts of the screens come from [language files](../formats/languages.md) under names that begin with `ui_`.

| Number | Name in Native | Text in Native | Where | Operation |
|---|---|---|---|---|
| `1` | `str_empty_string` | (empty) | Title of the window of `dialog_box` when none is given | [`tutorial_box`](../../linux/game/Operation/run/1120_tutorial_box.c) |
| `2` | `str_yes` | Yes. | First answer of `question_box` when none is given | [`question_box`](../../linux/game/Operation/run/1121_question_box.c) |
| `3` | `str_no` | No. | Second answer of `question_box` | [`question_box`](../../linux/game/Operation/run/1121_question_box.c) |
