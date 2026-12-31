// auto_save_game()  Linux 0xf3dde0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* auto_save_game() */

void auto_save_game(void)

{
  rglString *prVar1;
  long in_FS_OFFSET;
  bool local_ad;
  int local_ac;
  rglString local_a8 [152];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(cur_game + 0x778) == 0) {
    local_ac = -1;
    rglString::rglString(local_a8,"ui_autosaving");
                    /* try { // try from 00f3de51 to 00f3de71 has its CatchHandler @ 00f3de8f */
    prVar1 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_a8)
    ;
    local_ad = false;
    rglWindow_manager::post_message_line
              ((rglWindow_manager *)&rgl_window_manager,prVar1,&local_ac,&local_ad);
    rglString::~rglString(local_a8);
    save_current_game(-1,(rglString *)0x0);
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

