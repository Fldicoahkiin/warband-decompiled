// rgl_compare_meshes_to_render(rglRender_rec const*, rglRender_rec const*)  Linux 0xe311e0

/* rgl_compare_meshes_to_render(rglRender_rec const*, rglRender_rec const*) */

undefined8 rgl_compare_meshes_to_render(rglRender_rec *param_1,rglRender_rec *param_2)

{
  return CONCAT71((int7)(*(ulong *)(*(long *)(param_2 + 0x940) + 0x380) >> 8),
                  *(ulong *)(*(long *)(param_1 + 0x940) + 0x380) <
                  *(ulong *)(*(long *)(param_2 + 0x940) + 0x380));
}

