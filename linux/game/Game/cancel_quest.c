// Game::cancel_quest(int)  Linux 0x105a150

/* Game::cancel_quest(int) */

void __thiscall Game::cancel_quest(Game *this,int param_1)

{
  undefined8 uVar1;
  rglString *this_00;
  char *pcVar2;
  long lVar3;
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
  
  lVar3 = (long)param_1 * 0xda0 + *(long *)(this + 0x14218);
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined4 *)(lVar3 + 0x398) = 0;
  rglString::rglString(local_3f8,(rglString *)(lVar3 + 0x260));
                    /* try { // try from 0105a19c to 0105a1b5 has its CatchHandler @ 0105a2c7 */
  uVar1 = rglString::char_p(local_3f8);
  rglString::rglString(local_358,"ui_quest_cancelled_value");
                    /* try { // try from 0105a1c3 to 0105a1cf has its CatchHandler @ 0105a2c2 */
  this_00 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_358)
  ;
  pcVar2 = (char *)rglString::char_p(this_00);
  rgl_snprintf(local_218,0x200,pcVar2,uVar1);
  rglString::~rglString(local_358);
                    /* try { // try from 0105a207 to 0105a20b has its CatchHandler @ 0105a2c7 */
  rglString::rglString(local_2b8,local_218);
                    /* try { // try from 0105a21e to 0105a222 has its CatchHandler @ 0105a2bd */
  rglWindow_manager::post_qued_msg_line
            ((rglWindow_manager *)&rgl_window_manager,local_2b8,-0x2fdfd8);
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
                    /* try { // try from 0105a28d to 0105a291 has its CatchHandler @ 0105a2c7 */
  Game_sounds::play_sound_code
            ((Game_sounds *)&game_sounds,7,(rglSound_properties *)&local_428,&local_42c);
  rglString::~rglString(local_3f8);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

