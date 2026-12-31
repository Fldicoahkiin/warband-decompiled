# Skins — `skins.txt`

**English** · [简体中文](skins.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The bodies of men, women and other races: meshes, face controls, hair, beards, faces, voices and the skeleton.

| Item | Value |
|---|---|
| Written from | `module_skins.py` |
| Written by | `process_skins.py` |
| Checked on real files | 13 files of 13 modules and versions, to the last word |

[1 Functions](#functions) · [2 Fields](#fields) · [3 Notes](#notes) · [4 Checked on real files](#check)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`restore_module_data()`](../../linux/game/_functions/restore_module_data.c) | `0xeca460` | `0x1009e3a78` | `0x615e90` | Opens the file, reads the header and the count. |
| [`Face_instance::read(rglIO_Stream&)`](../../linux/game/Face_instance/read.c) | `0xf508e0` | — | `0x5dd4a0` | Reads one skin. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. *Seen* is the smallest and largest value, or an example, in the files that were checked.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `magic` | `skins_file` | File marker, not compared. | fixed text |  | `skins_file` |
| `version_word` | `version` | The word `version`. | fixed text |  | `version` |
| `version` | whole number | Format version. Not used. | `1` |  | 1 |
| `num_skins` | whole number | Number of skins. The troop flags have room for 16. | `len(skins)` | `face_gen+0x30` | 2, 4, 8, 11, 12, 16 |
| `skin` | [record](#skin)<br>× `num_skins` | One skin. |  | `face_gen+0x18` (vector), 0x478 bytes each |  |

<a id="skin"></a>
### One `skin`

One skin.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `name` | word | Name. | `skin[0]` | `Face_instance+0x000` | `man` |
| `flags` | whole number, 32 bits | [Skin flags](../tables/skin_flags.md) (`skf_use_morph_key_…`): which stored shape of armor meshes this skin wears. | `skin[1]` | `Face_instance+0x098` | 0, 1, 2, 3 |
| `body_mesh` | word | Mesh of the naked body. | `skin[2]` | `Face_instance+0x0a0` (pointer) | `man_body` |
| `calf_mesh` | word | Mesh of the left calf. | `skin[3]` | `Face_instance+0x0b8`, right one at `+0x0c0` | `man_calf_l` |
| `hand_mesh` | word | Mesh of the left hand. | `skin[4]` | `Face_instance+0x0a8`, right one at `+0x0b0` | `m_handL` |
| `head_mesh` | word | Mesh of the head. When it is missing: `Unable to find face mesh: %s`. | `skin[5]` | `Face_instance+0x0c8`, pointer at `+0x160` | `male_head` |
| `num_face_keys` | whole number | Number of face controls. | `len(skin[6])` | `Face_instance+0x168` | 0, 4, 18, 28, 29, 31 |
| `face_key` | [record](#skin-face-key)<br>× `num_face_keys` | One control. |  | 0x148 bytes each |  |
| `num_hair_meshes` | whole number | Number of hair styles. The program keeps the meshes of the first 64. | `len(skin[7])` | `Face_instance+0x3e8` | 0 … 25 |
| `hair_mesh` | word<br>× `num_hair_meshes` | Mesh of a hair style. | `skin[7]` |  | `man_hair_s` |
| `num_beard_meshes` | whole number | Number of beards. | `len(skin[8])` | `Face_instance+0x1e0` | 0 … 31 |
| `beard_mesh` | word<br>× `num_beard_meshes` | Mesh of a beard. | `skin[8]` | `Face_instance+0x178`, 0xb0 bytes each | `beard_e` |
| `num_hair_materials` | whole number | Number of hair materials. | `len(skin[9])` | `Face_instance+0x3f0` | 1, 5 |
| `hair_material` | word<br>× `num_hair_materials` | Name of a hair material. | `skin[9]` | `Face_instance+0x3f8` (vector) | `hair_blonde` |
| `num_beard_materials` | whole number | Number of beard materials. | `len(skin[10])` | `Face_instance+0x3f4` | 0, 1, 5 |
| `beard_material` | word<br>× `num_beard_materials` | Name of a beard material. | `skin[10]` | `Face_instance+0x410` (vector) | `beard_blonde` |
| `num_face_textures` | whole number | Number of faces. | `len(skin[11])` | `Face_instance+0x3ec` | 1 … 23 |
| `face_texture` | [record](#skin-face-texture)<br>× `num_face_textures` | One face. |  | `Face_instance+0x428` (vector), 0x150 bytes each |  |
| `num_voices` | whole number | Number of voices. | `len(skin[12])` |  | 0, 3, 4, 6, 7 |
| `voice` | [record](#skin-voice)<br>× `num_voices` | One voice. |  | `Face_instance+0x440`, 4 bytes each, room for 8 |  |
| `skeleton` | word | Name of the skeleton. | `skin[13]` | `Face_instance+0x460` (pointer) | `skel_human` |
| `scale` | number | Size of the body. | `skin[14]` | `Face_instance+0x468` | 0.6 … 1.3 |
| `blood_particles_1` | whole number | Particle system of blood in the air, 0 for the default. | `skin[15], or 0` | `Face_instance+0x46c` | 0, 2, 4, 70, 74 |
| `blood_particles_2` | whole number | Second particle system of blood, 0 for the default. | `skin[16], or 0` | `Face_instance+0x470` | 0, 1, 3, 5, 70, 74 |
| `num_constraints` | whole number | Number of constraints between face controls. | `len(skin[17])` | `Face_instance+0x1c8` (vector) | 0, 5, 8 |
| `constraint` | [record](#skin-constraint)<br>× `num_constraints` | One constraint: the sum of weight × control is compared with a value. |  | 0x204 bytes each |  |

<a id="skin-face-key"></a>
### One `face_key`

One control.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `key_id` | word | Identifier with the prefix `skinkey_`. The key in `skins.csv`. | `"skinkey_" + face_key[4]` | `+0x098` | `skinkey_chin_size` |
| `frame` | whole number | Moment of the head mesh's vertex animation that holds this shape. | `face_key[0]` | `+0x130` | 0 … 320 |
| `key_flags` | whole number, 32 bits | Always 0 in the module system. | `face_key[1]` | `+0x13c` | 0 |
| `minimum` | number | Strength of the shape with the control at the left. | `face_key[2]` | `+0x134` | -1.9 … 1.9 |
| `maximum` | number | Strength with the control at the right. | `face_key[3]` | `+0x138` | -1.9 … 3.4 |
| `key_name` | word | Name shown next to the control. | `face_key[4]` | `+0x000` | `Chin_Size` |

<a id="skin-face-texture"></a>
### One `face_texture`

One face.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `material` | word | Name of the material. | `tex[0]` | `Face_texture+0x000` | `manface_young_2` |
| `color` | whole number, 32 bits | Color of the skin `0xAARRGGBB`, for the body, hands and calves. With HDR on, each part is squared. | `tex[1]` | `Face_texture+0x0a8` | 3496959 … 4294967295 |
| `num_hair_choices` | whole number | Number of hair materials that go with this face. | `len(tex[2])` |  | 0, 1 |
| `num_hair_colors` | whole number | Number of hair colors that go with this face. Kept only when it is above 1. | `len(tex[3])` | `Face_texture+0x148` | 0 … 6 |
| `hair_choice` | word<br>× `num_hair_choices` | Name of one of the hair materials above. | `tex[2]` | `Face_texture+0x0b0` (vector of numbers) | `hair_blonde` |
| `hair_color` | whole number, 32 bits<br>× `num_hair_colors` | Hair color `0xAARRGGBB`. | `tex[3]` | `Face_texture+0x0c8`, 16 bytes each, room for 8 | 4278650892 … 68451502092 |

<a id="skin-voice"></a>
### One `voice`

One voice.

| Field | Type | Meaning | Module system | Seen |
|---|---|---|---|---|
| `voice_type` | whole number | [Occasion](../tables/skin_flags.md#voices), 0 (death) to 7 (stunned). | `voice_rec[0]` | 0 … 7 |
| `voice_sound` | word | Identifier of a sound, with the prefix `snd_`. | `voice_rec[1]` | `snd_man_die` |

<a id="skin-constraint"></a>
### One `constraint`

One constraint: the sum of weight × control is compared with a value.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `value` | number | The value compared with. | `constraint[0]` | `Face_key_constraint+0x200` | -1 … 2.7 |
| `comparison` | whole number | `1`: the sum must be larger. `-1`: smaller. | `constraint[1]` | `Face_key_constraint+0x1fc` | -1, 1 |
| `num_terms` | whole number | Number of terms. | `len(constraint) - 2` | `Face_key_constraint+0x000` | 2, 4 |
| `term` | [record](#skin-constraint-term)<br>× `num_terms` | One term. |  | `Face_key_constraint+0x004`, 8 bytes each |  |

<a id="skin-constraint-term"></a>
### One `term`

One term.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `weight` | number | Weight. | `constraint[i][0]` | `+0x00` | -1, 1 |
| `control` | whole number | Number of the face control. | `constraint[i][1]` | `+0x04` | 0 … 26 |

<a id="notes"></a>
## 3 Notes

- For calves and hands the file names the left mesh. The program replaces the last letter to find the right one: `l` by `r`, `L` by `R`.
- A voice whose number is above 7 is read and ignored. A constraint keeps at most 63 terms; further ones overwrite the first.
- A face texture is also searched with `.LOD` at the end of its name, for faces far away.

<a id="check"></a>
## 4 Checked on real files

| Module | Version | Format version | Records (`skin`) | Read to the end |
|---|---|---:|---:|---|
| Native | 1.174 | 1 | 2 | yes |
| Viking Conquest (official expansion) | 2.069 | 1 | 11 | yes |
| Napoleonic Wars (official expansion) | 1.210 | 1 | 2 | yes |
| Prophesy of Pendor | 3.9.5 (Steam Workshop) | 1 | 8 | yes |
| Persistent Kingdoms | module_version 1300 | 1 | 2 | yes |
| Persistent Kingdoms | PK.js | 1 | 2 | yes |
| Gekokujo | — | 1 | 2 | yes |
| The Last Days of the Third Age | — | 1 | 16 | yes |
| Star Wars Conquest | 0.9.4 | 1 | 16 | yes |
| 1866: A Mount & Blade Western | — | 1 | 12 | yes |
| Undead Calradia | — | 1 | 4 | yes |
| CN Re-Translated Based on 1175MOD by AntiN0m1 (Steam Workshop) | — | 1 | 2 | yes |
| Achievement grab (Steam Workshop) | — | 1 | 2 | yes |
