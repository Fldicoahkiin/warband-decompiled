# Functions of `rglParticle_system`

**English** · [简体中文](rglParticle_system.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

4 functions, of which 2 were found on macOS and 3 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `add_particle_to_mesh(rglParticle const&, rglMatrix_frame&, rglMesh*, rglVec3 const&)` | [`0xe63d10`](../../linux/engine/rglParticle_system/add_particle_to_mesh.c) 15,631 | [`0x100a6478c`](../../mac/engine/rglParticle_system/add_particle_to_mesh.c) 5,192 | [`0x425070`](../../windows/engine/rglParticle_system/add_particle_to_mesh.c) 3,097 |
| `render(rglRender_context*)` | [`0xe67a40`](../../linux/engine/rglParticle_system/render.c) 672 |  | [`0x425c90`](../../windows/engine/rglParticle_system/render.c) 483 |
| `start_up_particle(rglParticle&)` | [`0xe631b0`](../../linux/engine/rglParticle_system/start_up_particle.c) 17 |  |  |
| `tick(float const&, rglMatrix_frame const&)` | [`0xe631d0`](../../linux/engine/rglParticle_system/tick.c) 2,817 | [`0x100a65bf8`](../../mac/engine/rglParticle_system/tick.c) 4,289 | [`0x424a70`](../../windows/engine/rglParticle_system/tick.c) 1,524 |
