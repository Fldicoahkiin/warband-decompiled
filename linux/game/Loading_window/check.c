// Loading_window::check(float)  Linux 0xfcabe0

/* Loading_window::check(float) */

void Loading_window::check(float param_1)

{
  int iVar1;
  char cVar2;
  Loading_window *in_RDI;
  long in_FS_OFFSET;
  bool local_1c9;
  rglString local_1c8 [160];
  undefined1 local_128 [264];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_1c8);
                    /* try { // try from 00fcac1f to 00fcae57 has its CatchHandler @ 00fcae62 */
  cVar2 = do_load(in_RDI,(int *)(in_RDI + 0x178),(int *)(in_RDI + 0x17c),local_1c8);
  __snprintf_chk(local_128,0x100,1,0x100,"%d",*(undefined4 *)(in_RDI + 0x178));
  (**(code **)(**(long **)(in_RDI + 0x158) + 0x198))(*(long **)(in_RDI + 0x158),local_1c8);
  if (cVar2 != '\0') {
    iVar1 = *(int *)(in_RDI + 8);
    if (iVar1 == 0) {
      rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"Switching to menu window...\n");
      *(undefined4 *)(cur_game + 0x14464) = 0;
      *(undefined4 *)(DAT_040f3fd8 + 0x18) = 0;
      *(undefined4 *)(DAT_040f4010 + 0x1c) = 0xb;
      Game_screen::set_active_window((Game_screen *)&game_screen,0x12);
    }
    else if (iVar1 == 1) {
      Game_screen::set_active_window((Game_screen *)&game_screen,6);
    }
    else if (iVar1 == 2) {
      Game::run_game_script(cur_game,1,0,0);
      *(undefined4 *)(DAT_040f4068 + 0x1c) = *(undefined4 *)(DAT_040f3f98 + 0x1c);
      Game_screen::set_active_window((Game_screen *)&game_screen,0x1d);
    }
    else if (iVar1 == 3) {
      Game::run_game_script(cur_game,1,0,0);
      meeting_redirector._4_4_ = 0xffffffff;
      meeting_redirector[0] = 0;
      meeting_redirector._8_4_ = 3;
      *(undefined4 *)(cur_game + 0x14464) = 3;
      Meeting_redirector::redirect((Meeting_redirector *)meeting_redirector,&local_1c9);
    }
    else if (iVar1 == 4) {
      Game::run_game_script(cur_game,1,0,0);
      if (((basic_game[0x7f6c] == '\0') ||
          ((DAT_03117e30 - DAT_03117e28 >> 3) * -0x5075075075075075 == 0)) || (multiplayer_data < 0)
         ) {
        Game_screen::set_active_window((Game_screen *)&game_screen,0x19);
      }
      else {
        basic_game._32304_4_ = 1;
        *(undefined4 *)(DAT_040f4050 + 0x1c) = 0x19;
        Game_screen::set_active_window((Game_screen *)&game_screen,0x1a);
      }
    }
  }
  rglString::~rglString(local_1c8);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

