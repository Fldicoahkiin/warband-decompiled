// CMyD3DApplication::FrameMove()  Linux 0xec8ab0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CMyD3DApplication::FrameMove() */

undefined8 __thiscall CMyD3DApplication::FrameMove(CMyD3DApplication *this)

{
  long in_FS_OFFSET;
  bool local_bd;
  int local_bc;
  rglString local_b8 [152];
  long local_20;
  
  app = *(undefined8 *)(this + 0x30);
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  Application::FrameMove((Application *)&app);
  if (rgl_config._196_4_ != 0) {
    if (((_DAT_0449e324 != 0) && (_DAT_0449e724 == 0)) &&
       ((DAT_0449e514 != 0 || (DAT_0449e314 != 0)))) {
      if (rgl_HLSL_mode != 0) {
        initialize_dx_effect();
        local_bc = -1;
        rglString::rglString(local_b8,"Effect file recompiled.");
        local_bd = false;
                    /* try { // try from 00ec8b5c to 00ec8b60 has its CatchHandler @ 00ec8c8b */
        rglWindow_manager::post_message_line
                  ((rglWindow_manager *)&rgl_window_manager,local_b8,&local_bc,&local_bd);
        rglString::~rglString(local_b8);
        rglResource_manager::restore_hlsl_techniques();
      }
      rglRenderer::restore_hardcoded_fxs();
      if (rgl_config._196_4_ == 0) goto LAB_00ec8b93;
    }
    if (((_DAT_0449e368 != 0) && (_DAT_0449e768 == 0)) &&
       (((DAT_0449e514 != 0 || (DAT_0449e314 != 0)) && ((DAT_0449e378 != 0 || (DAT_0449e348 != 0))))
       )) {
      restore_animation_data();
      local_bc = -1;
      rglString::rglString(local_b8,"Animation data restored.");
      local_bd = false;
                    /* try { // try from 00ec8c30 to 00ec8c34 has its CatchHandler @ 00ec8c78 */
      rglWindow_manager::post_message_line
                ((rglWindow_manager *)&rgl_window_manager,local_b8,&local_bc,&local_bd);
      rglString::~rglString(local_b8);
    }
  }
LAB_00ec8b93:
  SteamAPI_RunCallbacks();
  if (quit_application != '\0') {
    this[0x11] = (CMyD3DApplication)0x1;
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

