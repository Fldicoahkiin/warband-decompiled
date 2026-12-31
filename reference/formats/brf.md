# Resources — `<name>.brf`

**English** · [简体中文](brf.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

Models, animations, skeletons, collision bodies, materials, textures and shaders. A file holds any number of lists, each beginning with the name of its kind, and ends with the word `end`.

[1 Functions](#functions) · [2 Fields](#fields) · [3 Notes](#notes)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`rglResource_manager::process_stream(rglString const&, int, bool)`](../../linux/engine/rglResource_manager/process_stream.c) | `0xe3fcc0` | — | `0x443cc0` | Opens the file named in `module.ini`. |
| [`rglResource_manager::create_resources_from_stream(rglIO_Stream&, rglString const&, int const&, bool)`](../../linux/engine/rglResource_manager/create_resources_from_stream.c) | `0xe3cb10` | `0x100a5735c` | `0x443170` | Reads every list; textures, skeletons and animations itself. |
| [`rglMesh::read(rglIO_Stream&, int)`](../../linux/engine/rglMesh/read.c) | `0xe0dd10` | — | `0x4223f0` | Reads one mesh. |
| [`rglMaterial::read(rglIO_Stream&)`](../../linux/engine/rglMaterial/read.c) | `0xe469d0` | `0x100a5c320` | `0x43df30` | Reads one material. |
| [`rglShader::read(rglIO_Stream&)`](../../linux/engine/rglShader/read.c) | `0xe44780` | `0x100a5cac6` | `0x43bfe0` | Reads one shader. |
| [`rglComposite_body::read(rglIO_Stream&)`](../../linux/engine/rglComposite_body/read.c) | `0xe56870` | `0x100aaadee` | `0x440660` | Reads one collision body. |
| [`rglSphere::read(rglIO_Stream&)`](../../linux/engine/rglSphere/read.c) | `0xdf3930` | — | `0x410ff0` | Reads a sphere. |
| [`rglCapsule::read(rglIO_Stream&)`](../../linux/engine/rglCapsule/read.c) | `0xdf3ec0` | — | `0x4113e0` | Reads a capsule. |
| [`rglQuad::read(rglIO_Stream&)`](../../linux/engine/rglQuad/read.c) | `0xdf4870` | — | `0x411980` | Reads a flat polygon. |
| [`rglManifold_body::read(rglIO_Stream&)`](../../linux/engine/rglManifold_body/read.c) | `0xe47640` | — | `0x416180` | Reads a body made of faces. |
| [`rglResource_manager::export_recent_resources_to_stream(rglIO_Stream&)`](../../linux/engine/rglResource_manager/export_recent_resources_to_stream.c) | `0xe36600` | `0x100a55960` | `0x43d370` | Writes a file. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. 

| Field | Type | Meaning |
|---|---|---|
| `marker` | `str32` | `rfver `, with a space at the end. Files without it hold the first kind here and have version 0. |
| `version` | `i32`<br>only if `marker == "rfver "` | Format version, 1. |
| `list` | [record](#list)<br>× `kind == "end"` | One list. The last one is only the word `end`. |

<a id="list"></a>
### One `list`

One list. The last one is only the word `end`.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `kind` | `str32` | `texture`, `shader`, `material`, `mesh`, `body`, `skeleton`, `skeleton_anim` or `end`. |  |
| `num_entries` | `i32` | Number of entries in this list. |  |
| `texture` | [record](#list-texture)<br>× `num_entries`, only if `kind == "texture"` | A texture. | rglTexture |
| `shader` | [record](#list-shader)<br>× `num_entries`, only if `kind == "shader"` | A shader. | rglShader |
| `material` | [record](#list-material)<br>× `num_entries`, only if `kind == "material"` | A material. | rglMaterial |
| `mesh` | [record](#list-mesh)<br>× `num_entries`, only if `kind == "mesh"` | A mesh. | rglMesh |
| `body` | [record](#list-body)<br>× `num_entries`, only if `kind == "body"` | A collision body. | rglBody |
| `skeleton` | [record](#list-skeleton)<br>× `num_entries`, only if `kind == "skeleton"` | A skeleton. | rglSkeleton_model |
| `animation` | [record](#list-animation)<br>× `num_entries`, only if `kind == "skeleton_anim"` | An animation. | rglSkeleton_anim, 0xe8 bytes each |

<a id="list-texture"></a>
### One `texture`

A texture.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `name` | `str32` | Name of the file in `Textures`, with its ending. | `rglTexture+0x08` |
| `flags` | `u32` | [Texture flags](../tables/resource_flags.md#texture). | `rglTexture+0xb8` |

<a id="list-shader"></a>
### One `shader`

A shader.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `name` | `str32` | Name, as used by materials. | `rglShader+0x008` |
| `flags` | `u32` | [Shader flags](../tables/resource_flags.md#shader). | `rglShader+0x0ac` |
| `requires` | `u32` | What the graphics card must be able to do. | `rglShader+0x0b4` |
| `technique` | `str32` | Name of the technique in the `.fx` file, or in `techniques.xml` on macOS and Linux. | `rglShader+0x288` |
| `num_alternatives` | `i32` | Number of replacements, at most 3. | `rglShader+0x0b8` |
| `alternative` | `str32`<br>× `num_alternatives` | Name of a shader used when the card cannot run this one. | `rglShader+0x0c0` |
| `num_stages` | `i32` | Number of texture stages, at most 4. | `rglShader+0x370` |
| `stage` | [record](#list-shader-stage)<br>× `num_stages` | One texture stage, for cards without programmable shaders. | `rglShader+0x320`, 0x14 bytes each |

<a id="list-shader-stage"></a>
### One `stage`

One texture stage, for cards without programmable shaders.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `map` | `i32` | Which texture of the material: 0 diffuse A, 1 diffuse B, 2 bump, 3 environment, 4 specular. | `+0x00` |
| `color_operation` | `u32` | How the colors are combined. | `+0x04` |
| `alpha_operation` | `u32` | How the opacity is combined. | `+0x08` |
| `stage_flags` | `u32` | Wrapping and coordinates of the texture. | `+0x0c` |

<a id="list-material"></a>
### One `material`

A material.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `name` | `str32` | Name, as used by meshes. | `rglMaterial+0x008` |
| `flags` | `u32` | [Material flags](../tables/resource_flags.md#material): blending, depth, shadows, order. | `rglMaterial+0x0b0` |
| `shader` | `str32` | Name of the shader. | `rglMaterial+0x0b8` |
| `texture` | `str32` × 5 | Names of the textures, without ending: diffuse A, diffuse B, bump, environment, specular. `none` for none. | `rglMaterial+0x170` (pointers) |
| `shininess` | `f32` | Exponent of the highlight. | `rglMaterial+0x160` |
| `specular` | `f32` × 3 | Color of the highlight: red, green, blue. | `rglMaterial+0x150` |

<a id="list-mesh"></a>
### One `mesh`

A mesh.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `name` | `str32` | Name. | `rglMesh+0x008` |
| `flags` | `u32` | [Mesh flags](../tables/resource_flags.md#mesh). Bit 16: tangents are stored. Bit 17: only one pair of texture coordinates is stored. | `rglMesh+0x158` |
| `material` | `str32` | Name of the material. | `rglMesh+0x0b8` |
| `num_points` | `i32` | Number of points. | `rglMesh+0x1e8` (vector) |
| `point` | [record](#list-mesh-point)<br>× `num_points` | One point. | 0x18 bytes each |
| `num_bones` | `i32` | Number of bones that move the mesh. | `rglMesh+0x200` (vector) |
| `bone` | [record](#list-mesh-bone)<br>× `num_bones` | One bone and the points it moves. | 0x20 bytes each |
| `num_frames` | `i32` | Number of shapes stored for vertex animation. | `rglMesh+0x270` |
| `frame` | [record](#list-mesh-frame)<br>× `num_frames` | One shape. | `rglMesh+0x260`, 0x30 bytes each |
| `num_vertices` | `i32` | Number of vertices. | `rglMesh+0x1b8` (vector) |
| `vertex` | [record](#list-mesh-vertex)<br>× `num_vertices` | One vertex. | 0x48 bytes each |
| `num_faces` | `i32` | Number of triangles. | `rglMesh+0x218` (vector) |
| `face` | [record](#list-mesh-face)<br>× `num_faces` | One triangle. | 6 bytes each |

<a id="list-mesh-point"></a>
### One `point`

One point.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `position` | `f32` × 3 | x, y, z, in meters. | `+0x00` |

<a id="list-mesh-bone"></a>
### One `bone`

One bone and the points it moves.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `bone_number` | `i32` | [Number of the bone](../tables/bones.md). | `+0x00` |
| `num_weights` | `i32` | Number of points. | `+0x08` (vector) |
| `weight_record` | [record](#list-mesh-bone-weight-record)<br>× `num_weights` | One point. | 8 bytes each |

<a id="list-mesh-bone-weight-record"></a>
### One `weight_record`

One point.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `point` | `i32` | Number of the point. | `+0x00` |
| `weight` | `f32` | Share of the movement, 0 to 1. | `+0x04` |

<a id="list-mesh-frame"></a>
### One `frame`

One shape.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `time` | `i32` | Moment of the shape. Face controls, women's armor and drawn bows are found by this number. | `rglMesh+0x268` |
| `num_frame_points` | `i32` | Number of positions. | `+0x00` (vector) |
| `frame_point` | [record](#list-mesh-frame-frame-point)<br>× `num_frame_points` | One position. |  |
| `num_frame_normals` | `i32` | Number of normals. | `+0x18` (vector) |
| `frame_normal` | [record](#list-mesh-frame-frame-normal)<br>× `num_frame_normals` | One normal. |  |

<a id="list-mesh-frame-frame-point"></a>
### One `frame_point`

One position.

| Field | Type | Meaning |
|---|---|---|
| `position` | `f32` × 3 | x, y, z. |

<a id="list-mesh-frame-frame-normal"></a>
### One `frame_normal`

One normal.

| Field | Type | Meaning |
|---|---|---|
| `normal` | `f32` × 3 | x, y, z. |

<a id="list-mesh-vertex"></a>
### One `vertex`

One vertex.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `point` | `i32` | Number of its point. Kept in 16 bits, so a mesh has at most 65,535 points. | `+0x38` |
| `color` | `u32` | Color `0xAARRGGBB`. | `+0x3c` |
| `normal` | `f32` × 3 | Normal. | `+0x00` |
| `tangent` | `f32`<br>× `3`, only if `version and flags & 0x10000` | Tangent, for bump maps. | `+0x0c` |
| `tangent_side` | `u8`<br>only if `version and flags & 0x10000` | 1: the third axis points the other way. |  |
| `texture_coordinates` | `f32` × 2 | u and v. | `+0x30` |
| `texture_coordinates_2` | `f32`<br>× `0 if version and flags & 0x20000 else 2` | A second pair. Read and thrown away. | not kept |

<a id="list-mesh-face"></a>
### One `face`

One triangle.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `vertex_number` | `i32` × 3 | Numbers of its vertices. | `+0x00` |

<a id="list-body"></a>
### One `body`

A collision body.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `name` | `str32` | Name, mostly beginning with `bo_`. |  |
| `form` | `str32` | `composite`: several parts follow. Otherwise the body is a single part, and this is its shape. |  |
| `num_parts` | `i32`<br>only if `form == "composite"` | Number of parts. | `rglComposite_body+0x58` |
| `part` | [record](#list-body-part)<br>× `num_parts if form == "composite" else 1` | One part. | `rglComposite_body+0x50` (pointers) |

<a id="list-body-part"></a>
### One `part`

One part.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `shape` | `str32`<br>only if `form == "composite"` | `sphere`, `capsule`, `face` or `manifold`. |  |
| `radius` | `f32`<br>only if `(shape or form) in ("sphere", "capsule")` | Radius of the sphere or capsule. | `rglCapsule+0x90` |
| `center` | `f32`<br>× `3`, only if `(shape or form) == "sphere"` | Center of the sphere. | `rglSphere+0x50` |
| `end_1` | `f32`<br>× `3`, only if `(shape or form) == "capsule"` | One end of the capsule. | `rglCapsule+0x70` |
| `end_2` | `f32`<br>× `3`, only if `(shape or form) == "capsule"` | The other end. | `rglCapsule+0x80` |
| `num_polygon_points` | `i32`<br>only if `(shape or form) == "face"` | Number of points of the flat polygon, at most 4. | `rglQuad+0x120` |
| `polygon_point` | `f32`<br>× `num_polygon_points * 3`, only if `(shape or form) == "face"` | The points: x, y, z in turn. | `rglQuad+0x90` |
| `num_body_points` | `i32`<br>only if `(shape or form) == "manifold"` | Number of points. | `rglManifold_body+0x50` (vector) |
| `body_point` | [record](#list-body-part-body-point)<br>× `num_body_points`, only if `(shape or form) == "manifold"` | One point. | 0x10 bytes each |
| `num_body_faces` | `i32`<br>only if `(shape or form) == "manifold"` | Number of faces. | `rglManifold_body+0x80` (vector) |
| `body_face` | [record](#list-body-part-body-face)<br>× `num_body_faces`, only if `(shape or form) == "manifold"` | One face. | 0x20 bytes each |
| `part_flags` | `i32`<br>only if `(shape or form) != "manifold"` | [Collision flags](../tables/resource_flags.md#body) of the part. | `rglBody_part+0x0c` |

<a id="list-body-part-body-point"></a>
### One `body_point`

One point.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `position` | `f32` × 3 | x, y, z. | `+0x00` |

<a id="list-body-part-body-face"></a>
### One `body_face`

One face.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `direction` | `i32` | Which way the face looks; -1 and 1 occur. *(likely)* | `+0x00` |
| `face_flags` | `i32` | [Collision flags](../tables/resource_flags.md#body) of the face. | `+0x04` |
| `num_corners` | `i32` | Number of corners. | `+0x08` |
| `corner` | `i32`<br>× `num_corners` | Number of a point. | `+0x0c` |

<a id="list-skeleton"></a>
### One `skeleton`

A skeleton.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `name` | `str32` | Name. | `rglSkeleton_model+0x08` |
| `num_bones` | `i32` | Number of bones. | `rglSkeleton_model+0xac` |
| `skeleton_bone` | [record](#list-skeleton-skeleton-bone)<br>× `num_bones` | One bone. | 0x1c0 bytes each |

<a id="list-skeleton-skeleton-bone"></a>
### One `skeleton_bone`

One bone.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `parent` | `i32` | Number of the bone it hangs on; negative for the first. | `+0x04` |
| `bone_name` | `str32` | Name of the bone. | `+0x90` |
| `side` | `u32` | Which side of the body, used to mirror movements. *(likely)* | `+0x08` |
| `axis_1` | `f32` × 3 | First axis of the bone at rest, seen from its parent. | `+0x0c` |
| `axis_2` | `f32` × 3 | Second axis. | `+0x1c` |
| `axis_3` | `f32` × 3 | Third axis. | `+0x2c` |
| `origin` | `f32` × 3 | Place of the joint, seen from its parent, in meters. | `+0x3c` |

<a id="list-animation"></a>
### One `animation`

An animation.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `name` | `str32` | Name, as used by `actions.txt`. | `rglSkeleton_anim+0x08` |
| `flags_or_bones` | `i32` | From `0x10000` on: flags, and the number of bones follows. Below that: the number of bones, without flags. | `rglSkeleton_anim+0xc8` |
| `num_animated_bones` | `i32`<br>only if `flags_or_bones ≥ 0x10000` | Number of bones. |  |
| `track` | [record](#list-animation-track)<br>× `num_animated_bones if flags_or_bones >= 0x10000 else flags_or_bones` | The movement of one bone. | `rglSkeleton_anim+0xb0` (vector), 0x38 bytes each |
| `num_root_keys` | `i32` | Number of positions of the whole figure. | `rglSkeleton_anim+0xe0` |
| `root_key` | [record](#list-animation-root-key)<br>× `num_root_keys` | One position. | `rglSkeleton_anim+0xd0`, `+0xd8` |

<a id="list-animation-track"></a>
### One `track`

The movement of one bone.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `has_positions` | `i32`<br>only if `flags_or_bones ≥ 0x10000 and flags_or_bones & 0x10000` | 1: the bone also moves its joint. | `+0x30` |
| `num_position_keys` | `i32`<br>only if `has_positions` | Number of positions. | `+0x28` |
| `position_key` | [record](#list-animation-track-position-key)<br>× `num_position_keys`, only if `has_positions` | One position. | `+0x18`, `+0x20` |
| `num_rotation_keys` | `i32` | Number of rotations. | `+0x10` |
| `rotation_key` | [record](#list-animation-track-rotation-key)<br>× `num_rotation_keys` | One rotation. | `+0x00`, `+0x08` |

<a id="list-animation-track-position-key"></a>
### One `position_key`

One position.

| Field | Type | Meaning |
|---|---|---|
| `position_frame` | `i32` | Frame. |
| `position` | `f32` × 3 | Place of the joint: x, y, z. |

<a id="list-animation-track-rotation-key"></a>
### One `rotation_key`

One rotation.

| Field | Type | Meaning |
|---|---|---|
| `rotation_frame` | `i32` | Frame. |
| `rotation` | `f32` × 4 | Quaternion in the order x, y, z, w. The program keeps w first and turns the sign so that neighboring keys take the shorter way. |

<a id="list-animation-root-key"></a>
### One `root_key`

One position.

| Field | Type | Meaning |
|---|---|---|
| `root_frame` | `i32` | Frame. |
| `root_position` | `f32` × 3 | Shift of the whole figure: x, y, z, in meters. |

<a id="notes"></a>
## 3 Notes

- `load_resource` in `module.ini` reads from `CommonRes`, `load_mod_resource` and `load_module_resource` from `Resource` of the module.
- Within one kind a name counts once. A later file that brings the same name replaces the earlier resource, which is how a module changes the look of the game.
- A mesh whose name ends in `.1`, `.2` … continues the one before the dot; `.lod1` to `.lod4` are simpler versions for greater distances.
- The same lists can be written as text in a `.trf` file. When the setting that allows it is on, and the `.trf` is newer than the `.brf`, the program reads the text and writes the `.brf` anew ([`0xe3fcc0`](../../linux/engine/rglResource_manager/process_stream.c)).
