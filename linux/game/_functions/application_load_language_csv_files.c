// application_load_language_csv_files()  Linux 0xec80d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* application_load_language_csv_files() */

void application_load_language_csv_files(void)

{
  long lVar1;
  long in_FS_OFFSET;
  bool local_ad;
  int local_ac;
  rglString local_a8 [152];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  Application::load_language_csv_files();
  lVar1 = DAT_040f40b0;
  if (DAT_040f40b0 == DAT_040f40b8) {
    lVar1 = *(long *)(DAT_040f40c8 + -8) + 0x200;
  }
  Game_screen::set_active_window((Game_screen *)&game_screen,*(int *)(lVar1 + -4));
  local_ad = false;
  local_ac = -0x10000;
  rglString::rglString(local_a8,"Language files are loaded...");
                    /* try { // try from 00ec8142 to 00ec8146 has its CatchHandler @ 00ec8188 */
  rglWindow_manager::post_message_line
            ((rglWindow_manager *)&rgl_window_manager,local_a8,&local_ac,&local_ad);
  rglString::~rglString(local_a8);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

