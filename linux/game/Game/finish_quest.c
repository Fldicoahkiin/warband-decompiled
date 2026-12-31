// Game::finish_quest(int)  Linux 0x1059a20

/* Game::finish_quest(int) */

void __thiscall Game::finish_quest(Game *this,int param_1)

{
  uint uVar1;
  undefined8 uVar2;
  rglString *this_00;
  char *pcVar3;
  long lVar4;
  long in_FS_OFFSET;
  int local_43c;
  undefined8 local_438;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  undefined4 local_424;
  undefined4 local_420;
  undefined4 local_418;
  undefined4 local_414;
  rglString local_408 [160];
  rglString local_368 [160];
  rglString local_2c8 [160];
  char local_228 [520];
  long local_20;
  
  lVar4 = (long)param_1 * 0xda0 + *(long *)(this + 0x14218);
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if ((*(byte *)(lVar4 + 0x2f8) & 2) == 0) {
    uVar1 = *(uint *)(lVar4 + 0x398);
    if ((uVar1 & 0x300) != 0x100) goto LAB_01059a70;
    if ((uVar1 & 0x800) == 0) goto LAB_01059aa5;
LAB_01059bca:
    *(uint *)(lVar4 + 0x398) = uVar1 & 0xfffffeff | 0x200;
  }
  else {
    if ((*(byte *)(lVar4 + 0x399) & 8) == 0) {
LAB_01059aa5:
      rglString::rglString(local_408,(rglString *)(lVar4 + 0x260));
                    /* try { // try from 01059abb to 01059ad4 has its CatchHandler @ 01059c09 */
      uVar2 = rglString::char_p(local_408);
      rglString::rglString(local_368,"ui_quest_completed_value");
                    /* try { // try from 01059ae2 to 01059aee has its CatchHandler @ 01059c04 */
      this_00 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_368);
      pcVar3 = (char *)rglString::char_p(this_00);
      rgl_snprintf(local_228,0x200,pcVar3,uVar2);
      rglString::~rglString(local_368);
                    /* try { // try from 01059b26 to 01059b2a has its CatchHandler @ 01059c09 */
      rglString::rglString(local_2c8,local_228);
                    /* try { // try from 01059b3d to 01059b41 has its CatchHandler @ 01059bff */
      rglWindow_manager::post_qued_msg_line
                ((rglWindow_manager *)&rgl_window_manager,local_2c8,-0x2f0f38);
      rglString::~rglString(local_2c8);
      local_438 = 0;
      local_430 = 0xffffffff;
      local_428 = 0;
      local_424 = 0;
      local_420 = 0;
      local_418 = 0x3f800000;
      local_414 = 0;
      local_42c = 1;
      local_43c = 0;
                    /* try { // try from 01059bac to 01059bb0 has its CatchHandler @ 01059c09 */
      Game_sounds::play_sound_code
                ((Game_sounds *)&game_sounds,3,(rglSound_properties *)&local_438,&local_43c);
      rglString::~rglString(local_408);
      if ((*(byte *)(lVar4 + 0x2f8) & 2) == 0) {
        uVar1 = *(uint *)(lVar4 + 0x398);
        goto LAB_01059bca;
      }
    }
    *(undefined4 *)(lVar4 + 0x398) = 0;
  }
LAB_01059a70:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

