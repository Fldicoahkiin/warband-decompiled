// rgl_wait_for_all_textures(int)  Linux 0xdfe4e0

/* rgl_wait_for_all_textures(int) */

void rgl_wait_for_all_textures(int param_1)

{
  int iVar1;
  int iVar2;
  long in_FS_OFFSET;
  timespec local_38;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if ((rgl_config._176_4_ != 0) && (0 < param_1)) {
    iVar2 = 0;
    do {
      if (rgl_config._176_4_ == 0) {
        iVar1 = (int)((ulong)(rgl_rm._1920_8_ - rgl_rm._1912_8_) >> 3);
      }
      else {
        rglCritical_section::enter((rglCritical_section *)texture_load_critical_section,true);
        iVar1 = (int)((ulong)(rgl_rm._1920_8_ - rgl_rm._1912_8_) >> 3);
        if (rgl_config._176_4_ != 0) {
          rglCritical_section::leave((rglCritical_section *)texture_load_critical_section,true);
        }
      }
      if (iVar1 < 1) break;
      iVar2 = iVar2 + 1;
      neosmart::SetEvent(hEvent_texture_load_start);
      local_38.tv_sec = 0;
      local_38.tv_nsec = 1000000;
      nanosleep(&local_38,(timespec *)0x0);
    } while (param_1 != iVar2);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

