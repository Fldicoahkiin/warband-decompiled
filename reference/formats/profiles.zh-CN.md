# 联机角色档案：`profiles.dat`

[English](profiles.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

玩家的联机角色，以及每个角色记住的服务器。文件在[设置文件夹](folders.zh-CN.md)里。

[1 读写它的函数](#functions) · [2 字段](#fields) · [3 说明](#notes)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`Multiplayer_profile_manager::load_state()`](../../linux/game/Multiplayer_profile_manager/load_state.c) | `0xe8f750` | — | — | 读文件。 |
| [`Multiplayer_profile_manager::save_state() const`](../../linux/game/Multiplayer_profile_manager/save_state.c) | `0xf06a30` | `0x100931160` | `0x584800` | 写文件，总是第 10 版。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `version` | `i32` | 格式版本，为 10。 |  |
| `selected` | `i32` | 选中的档案编号。 | `Multiplayer_profile_manager+0x00` |
| `num_profiles` | `i32` | 档案的个数。 | `Multiplayer_profile_manager+0x08` （变长数组） |
| `profile` | [记录](#profile)<br>× `num_profiles` | 一份档案。 | 每条 0x118 字节 |

<a id="profile"></a>
### 一条 `profile`

一份档案。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `name` | `str32` | 角色的名字。 | `Multiplayer_profile+0x00` |
| `gender` | `i32`<br>仅当 `version ≥ 6` | 0 男，1 女。 *（推断）* | `Multiplayer_profile+0x98` |
| `banner` | `i32`<br>仅当 `version ≥ 7` | 旗帜的编号。 *（推断）* | `Multiplayer_profile+0x9c` |
| `face_key` | 无符号整数，64 位 × 4 | 面部代码。 | `Multiplayer_profile+0xa0` |
| `num_favorites` | `i32`<br>仅当 `version ≥ 2` | 收藏的服务器数。 | `Multiplayer_profile+0xc0` （变长数组） |
| `favorite` | [服务器记录](server_record.zh-CN.md)<br>× `num_favorites`，仅当 `version >= 2` | 一台收藏的服务器。 | 每条 0x348 字节 |
| `tab` | `i32`<br>仅当 `version ≥ 3` | 服务器列表上次打开的页：0 互联网，1 局域网，2 收藏。 | `Multiplayer_profile+0xf0` |
| `num_recent` | `i32`<br>仅当 `version ≥ 3` | 上次搜索留下的服务器数。 | `Multiplayer_profile+0xd8` （变长数组） |
| `recent` | [服务器记录](server_record.zh-CN.md)<br>× `num_recent`，仅当 `version >= 3` | 上次搜索到的一台服务器。 | 每条 0x348 字节 |
| `filter_on` | `i32`<br>仅当 `version ≥ 9` | 1：打开筛选。 | `Multiplayer_profile+0xf4` |
| `filter_has_players` | `i32`<br>仅当 `version ≥ 9` | 只显示有人的服务器。 | `Multiplayer_profile+0xf8` |
| `filter_unknown_1` | `i32`<br>仅当 `version ≥ 9` | 含义不明。 *（不明）* | `Multiplayer_profile+0xfc` |
| `filter_no_password` | `i32`<br>仅当 `version ≥ 9` | 只显示不需要密码的服务器。 | `Multiplayer_profile+0x100` |
| `filter_unknown_2` | `i32`<br>仅当 `version ≥ 9` | 含义不明。 *（不明）* | `Multiplayer_profile+0x104` |
| `filter_ping` | `i32`<br>仅当 `version ≥ 9` | 延迟上限列表里选的项，0 为不限。 | `Multiplayer_profile+0x108` |
| `filter_game_type` | `i32`<br>仅当 `version ≥ 9` | 玩法列表里选的项，0 为全部。 | `Multiplayer_profile+0x10c` |
| `filter_compatible` | `i32`<br>仅当 `version ≥ 9` | 只显示版本相配的服务器。 | `Multiplayer_profile+0x110` |

<a id="notes"></a>
## 3 说明

- 版本大于 10 的文件不读，程序当作没有档案。
- 文件里有玩家到过的服务器地址。
