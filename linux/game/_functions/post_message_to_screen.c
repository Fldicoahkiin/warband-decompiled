// post_message_to_screen(rglString const&, int const&)  Linux 0xec3530

/* post_message_to_screen(rglString const&, int const&) */

void post_message_to_screen(rglString *param_1,int *param_2)

{
  long in_FS_OFFSET;
  bool local_11;
  long local_10;
  
  local_11 = false;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  rglWindow_manager::post_message_line
            ((rglWindow_manager *)&rgl_window_manager,param_1,param_2,&local_11);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

