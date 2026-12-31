# Functions of `rglGraphics_context`

**English** · [简体中文](rglGraphics_context.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

25 functions, of which 11 were found on macOS and 6 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `check_msaa_supported(_D3DMULTISAMPLE_TYPE, _D3DFORMAT, _D3DFORMAT, bool)` | [`0xe4de30`](../../linux/engine/rglGraphics_context/check_msaa_supported.c) 3 |  | [`0x56f590`](../../windows/engine/rglGraphics_context/check_msaa_supported.c) 45 ? |
| `d3dx_create_texture_from_file(char const*, unsigned int, unsigned int, unsigned int, unsigned int, _D3DFORMAT, _D3DPOOL, unsigned int, unsigned int, int, int*)` | [`0xe50ea0`](../../linux/engine/rglGraphics_context/d3dx_create_texture_from_file.c) 5,074 |  |  |
| `d3dx_create_texture_from_memory(void const*, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, _D3DFORMAT, _D3DPOOL, unsigned int, unsigned int, int, _D3DXIMAGE_INFO*, unsigned int*, int*)` | [`0xe4fcb0`](../../linux/engine/rglGraphics_context/d3dx_create_texture_from_memory.c) 4,430 |  |  |
| `delete_buffers(unsigned int)` | [`0xe4f8f0`](../../linux/engine/rglGraphics_context/delete_buffers.c) 139 | [`0x100905178`](../../mac/engine/rglGraphics_context/delete_buffers.c) 288 |  |
| `delete_program(unsigned int)` | [`0xe4fbf0`](../../linux/engine/rglGraphics_context/delete_program.c) 139 | [`0x100905550`](../../mac/engine/rglGraphics_context/delete_program.c) 288 |  |
| `delete_render_buffers(unsigned int)` | [`0xe4fa70`](../../linux/engine/rglGraphics_context/delete_render_buffers.c) 139 |  |  |
| `delete_shader(unsigned int)` | [`0xe4fb30`](../../linux/engine/rglGraphics_context/delete_shader.c) 139 | [`0x100905408`](../../mac/engine/rglGraphics_context/delete_shader.c) 288 |  |
| `delete_textures(unsigned int)` | [`0xe4f9b0`](../../linux/engine/rglGraphics_context/delete_textures.c) 139 | [`0x1009052c0`](../../mac/engine/rglGraphics_context/delete_textures.c) 288 |  |
| `initialize()` | [`0xe4f770`](../../linux/engine/rglGraphics_context/initialize.c) 146 |  |  |
| `initialize_Imp()` | [`0xed53c0`](../../linux/engine/rglGraphics_context/initialize_Imp.c) 875 | [`0x1008dd86c`](../../mac/engine/rglGraphics_context/initialize_Imp.c) 290 |  |
| `invalidate_resources()` | [`0xe4ef70`](../../linux/engine/rglGraphics_context/invalidate_resources.c) 298 | [`0x1009039d8`](../../mac/engine/rglGraphics_context/invalidate_resources.c) 295 | [`0x41dd70`](../../windows/engine/rglGraphics_context/invalidate_resources.c) 443 ? |
| `restore_device()` | [`0xed5750`](../../linux/engine/rglGraphics_context/restore_device.c) 714 | [`0x100926e08`](../../mac/engine/rglGraphics_context/restore_device.c) 635 | [`0x5876f0`](../../windows/engine/rglGraphics_context/restore_device.c) 1,014 |
| `restore_hlsl_handles()` | [`0xe4e030`](../../linux/engine/rglGraphics_context/restore_hlsl_handles.c) 3,896 | [`0x100927083`](../../mac/engine/rglGraphics_context/restore_hlsl_handles.c) 3,449 | [`0x41d630`](../../windows/engine/rglGraphics_context/restore_hlsl_handles.c) 1,841 |
| `restore_sampler_states()` | [`0xe4f0a0`](../../linux/engine/rglGraphics_context/restore_sampler_states.c) 1,650 | [`0x100903b00`](../../mac/engine/rglGraphics_context/restore_sampler_states.c) 1,081 | [`0x41d1d0`](../../windows/engine/rglGraphics_context/restore_sampler_states.c) 979 |
| `set_alpha_blend_mode(rglAlpha_blend_mode)` | [`0xe4dfb0`](../../linux/engine/rglGraphics_context/set_alpha_blend_mode.c) 111 | [`0x10090392c`](../../mac/engine/rglGraphics_context/set_alpha_blend_mode.c) 172 |  |
| `set_alpha_test_mode(int)` | [`0xe4df60`](../../linux/engine/rglGraphics_context/set_alpha_test_mode.c) 57 |  |  |
| `set_depth_stencil_surface(int)` | [`0xe4f750`](../../linux/engine/rglGraphics_context/set_depth_stencil_surface.c) 31 |  |  |
| `set_diffuse_texture_earlyz(int)` | [`0xe4df30`](../../linux/engine/rglGraphics_context/set_diffuse_texture_earlyz.c) 28 |  |  |
| `set_sampler_state(int, int, SamplerState*, unsigned int)` | [`0xe4f730`](../../linux/engine/rglGraphics_context/set_sampler_state.c) 11 |  |  |
| `set_scissor_rect(tagRECT const*)` | [`0xe4de40`](../../linux/engine/rglGraphics_context/set_scissor_rect.c) 39 |  |  |
| `set_vertex_declaration(int, rglOpenGL_effect*)` | [`0xe316f0`](../../linux/engine/rglGraphics_context/set_vertex_declaration.c) 1,835 | [`0x1008f3aee`](../../mac/engine/rglGraphics_context/set_vertex_declaration.c) 1,586 | [`0x570270`](../../windows/engine/rglGraphics_context/set_vertex_declaration.c) 3,608 |
| `terminate()` | [`0xe4f830`](../../linux/engine/rglGraphics_context/terminate.c) 146 |  |  |
| `update_supported_postfx_msaa_array()` | [`0xe4de70`](../../linux/engine/rglGraphics_context/update_supported_postfx_msaa_array.c) 88 |  |  |
| `update_supported_pure_msaa_array()` | [`0xe4ded0`](../../linux/engine/rglGraphics_context/update_supported_pure_msaa_array.c) 88 |  |  |
| `~rglGraphics_context()` | [`0xecfcf0`](../../linux/engine/rglGraphics_context/destroy_rglGraphics_context.c) 41 |  |  |
