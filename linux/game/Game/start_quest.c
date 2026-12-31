// Game::start_quest(int, int)  Linux 0x1059810

/* Game::start_quest(int, int) */

void __thiscall Game::start_quest(Game *this,int param_1,int param_2)

{
  undefined8 uVar1;
  rglString *this_00;
  char *pcVar2;
  long lVar3;
  long in_FS_OFFSET;
  bool local_43d;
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
  
  lVar3 = (long)param_1 * 0xda0 + *(long *)(this + 0x14218);
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  *(int *)(lVar3 + 0xd74) = param_2;
  *(float *)(lVar3 + 0xd78) =
       (float)((&rgl_cur_msec)[*(int *)(this + 0x14488)] - *(long *)(this + 0x14490)) / 100000.0;
  if (((*(byte *)(lVar3 + 0x2f8) & 2) != 0) || ((*(byte *)(lVar3 + 0x399) & 1) == 0)) {
    rglString::rglString(local_408,(rglString *)(lVar3 + 0x260));
                    /* try { // try from 0105989e to 010598b7 has its CatchHandler @ 010599e6 */
    uVar1 = rglString::char_p(local_408);
    rglString::rglString(local_368,"ui_new_quest_taken");
                    /* try { // try from 010598c5 to 010598d1 has its CatchHandler @ 010599e1 */
    this_00 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,local_368);
    pcVar2 = (char *)rglString::char_p(this_00);
    rgl_snprintf(local_228,0x200,pcVar2,uVar1);
    rglString::~rglString(local_368);
    local_43d = false;
    local_43c = -0x2f0f38;
                    /* try { // try from 01059916 to 0105991a has its CatchHandler @ 010599e6 */
    rglString::rglString(local_2c8,local_228);
                    /* try { // try from 01059932 to 01059936 has its CatchHandler @ 010599dc */
    rglWindow_manager::post_message_line
              ((rglWindow_manager *)&rgl_window_manager,local_2c8,&local_43c,&local_43d);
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
                    /* try { // try from 010599a1 to 010599a5 has its CatchHandler @ 010599e6 */
    Game_sounds::play_sound_code
              ((Game_sounds *)&game_sounds,2,(rglSound_properties *)&local_438,&local_43c);
    *(undefined4 *)(lVar3 + 0x398) = 0x100;
    rglString::~rglString(local_408);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

