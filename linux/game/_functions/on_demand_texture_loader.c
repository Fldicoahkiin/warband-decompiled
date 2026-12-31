// on_demand_texture_loader(void*)  Linux 0xebaac0

/* on_demand_texture_loader(void*) */

undefined8 on_demand_texture_loader(void *param_1)

{
joined_r0x00ebaacf:
  if (keep_threads == '\0') {
    return 0;
  }
  neosmart::WaitForEvent(hEvent_texture_load_start,0xffffffff);
  if (rgl_config._176_4_ == 0) goto code_r0x00ebaaec;
  rglCritical_section::enter((rglCritical_section *)texture_load_critical_section,true);
  if ((long)(rgl_rm._1920_8_ - rgl_rm._1912_8_) >> 3 != 0) goto LAB_00ebab03;
  goto LAB_00ebab0d;
code_r0x00ebaaec:
  if ((long)(rgl_rm._1920_8_ - rgl_rm._1912_8_) >> 3 != 0) {
LAB_00ebab03:
    rglResource_manager::texture_loader_step((rglResource_manager *)rgl_rm);
LAB_00ebab0d:
    if (rgl_config._176_4_ != 0) {
      rglCritical_section::leave((rglCritical_section *)texture_load_critical_section,true);
    }
  }
  goto joined_r0x00ebaacf;
}

