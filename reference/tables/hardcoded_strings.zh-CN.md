# 按编号使用的字符串

[English](hardcoded_strings.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

脚本省略参数时，程序会按位置取用 [`strings.txt`](../formats/strings.zh-CN.md) 里的三条字符串。程序的其他地方都不按编号引用字符串：界面文字来自[语言文件](../formats/languages.zh-CN.md)，名字以 `ui_` 开头。

| 编号 | Native 里的名字 | Native 里的文字 | 用在哪里 | 操作 |
|---|---|---|---|---|
| `1` | `str_empty_string` | （空） | 没有写标题时，`dialog_box` 的窗口标题 | [`tutorial_box`](../../linux/game/Operation/run/1120_tutorial_box.c) |
| `2` | `str_yes` | Yes. | 没有写第一个答案时，`question_box` 的第一个答案 | [`question_box`](../../linux/game/Operation/run/1121_question_box.c) |
| `3` | `str_no` | No. | `question_box` 的第二个答案 | [`question_box`](../../linux/game/Operation/run/1121_question_box.c) |
