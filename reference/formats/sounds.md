# Sounds — `sounds.txt`

**English** · [简体中文](sounds.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

First every sound file, then every sound with the files it can be played from.

| Item | Value |
|---|---|
| Written from | `module_sounds.py` |
| Written by | `process_sounds.py` |
| Checked on real files | 13 files of 13 modules and versions, to the last word |

[1 Functions](#functions) · [2 Fields](#fields) · [3 Notes](#notes) · [4 Checked on real files](#check)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`restore_module_data()`](../../linux/game/_functions/restore_module_data.c) | `0xeca460` | `0x1009e3a78` | `0x615e90` | Opens the file and reads the header. |
| [`Game_sounds::read(rglIO_Stream&, int const&, int, rglString const&)`](../../linux/game/Game_sounds/read.c) | `0x1028a70` | — | `0x4e0c70` | Reads both lists, then looks up the sounds the program plays by itself. |
| [`rglSound_manager::read_sound(rglIO_Stream&, rglString const&, int const&)`](../../linux/engine/rglSound_manager/read_sound.c) | `0xe24a70` | — | `0x452130` | Reads one file name, finds the file and loads it. |
| [`Game_sound::read(rglIO_Stream&, int const&)`](../../linux/game/Game_sound/read.c) | `0x1028660` | — | `0x4e09f0` | Reads one sound. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. *Seen* is the smallest and largest value, or an example, in the files that were checked.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `magic` | `soundsfile` | File marker, not compared. | fixed text |  | `soundsfile` |
| `version_word` | `version` | The word `version`. | fixed text |  | `version` |
| `version` | whole number | Format version. Below 3 a sound has no `culture`. | `3` |  | 2, 3 |
| `num_files` | whole number | Number of sound files. | `len(sound_samples)` |  | 4 … 1342 |
| `file` | [record](#file)<br>× `num_files` | One sound file. |  | rglSound, 0xb0 bytes each |  |
| `num_sounds` | whole number | Number of sounds. | `len(sounds)` | `Game_sounds+0x00` | 4 … 639 |
| `sound` | [record](#sound)<br>× `num_sounds` | One sound. |  | `Game_sounds+0x08`, 0x1a0 bytes each |  |

<a id="file"></a>
### One `file`

One sound file.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `file_name` | word | Name of the file. | `sound_file[0]` | `rglSound+0x10` | `drum_3.ogg` |
| `file_flags` | whole number | [Sound flags](../tables/sound_flags.md). `0x1`: loaded as a flat sound, not a positioned one. `0x8`: not loaded, only its path is kept, and it is streamed from disk. | `flags of the first sound that uses it` | `rglSound+0x04` | 0 … 1052664 |

<a id="sound"></a>
### One `sound`

One sound.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `id` | word | Identifier with the prefix `snd_`. | `"snd_" + sound[0]` | `Game_sound+0x000` | `snd_click` |
| `flags` | whole number | [Sound flags](../tables/sound_flags.md): loop, priority, volume. | `sound[1]` | `Game_sound+0x098` | 0 … 1052664 |
| `num_choices` | whole number | Number of files, at most 32 (`more than %d samples per sound.`). | `len(sound[2])` | `Game_sound+0x19c` | 0 … 32 |
| `choice` | [record](#sound-choice)<br>× `num_choices` | One file the sound can be played from. |  |  |  |

<a id="sound-choice"></a>
### One `choice`

One file the sound can be played from.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `file_index` | whole number | Number of the file in the first list. | `sound_file[0]` | `Game_sound+0x09c`, 4 bytes each | 0 … 1341 |
| `culture` | whole number, 32 bits<br>only if `version > 2` | Culture that uses this file, 0 for all. | `sound_file[1]` | `Game_sound+0x11c`, 4 bytes each | 0 … 11 |

<a id="notes"></a>
## 3 Notes

- A file is searched in this order: `Sounds/languages/<language>/` and `Sounds/` of the module, then the same two in the game folder. When it is nowhere the sound stays silent.
- Which file is played is picked at random among those whose `culture` is 0 or equal to the culture of the speaker ([`0x1028c90`](../../linux/game/Game_sounds/play_sound_no.c)).

<a id="check"></a>
## 4 Checked on real files

| Module | Version | Format version | Records (`file`) | Read to the end |
|---|---|---:|---:|---|
| Native | 1.174 | 3 | 366 | yes |
| Viking Conquest (official expansion) | 2.069 | 3 | 893 | yes |
| Napoleonic Wars (official expansion) | 1.210 | 3 | 1,068 | yes |
| Prophesy of Pendor | 3.9.5 (Steam Workshop) | 3 | 1,342 | yes |
| Persistent Kingdoms | module_version 1300 | 3 | 386 | yes |
| Persistent Kingdoms | PK.js | 3 | 386 | yes |
| Gekokujo | — | 3 | 371 | yes |
| The Last Days of the Third Age | — | 2 | 667 | yes |
| Star Wars Conquest | 0.9.4 | 2 | 647 | yes |
| 1866: A Mount & Blade Western | — | 3 | 725 | yes |
| Undead Calradia | — | 3 | 366 | yes |
| CN Re-Translated Based on 1175MOD by AntiN0m1 (Steam Workshop) | — | 3 | 366 | yes |
| Achievement grab (Steam Workshop) | — | 3 | 4 | yes |
