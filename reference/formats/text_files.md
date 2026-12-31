# How text files are read

**English** · [简体中文](text_files.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The files the module system writes, such as `troops.txt` and `scripts.txt`, share one reader: a stream that hands out words and turns them into numbers when a number is wanted. `module.ini`, `rgl_config.txt` and `game_variables.txt` have [a reader of their own](#ini), and so have the [language files](languages.md).

[1 Words](#words) · [2 Numbers](#numbers) · [3 The first line](#the-first-line) · [4 When each file is read](#when-each-file-is-read) · [5 Names of files](#names-of-files) · [6 `.ini` files](#ini) · [7 Files that the program does not read](#files-that-the-program-does-not-read)

<a id="words"></a>
## 1 Words

- Every byte from 0 to 32 (`0x20`) separates words: space, tab, line feed and carriage return alike. The division into lines means nothing.
- A word that begins with a quotation mark goes on to the next quotation mark, spaces included. The module system never writes one; it replaces spaces by underscores.
- For names and texts the program turns `_` back into a space after reading. An underscore can therefore not be shown.
- When the file ends too early the program shows `Unexpected End of File while reading file: %s`. Words left over at the end are never noticed.

<a id="numbers"></a>
## 2 Numbers

| In these pages | How it is read | Function |
|---|---|---|
| word | The bytes as they are. | `0xe44600` |
| whole number | At most 15 characters, decimal, a leading `-` allowed. Letters are not refused, they give a wrong number. Kept in 32 bits. | `0xe45640` |
| whole number, 32 bits | The same, for flags. | `0xe45740` |
| whole number, 64 bits | All digits, a leading `-` allowed. | `0xe45840` |
| unsigned, 64 bits | All digits, no sign. | `0xe45570` |
| number | `strtod` of the C library, kept as a 32-bit float. | `0xe45380` |

Numbers are always decimal here. Hexadecimal (`0x…`) works in none of these files except as part of a terrain code, which is a word.

<a id="the-first-line"></a>
## 3 The first line

Most files start with a marker, the word `version` and a number, for example `troopsfile version 2`. The program reads all three. It compares the marker only for `map_icons.txt`, and it uses the number only for `troops.txt`, `item_kinds1.txt`, `sounds.txt` and `conversation.txt`, where older versions lack a field.

`skills.txt`, `quick_strings.txt`, `meshes.txt`, `music.txt`, `tableau_materials.txt`, `actions.txt`, `map.txt` and the files in `Data` have no such line.

<a id="when-each-file-is-read"></a>
## 4 When each file is read

| Step | Files, in this order | Function |
|---|---|---|
| 1 | `languages/<language>/` of the game, then of the module | `0xec5630` |
| 2 | `game_variables.txt` of the module, then of Native for what is missing | `0xec1f10` |
| 3 | `module.ini`, and with it every `.brf` file it names; `warband_compatibility.ini` when the module does not declare `compatible_with_warband` | `0xf59680`, `0xec10b0` |
| 4 | `music.txt` | `0xf59680` |
| 5 | Textures | `0xf59680` |
| 6 | `Data/item_modifiers.txt`, `Data/flora_kinds.txt`, `Data/ground_specs.txt`, `Data/skyboxes.txt` | `0xec5970` |
| 7 | `sounds.txt`, `particle_systems.txt`, `skins.txt`, `scene_props.txt`, `menus.txt`, `tableau_materials.txt`, `presentations.txt`, `scripts.txt`, `map_icons.txt`, `strings.txt`, `quick_strings.txt`, `meshes.txt`, `item_kinds1.txt`, `conversation.txt`, `mission_templates.txt`, `party_templates.txt`, `postfx.txt`, `actions.txt` | `0xeca460` |
| 8 | `factions.txt`, `skills.txt`, `troops.txt`, `scenes.txt`, `quests.txt`, `info_pages.txt`, `triggers.txt`, `simple_triggers.txt`: whenever a game is started or loaded | `0xf2d070` |
| 9 | `map.txt`: not in multiplayer | `0xf29450` |
| 10 | `parties.txt`: only for a new game | `0xf45a40` |

Editing a file of step 8, 9 or 10 therefore takes effect with the next game started or loaded; the others need the module to be loaded again.

<a id="names-of-files"></a>
## 5 Names of files

The macOS and Linux versions first try the name as written. When that fails they walk along the path and look for each part without regard to case (`0xebc740`, `0xebc5b0`). On Windows the system itself ignores case.

<a id="ini"></a>
## 6 `.ini` files

`module.ini`, `warband_compatibility.ini`, `rgl_config.txt` and `game_variables.txt` are read line by line (`0xedb730`):

- A line that begins with `#`, or an empty line, is skipped.
- A line holds at most 250 characters; the rest counts as the next line.
- The name is the first run of characters that are neither blank nor `=`. It is turned into lower case.
- The value is the second such run. Everything after it is ignored, so a remark may follow without a mark.
- At most 4,096 lines are kept; after that `Too many lines in Ini file. Ignoring...` is written.
- A name that appears twice is worked off twice, in order. For a number the last one counts; every `load_resource` line loads one more file.

The names are listed under [settings](../settings/module_ini.md).

<a id="files-that-the-program-does-not-read"></a>
## 7 Files that the program does not read

`variables.txt`, `variable_uses.txt`, `dialog_states.txt` and `tag_uses.txt` belong to the module system alone. Their names do not occur in the program on any platform. Deleting them changes nothing in the game, but the next build of the module numbers its global variables anew, and saved games no longer fit. See [files of the module system](build_files.md).
