// CD3DApplication::Reset3DEnvironment()  Linux 0x10e0e40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CD3DApplication::Reset3DEnvironment() */

undefined4 __thiscall CD3DApplication::Reset3DEnvironment(CD3DApplication *this)

{
  bool bVar1;
  undefined4 uVar2;
  long lVar3;
  long in_FS_OFFSET;
  timespec local_38;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglCritical_section::enter((rglCritical_section *)directx_cs,true);
  rglResource_manager::garbage_collect_render_target_textures((rglResource_manager *)rgl_rm,true);
  if (this[0x22] != (CD3DApplication)0x0) {
    this[0x22] = (CD3DApplication)0x0;
    if (*(code **)(*(long *)this + 0x50) != InvalidateDeviceObjects_Imp) {
      (**(code **)(*(long *)this + 0x50))(this);
    }
  }
  finish_directx_calls();
  local_38.tv_sec = 0;
  local_38.tv_nsec = 500000000;
  nanosleep(&local_38,(timespec *)0x0);
  if (((DAT_040f40c8 - _DAT_040f40a8 >> 3) + -1) * 0x80 + (DAT_040f40b0 - DAT_040f40b8 >> 2) +
      (DAT_040f40a0 - _DAT_040f4090 >> 2) != 0) {
    lVar3 = DAT_040f40b0;
    if (DAT_040f40b0 == DAT_040f40b8) {
      lVar3 = *(long *)(DAT_040f40c8 + -8) + 0x200;
    }
    bVar1 = (bool)(**(code **)(*(long *)(&game_screen)[*(int *)(lVar3 + -4)] + 0x58))();
    rglWindow_manager::set_mouse_visible((rglWindow_manager *)&rgl_window_manager,bVar1);
  }
  uVar2 = 0;
  if (*(code **)(*(long *)this + 0x30) != RestoreDeviceObjects_Imp) {
    uVar2 = (**(code **)(*(long *)this + 0x30))();
  }
  finish_directx_calls();
  this[0x22] = (CD3DApplication)0x1;
  if (this[0x23] == (CD3DApplication)0x0) {
    this[0x24] = (CD3DApplication)0x1;
    DXUtil_Timer(1);
    DXUtil_Timer();
  }
  set_rgl_need_to_reset_device(false);
  rglCritical_section::leave((rglCritical_section *)directx_cs,true);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}

