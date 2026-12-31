# Files of the module system

**English** · [简体中文](build_files.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

Four files lie next to the module's data but are read and written by the module system only. The program does not contain their names.

| File | Format | Use |
|---|---|---|
| `variables.txt` | One name per line, without the `$`. The position in the file is the number of the global variable. | Keeps the numbers of global variables the same from one build to the next. Saved games store the variables by number, so losing this file breaks them. |
| `variable_uses.txt` | One whole number per line, in the same order. | How often each variable is read; the module system warns about those with 0. |
| `dialog_states.txt` | One name per line. The position is the number used in [`conversation.txt`](conversation.md). | Names the states of dialogs. Useful for reading a module without its source. |
| `tag_uses.txt` | One line for each [kind of value](../tables/value_tags.md), each with entries `kind number uses;`. | How often each object is mentioned by scripts; the module system warns about those never mentioned. |

`variables.txt` is the only one worth shipping with a module: it lets players and other modders keep their saved games when they build it again.
