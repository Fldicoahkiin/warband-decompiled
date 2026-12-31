# Functions of `rglRenderer`

**English** · [简体中文](rglRenderer.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

21 functions, of which 10 were found on macOS and 18 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `add_mesh_to_render(rglRender_context*, rglMesh*)` | [`0xe26e10`](../../linux/engine/rglRenderer/add_mesh_to_render.c) 895 | [`0x1008ff25a`](../../mac/engine/rglRenderer/add_mesh_to_render.c) 717 | [`0x4307e0`](../../windows/engine/rglRenderer/add_mesh_to_render.c) 266 |
| `add_render_context_to_this_frame(rglRender_context*)` | [`0xe26af0`](../../linux/engine/rglRenderer/add_render_context_to_this_frame.c) 770 | [`0x1008ff53a`](../../mac/engine/rglRenderer/add_render_context_to_this_frame.c) 883 | [`0x42f7f0`](../../windows/engine/rglRenderer/add_render_context_to_this_frame.c) 155 ? |
| `check_dof_blur_node(rglRender_context*, float const&)` | [`0xe2cb10`](../../linux/engine/rglRenderer/check_dof_blur_node.c) 590 |  | [`0x4305a0`](../../windows/engine/rglRenderer/check_dof_blur_node.c) 566 |
| `create_postFX_nodes(int, int, bool, bool)` | [`0xe25ee0`](../../linux/engine/rglRenderer/create_postFX_nodes.c) 2,841 |  | [`0x42c400`](../../windows/engine/rglRenderer/create_postFX_nodes.c) 1,481 |
| `draw_fullscreen_quad()` | [`0xe26ab0`](../../linux/engine/rglRenderer/draw_fullscreen_quad.c) 62 | [`0x1008f4138`](../../mac/engine/rglRenderer/draw_fullscreen_quad.c) 62 |  |
| `draw_postFX_node(rglRender_context const*, rglRender_postFX_Node*)` | [`0xe2d4d0`](../../linux/engine/rglRenderer/draw_postFX_node.c) 25 |  |  |
| `fill_buffers(unsigned int const&, bool&)` | [`0xe2e2d0`](../../linux/engine/rglRenderer/fill_buffers.c) 3,374 |  |  |
| `get_world_matrix(rglRender_context const*, rglRender_rec const*, rglMatrix_frame*)` | [`0xe32730`](../../linux/engine/rglRenderer/get_world_matrix.c) 1,218 |  | [`0x432e50`](../../windows/engine/rglRenderer/get_world_matrix.c) 943 |
| `prepare_render_contexts(unsigned int const&)` | [`0xe2c8e0`](../../linux/engine/rglRenderer/prepare_render_contexts.c) 540 |  | [`0x430970`](../../windows/engine/rglRenderer/prepare_render_contexts.c) 474 |
| `process_render_record_main(rglRender_context const*, int, rglMatrix_frame const&, rglMatrix_frame const&, bool)` | [`0xe27b80`](../../linux/engine/rglRenderer/process_render_record_main.c) 4,906 |  | [`0x42d3b0`](../../windows/engine/rglRenderer/process_render_record_main.c) 2,970 |
| `render_all(rglRender_context*)` | [`0xe2f050`](../../linux/engine/rglRenderer/render_all.c) 8,475 | [`0x1008f4538`](../../mac/engine/rglRenderer/render_all.c) 22,172 | [`0x4313c0`](../../windows/engine/rglRenderer/render_all.c) 2,917 |
| `render_rc_hlsl(rglRender_context*, bool, bool)` | [`0xe28f90`](../../linux/engine/rglRenderer/render_rc_hlsl.c) 9,502 | [`0x1008fa376`](../../mac/engine/rglRenderer/render_rc_hlsl.c) 13,259 | [`0x42df50`](../../windows/engine/rglRenderer/render_rc_hlsl.c) 4,476 |
| `reset_postfx_editor_vector(bool)` | [`0xe25b20`](../../linux/engine/rglRenderer/reset_postfx_editor_vector.c) 525 | [`0x1008f28a2`](../../mac/engine/rglRenderer/reset_postfx_editor_vector.c) 298 ? | [`0x42b720`](../../windows/engine/rglRenderer/reset_postfx_editor_vector.c) 759 |
| `restore_hardcoded_fxs()` | [`0xe2cd80`](../../linux/engine/rglRenderer/restore_hardcoded_fxs.c) 265 | [`0x1008f26d2`](../../mac/engine/rglRenderer/restore_hardcoded_fxs.c) 296 | [`0x4308f0`](../../windows/engine/rglRenderer/restore_hardcoded_fxs.c) 117 |
| `restore_hardcoded_fxs_Imp()` | [`0xe2d4f0`](../../linux/engine/rglRenderer/restore_hardcoded_fxs_Imp.c) 3,296 | [`0x100900e68`](../../mac/engine/rglRenderer/restore_hardcoded_fxs_Imp.c) 326 | [`0x42bb10`](../../windows/engine/rglRenderer/restore_hardcoded_fxs_Imp.c) 1,356 |
| `restore_PostFX_Pipeline(rglRender_context*, _D3DMULTISAMPLE_TYPE&)` | [`0xe2bfc0`](../../linux/engine/rglRenderer/restore_PostFX_Pipeline.c) 2,271 |  | [`0x4300c0`](../../windows/engine/rglRenderer/restore_PostFX_Pipeline.c) 1,240 |
| `restore_resources()` | [`0xed70d0`](../../linux/engine/rglRenderer/restore_resources.c) 544 | [`0x10091c624`](../../mac/engine/rglRenderer/restore_resources.c) 662 | [`0x593990`](../../windows/engine/rglRenderer/restore_resources.c) 639 |
| `return_postFX_nodes_rt()` | [`0xe25d40`](../../linux/engine/rglRenderer/return_postFX_nodes_rt.c) 402 |  | [`0x42b380`](../../windows/engine/rglRenderer/return_postFX_nodes_rt.c) 333 |
| `set_render_target(rglTexture*, rglTexture*, int)` | [`0xe279c0`](../../linux/engine/rglRenderer/set_render_target.c) 422 | [`0x1008f386c`](../../mac/engine/rglRenderer/set_render_target.c) 368 | [`0x42c1e0`](../../windows/engine/rglRenderer/set_render_target.c) 475 |
| `update_postFX_nodes(rglRender_context*, bool)` | [`0xe2b510`](../../linux/engine/rglRenderer/update_postFX_nodes.c) 2,627 |  | [`0x42fc00`](../../windows/engine/rglRenderer/update_postFX_nodes.c) 1,204 |
| `~rglRenderer()` | [`0xf14410`](../../linux/engine/rglRenderer/destroy_rglRenderer.c) 1,033 |  | [`0x5bdd10`](../../windows/engine/rglRenderer/destroy_rglRenderer.c) 1,365 |
