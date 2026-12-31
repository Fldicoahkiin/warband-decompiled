// Game::succeed_quest(int)  Linux 0x1059c40

/* Game::succeed_quest(int) */

void __thiscall Game::succeed_quest(Game *this,int param_1)

{
  uint *puVar1;
  undefined8 uVar2;
  rglString *this_00;
  char *pcVar3;
  long lVar4;
  long in_FS_OFFSET;
  int local_42c;
  undefined8 local_428;
  undefined4 local_420;
  undefined4 local_41c;
  undefined4 local_418;
  undefined4 local_414;
  undefined4 local_410;
  undefined4 local_408;
  undefined4 local_404;
  rglString local_3f8 [160];
  rglString local_358 [160];
  rglString local_2b8 [160];
  char local_218 [520];
  long local_10;
  
  lVar4 = (long)param_1 * 0xda0 + *(long *)(this + 0x14218);
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  puVar1 = (uint *)(lVar4 + 0x398);
  *puVar1 = *puVar1 | 0x1400;
  rglString::rglString(local_3f8,(rglString *)(lVar4 + 0x260));
                    /* try { // try from 01059c8c to 01059ca5 has its CatchHandler @ 01059db7 */
  uVar2 = rglString::char_p(local_3f8);
  rglString::rglString(local_358,"ui_quest_succeeded_value");
                    /* try { // try from 01059cb3 to 01059cbf has its CatchHandler @ 01059db2 */
  this_00 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_358)
  ;
  pcVar3 = (char *)rglString::char_p(this_00);
  rgl_snprintf(local_218,0x200,pcVar3,uVar2);
  rglString::~rglString(local_358);
                    /* try { // try from 01059cf7 to 01059cfb has its CatchHandler @ 01059db7 */
  rglString::rglString(local_2b8,local_218);
                    /* try { // try from 01059d0e to 01059d12 has its CatchHandler @ 01059dad */
  rglWindow_manager::post_qued_msg_line
            ((rglWindow_manager *)&rgl_window_manager,local_2b8,-0x6f00d8);
  rglString::~rglString(local_2b8);
  local_428 = 0;
  local_420 = 0xffffffff;
  local_418 = 0;
  local_414 = 0;
  local_410 = 0;
  local_408 = 0x3f800000;
  local_404 = 0;
  local_41c = 1;
  local_42c = 0;
                    /* try { // try from 01059d7d to 01059d81 has its CatchHandler @ 01059db7 */
  Game_sounds::play_sound_code
            ((Game_sounds *)&game_sounds,4,(rglSound_properties *)&local_428,&local_42c);
  rglString::~rglString(local_3f8);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

