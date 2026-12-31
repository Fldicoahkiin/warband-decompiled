// quick_save_game()  Linux 0xf3dd30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* quick_save_game() */

void quick_save_game(void)

{
  rglString *prVar1;
  long in_FS_OFFSET;
  bool local_ad;
  int local_ac;
  rglString local_a8 [152];
  long local_10;
  
  local_ac = -1;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_a8,"ui_quick_saving");
                    /* try { // try from 00f3dd6c to 00f3dd8c has its CatchHandler @ 00f3ddc4 */
  prVar1 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_a8);
  local_ad = false;
  rglWindow_manager::post_message_line
            ((rglWindow_manager *)&rgl_window_manager,prVar1,&local_ac,&local_ad);
  rglString::~rglString(local_a8);
  save_current_game(-1,(rglString *)0x0);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

