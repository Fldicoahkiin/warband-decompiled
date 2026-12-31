// rglResource_manager::get_free_depth_stencil_surface(int, int, _D3DFORMAT, _D3DMULTISAMPLE_TYPE)  Linux 0xe40e90

/* rglResource_manager::get_free_depth_stencil_surface(int, int, _D3DFORMAT, _D3DMULTISAMPLE_TYPE)
    */

undefined8 rglResource_manager::get_free_depth_stencil_surface(void)

{
  undefined8 uVar1;
  
  uVar1 = get_free_render_target_texture();
  return uVar1;
}

