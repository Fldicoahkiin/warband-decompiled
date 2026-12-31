// Credits_window::check(float)  Linux 0xfcb1d0

/* Credits_window::check(float) */

void Credits_window::check(float param_1)

{
  long in_RDI;
  long in_FS_OFFSET;
  float fVar1;
  bool local_11;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  Presentation_container::tick((float *)(in_RDI + 0x158));
  fVar1 = (float)((&rgl_cur_msec)[*(int *)(in_RDI + 0x178)] - *(long *)(in_RDI + 0x180)) / 100000.0;
  if (*(float *)(in_RDI + 0x188) <= fVar1 && fVar1 != *(float *)(in_RDI + 0x188)) {
    if (*(int *)(in_RDI + 0x1c) == 100) {
      Meeting_redirector::redirect((Meeting_redirector *)meeting_redirector,&local_11);
    }
    else {
      Game_screen::set_active_window((Game_screen *)&game_screen,*(int *)(in_RDI + 0x1c));
    }
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

