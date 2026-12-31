// application_load_game_variables(bool)  Linux 0xec5790

/* application_load_game_variables(bool) */

void application_load_game_variables(bool param_1)

{
  long lVar1;
  long in_FS_OFFSET;
  bool local_ad;
  int local_ac;
  rglString local_a8 [152];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1) {
    Application::load_game_variables();
  }
  else if (rgl_config._196_4_ != 0) {
    Application::load_game_variables();
    lVar1 = DAT_040f40b0;
    if (DAT_040f40b0 == DAT_040f40b8) {
      lVar1 = *(long *)(DAT_040f40c8 + -8) + 0x200;
    }
    Game_screen::set_active_window((Game_screen *)&game_screen,*(int *)(lVar1 + -4));
    local_ad = false;
    local_ac = -0x10000;
    rglString::rglString(local_a8,"Menu variables are loaded...");
                    /* try { // try from 00ec5815 to 00ec5819 has its CatchHandler @ 00ec586b */
    rglWindow_manager::post_message_line
              ((rglWindow_manager *)&rgl_window_manager,local_a8,&local_ac,&local_ad);
    rglString::~rglString(local_a8);
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

