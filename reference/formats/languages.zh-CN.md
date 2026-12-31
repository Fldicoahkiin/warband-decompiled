# 语言文件：`languages/<语言>/*.csv`

[English](languages.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

一种语言是一个文件夹，里面的每一行给出一个标识对应的文字。

[1 函数](#functions) · [2 格式](#format) · [3 有哪些文件](#which-files) · [4 选择语言](#choosing-the-language) · [5 翻译模板](#templates-for-translators) · [6 用真实文件核对](#check)

<a id="functions"></a>
## 1 函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`Language_Manager::load_csv_file(rglString const&)`](../../linux/game/Language_Manager/load_csv_file.c) | `0xf2c130` | `0x100925760` | `0x5ac1f0` | 读一个语言文件夹里的全部文件。 |
| [`Application::load_language_csv_files()`](../../linux/game/Application/load_language_csv_files.c) | `0xec5630` | — | — | 先读游戏的文件夹，再读模组的。 |
| [`Language_Manager::get_text(rglString const&)`](../../linux/game/Language_Manager/get_text.c) | `0xe77450` | `0x100919c3a` | `0x45b0b0` | 按标识取界面文字。 |
| [`Language_Manager::get_data_text(rglString const&)`](../../linux/game/Language_Manager/get_data_text.c) | `0xedcd70` | `0x1009094bc` | — | 按标识取模组数据的文字，没有时返回空。 |
| [`Language_Manager::set_language(rglString, bool)`](../../linux/game/Language_Manager/set_language.c) | `0xedda70` | — | `0x578950` | 更换语言并写出 `language.txt`。 |

<a id="format"></a>
## 2 格式

```
identifier|text
```

- 文件用 UTF-8 编码，开头的 3 个字节的 BOM 会跳过。
- 一行里第一个 `|` 之前是标识，之后到行尾是文字，文字里可以再有 `|`。
- 标识或文字两端的双引号会去掉。
- 没有 `|` 的行忽略。
- 一行最多 4,999 字节，更长的会被截断，剩下的算作另一行。
- `^` 在显示时换行。
- 同一个标识再次出现时，后读到的替换先读到的，所以模组可以改掉游戏自己的文字。

标识分放在 3,571 个列表里，列表编号由标识的每个字节算出：`h = (h × 59 + 字节) mod 3571`。查找时区分大小写。

<a id="which-files"></a>
## 3 有哪些文件

macOS 和 Linux 版读文件夹里的每一个文件，不看名字。下面是游戏和模组实际使用的名字。

| 文件 | 位置 | 标识 |
|---|---|---|
| `ui.csv` | 游戏 | `ui_…`：写在程序里的界面文字 |
| `uimain.csv` | 游戏 | `ui_…`：主菜单 |
| `hints.csv` | 游戏 | `hint_1`、`hint_2` ……：载入画面的提示，条数由 `module.ini` 的 `num_hints` 决定 |
| `dialogs.csv` | 模组 | `dlga_…`：[对话](conversation.zh-CN.md) |
| `factions.csv` | 模组 | `fac_…`：[阵营](factions.zh-CN.md) |
| `game_menus.csv` | 模组 | `menu_…`、`mno_…`：[菜单和选项](menus.zh-CN.md) |
| `game_strings.csv` | 模组 | `str_…`：[字符串](strings.zh-CN.md) |
| `info_pages.csv` | 模组 | `ip_…`，正文为 `ip_…_text`：[说明页](info_pages.zh-CN.md) |
| `item_kinds.csv` | 模组 | `itm_…`，复数为 `itm_…_pl`：[物品](item_kinds1.zh-CN.md) |
| `item_modifiers.csv` | 模组 | `imod_…`：[物品修正](item_modifiers.zh-CN.md) |
| `parties.csv` | 模组 | `p_…`：[部队](parties.zh-CN.md) |
| `party_templates.csv` | 模组 | `pt_…`：[部队模板](party_templates.zh-CN.md) |
| `quests.csv` | 模组 | `qst_…`、`qst_…_text`：[任务](quests.zh-CN.md) |
| `quick_strings.csv` | 模组 | `qstr_…`：[脚本里的文字](quick_strings.zh-CN.md) |
| `skills.csv` | 模组 | `skl_…`、`skl_…_desc`：[技能](skills.zh-CN.md) |
| `skins.csv` | 模组 | `skinkey_…`：[捏脸滑块](skins.zh-CN.md) |
| `troops.csv` | 模组 | `trp_…`，复数为 `trp_…_pl`：[兵种](troops.zh-CN.md) |

界面标识没有对应的文字时，显示 `STR NOT FOUND: ` 加标识。模组的标识没有对应的文字时，显示 `.txt` 文件里的原文。

<a id="choosing-the-language"></a>
## 4 选择语言

`language.txt` 里只有语言文件夹的名字，两到三个字母，例如 `en`、`cns`。程序依次在设置文件夹、游戏数据文件夹、启动程序的位置查找。都没有，或名字少于两个字母时，使用 `en`。`ru` 会启用俄语词尾的专门规则。

<a id="templates-for-translators"></a>
## 5 翻译模板

Windows 版可以把一个模组的全部文字写到 `new_language` 文件夹，文件名就是上表中模组的那些；没有译文的文字前面加 `{***}`。macOS 和 Linux 版没有这个功能。

<a id="check"></a>
## 6 用真实文件核对

| 模组 | 版本 | 语言 | 文件数 | 行数 |
|---|---|---|---:|---:|
| Mount & Blade: Warband | 1.174 | cns, cnt, cz, de, en, es, fr, hu, pl, tr | 30 | 8,688 |
| Native | 1.174 | cns, cnt, cz, de, es, fr, hu, pl, tr | 126 | 85,894 |
| Viking Conquest | 2.069 | cns, cnt, de, en, es, tr | 83 | 100,805 |
| Napoleonic Wars | 1.210 | cns, cnt, cz, de, en, es, fr, ko, pl, ru, tr | 168 | 50,803 |
| Prophesy of Pendor | 3.9.5 (Steam Workshop) | cns, cnt, cz, de, en, es, fr, hu, pl, ru, tr | 147 | 137,728 |
| Prophesy of Pendor | 3.9.5 | en | 1 | 780 |
| Persistent Kingdoms | 1300 | en | 2 | 135 |
| The Last Days of the Third Age | — | _base, _base_new_language, ar, bg, br, ca, cns, cnt, cz, da, de, el, en, es, fi, fo, fr, he, hr, hu, id, it, ja, ko, lt, nb, nl, no, pl, pt, pt-PT, ro, ru, sk, sl, sr, sv, th, tr, uk, vi | 631 | 352,944 |
| Star Wars Conquest | 0.9.4 | cs, da, de, en, es, fi, fr, hu, it, nl, pl, pt_PT, ru, sv, tr | 69 | 11,774 |
| 1866: A Mount & Blade Western | — | en, ge | 20 | 8,281 |
| Undead Calradia | — | cns, cnt, cz, de, es, fr, pl, ru, tr | 113 | 86,536 |
| CN Re-Translated Based on 1175MOD by AntiN0m1 | — | cns, cnt, cz, de, en, es, fr, hu, pl, tr | 129 | 88,151 |
| Achievement grab | — | en | 1 | 1 |

共 932,520 行，其中没有 `|` 的 83 行，使用双引号的 896 行；带 BOM 的文件 338 份；超过长度上限的 1 行；不是合法 UTF-8 的 1,379 行。
