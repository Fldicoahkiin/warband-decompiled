// rglResource_manager::update_shader_quality_Imp()  Linux 0xe38720

/* rglResource_manager::update_shader_quality_Imp() */

void __thiscall rglResource_manager::update_shader_quality_Imp(rglResource_manager *this)

{
  update_material_shaders(this);
  set_rgl_need_to_reset_device(true);
  return;
}

