# 文本文件的读法

[English](text_files.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

模块系统写出的文件（`troops.txt`、`scripts.txt` 等）共用一套读法：按词读取，需要数字时再把词转成数字。`module.ini`、`rgl_config.txt`、`game_variables.txt` 用[另一套读法](#ini)，[语言文件](languages.zh-CN.md)也有自己的读法。

[1 词](#words) · [2 数字](#numbers) · [3 第一行](#the-first-line) · [4 读取的时机和次序](#when-each-file-is-read) · [5 文件名的大小写](#names-of-files) · [6 `.ini` 文件](#ini) · [7 程序不读的文件](#files-that-the-program-does-not-read)

<a id="words"></a>
## 1 词

- 从 0 到 32（`0x20`）的字节都是分隔符：空格、制表符、换行、回车没有区别。分行没有意义。
- 以双引号开头的词一直读到下一个双引号，中间可以有空格。模块系统从不这样写，而是把空格换成下划线。
- 对名字和正文，程序读完后把 `_` 换回空格，所以下划线本身显示不出来。
- 文件提前结束时，程序显示 `Unexpected End of File while reading file: %s`。末尾多余的内容不会被发现。

<a id="numbers"></a>
## 2 数字

| 本手册的写法 | 读法 | 函数 |
|---|---|---|
| 词 | 原样取用。 | `0xe44600` |
| 整数 | 最多 15 个字符，十进制，可以带 `-`。混入字母不会报错，只会得到错误的数。按 32 位保存。 | `0xe45640` |
| 整数，32 位 | 同上，用于标志。 | `0xe45740` |
| 整数，64 位 | 读全部数字，可以带 `-`。 | `0xe45840` |
| 无符号整数，64 位 | 读全部数字，不能带符号。 | `0xe45570` |
| 小数 | 用 C 语言库的 `strtod`，按 32 位小数保存。 | `0xe45380` |

这些文件里的数一律是十进制。只有地形代码可以写 `0x…`，因为它是当作词读入的。

<a id="the-first-line"></a>
## 3 第一行

多数文件以标记、单词 `version` 和一个数字开头，例如 `troopsfile version 2`。三样都会读入。只有 `map_icons.txt` 会比较标记；只有 `troops.txt`、`item_kinds1.txt`、`sounds.txt`、`conversation.txt` 会用到版本号，因为旧版本少一个字段。

`skills.txt`、`quick_strings.txt`、`meshes.txt`、`music.txt`、`tableau_materials.txt`、`actions.txt`、`map.txt` 和 `Data` 里的文件没有这一行。

<a id="when-each-file-is-read"></a>
## 4 读取的时机和次序

| 步骤 | 文件，按次序 | 函数 |
|---|---|---|
| 1 | 游戏的 `languages/<语言>/`，再是模组的 | `0xec5630` |
| 2 | 模组的 `game_variables.txt`，缺的再从 Native 的补 | `0xec1f10` |
| 3 | `module.ini`，同时载入它列出的每个 `.brf`；模组没有写 `compatible_with_warband` 时再读 `warband_compatibility.ini` | `0xf59680`, `0xec10b0` |
| 4 | `music.txt` | `0xf59680` |
| 5 | 贴图 | `0xf59680` |
| 6 | `Data/item_modifiers.txt`, `Data/flora_kinds.txt`, `Data/ground_specs.txt`, `Data/skyboxes.txt` | `0xec5970` |
| 7 | `sounds.txt`, `particle_systems.txt`, `skins.txt`, `scene_props.txt`, `menus.txt`, `tableau_materials.txt`, `presentations.txt`, `scripts.txt`, `map_icons.txt`, `strings.txt`, `quick_strings.txt`, `meshes.txt`, `item_kinds1.txt`, `conversation.txt`, `mission_templates.txt`, `party_templates.txt`, `postfx.txt`, `actions.txt` | `0xeca460` |
| 8 | `factions.txt`、`skills.txt`、`troops.txt`、`scenes.txt`、`quests.txt`、`info_pages.txt`、`triggers.txt`、`simple_triggers.txt`：每次开始或载入一局游戏时 | `0xf2d070` |
| 9 | `map.txt`：联机时不读 | `0xf29450` |
| 10 | `parties.txt`：只在开始新游戏时 | `0xf45a40` |

因此，改了第 8、9、10 步的文件，下次开始或载入游戏就生效；其余的要重新载入模组。

<a id="names-of-files"></a>
## 5 文件名的大小写

macOS 和 Linux 版先按原样打开；打不开时逐级查找，忽略大小写（`0xebc740`、`0xebc5b0`）。Windows 上由系统忽略大小写。

<a id="ini"></a>
## 6 `.ini` 文件

`module.ini`、`warband_compatibility.ini`、`rgl_config.txt`、`game_variables.txt` 逐行读取（`0xedb730`）：

- 以 `#` 开头的行和空行跳过。
- 一行最多 250 个字符，多出的算作下一行。
- 第一段既不是空白也不是 `=` 的字符是名字，转成小写。
- 第二段是值，后面的内容忽略，所以值后面可以直接写备注。
- 最多保存 4,096 行，超出时记录 `Too many lines in Ini file. Ignoring...`。
- 同名的行出现两次就处理两次，按次序。对数值来说后一次有效；每一行 `load_resource` 都会多载入一个文件。

所有名字见[设置项](../settings/module_ini.zh-CN.md)。

<a id="files-that-the-program-does-not-read"></a>
## 7 程序不读的文件

`variables.txt`、`variable_uses.txt`、`dialog_states.txt`、`tag_uses.txt` 只供模块系统使用，三个平台的程序里都没有它们的名字。删掉它们不影响游戏，但下次编译模组时全局变量会重新编号，旧存档就对不上了。见[模块系统自己的文件](build_files.zh-CN.md)。
