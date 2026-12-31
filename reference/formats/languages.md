# Language files: `languages/<language>/*.csv`

**English** · [简体中文](languages.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

A translation is a folder of text files. Each line gives the text for one identifier.

[1 Functions](#functions) · [2 Format](#format) · [3 Which files](#which-files) · [4 Choosing the language](#choosing-the-language) · [5 Templates for translators](#templates-for-translators) · [6 Checked on real files](#check)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`Language_Manager::load_csv_file(rglString const&)`](../../linux/game/Language_Manager/load_csv_file.c) | `0xf2c130` | `0x100925760` | `0x5ac1f0` | Reads every file of a language folder. |
| [`Application::load_language_csv_files()`](../../linux/game/Application/load_language_csv_files.c) | `0xec5630` | — | — | Reads the folder of the game, then the folder of the module. |
| [`Language_Manager::get_text(rglString const&)`](../../linux/game/Language_Manager/get_text.c) | `0xe77450` | `0x100919c3a` | `0x45b0b0` | Gives the text of the interface for an identifier. |
| [`Language_Manager::get_data_text(rglString const&)`](../../linux/game/Language_Manager/get_data_text.c) | `0xedcd70` | `0x1009094bc` | — | Gives the text of the module's data for an identifier, or nothing. |
| [`Language_Manager::set_language(rglString, bool)`](../../linux/game/Language_Manager/set_language.c) | `0xedda70` | — | `0x578950` | Changes the language and writes `language.txt`. |

<a id="format"></a>
## 2 Format

```
identifier|text
```

- The file is UTF-8. The three bytes of a byte order mark at the start are skipped.
- The first `|` of a line ends the identifier. The text goes on to the end of the line and may contain more `|`.
- Quotation marks around the identifier or around the text are taken off.
- A line without `|` is ignored.
- A line holds at most 4,999 bytes. A longer one is cut, and its remainder counts as a line of its own.
- `^` stands for a line break when the text is shown.
- The same identifier read again replaces the earlier text, so a module can change texts of the game.

The identifiers are kept in 3,571 lists; the number of the list is `h = (h × 59 + byte) mod 3571` over the bytes of the identifier. Upper and lower case count as different.

<a id="which-files"></a>
## 3 Which files

The macOS and Linux versions read every file in the folder, whatever its name. The names below are those the game and the module system use.

| File | Folder | Identifiers |
|---|---|---|
| `ui.csv` | game | `ui_…`: texts of the interface built into the program |
| `uimain.csv` | game | `ui_…`: the main menu |
| `hints.csv` | game | `hint_1`, `hint_2` …: the hints on the loading screen; `num_hints` in `module.ini` gives their number |
| `dialogs.csv` | module | `dlga_…`: [lines of dialogs](conversation.md) |
| `factions.csv` | module | `fac_…`: [factions](factions.md) |
| `game_menus.csv` | module | `menu_…` and `mno_…`: [menus and their options](menus.md) |
| `game_strings.csv` | module | `str_…`: [strings](strings.md) |
| `info_pages.csv` | module | `ip_…`, and `ip_…_text` for the text: [info pages](info_pages.md) |
| `item_kinds.csv` | module | `itm_…`, and `itm_…_pl` for the plural: [items](item_kinds1.md) |
| `item_modifiers.csv` | module | `imod_…`: [item modifiers](item_modifiers.md) |
| `parties.csv` | module | `p_…`: [parties](parties.md) |
| `party_templates.csv` | module | `pt_…`: [party templates](party_templates.md) |
| `quests.csv` | module | `qst_…`, and `qst_…_text`: [quests](quests.md) |
| `quick_strings.csv` | module | `qstr_…`: [texts inside scripts](quick_strings.md) |
| `skills.csv` | module | `skl_…`, and `skl_…_desc`: [skills](skills.md) |
| `skins.csv` | module | `skinkey_…`: [face controls](skins.md) |
| `troops.csv` | module | `trp_…`, and `trp_…_pl` for the plural: [troops](troops.md) |

When an identifier of the interface has no text, the program shows `STR NOT FOUND: ` and the identifier. When an identifier of the module has none, it shows the text of the `.txt` file.

<a id="choosing-the-language"></a>
## 4 Choosing the language

`language.txt` holds the name of the folder, two or three letters, for example `en` or `cns`. The program looks for it in the folder of the settings, then in the folder of the game's own data, then where the program was started. When there is none, or the name has fewer than two letters, the language is `en`. `ru` switches on a rule of its own for Russian endings.

<a id="templates-for-translators"></a>
## 5 Templates for translators

The Windows version can write all texts of a module into a folder `new_language`, one file for each name of the module's list above, with `{***}` before every text that has no translation. The macOS and Linux versions do not contain this function.

<a id="check"></a>
## 6 Checked on real files

| Module | Version | Languages | Files | Lines |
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

Of 932,520 lines, 83 have no `|` and 896 use quotation marks; 338 files start with a byte order mark; 1 lines are longer than the limit; 1,379 lines are not valid UTF-8.
