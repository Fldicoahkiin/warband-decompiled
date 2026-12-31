// Game::remove_gold_from_troop(int, int)  Linux 0xeebdf0

/* Game::remove_gold_from_troop(int, int) */

void __thiscall Game::remove_gold_from_troop(Game *this,int param_1,int param_2)

{
  long lVar1;
  undefined8 uVar2;
  rglString *this_00;
  char *pcVar3;
  int iVar4;
  long in_FS_OFFSET;
  bool local_35d;
  int local_35c;
  rglString local_358 [160];
  undefined8 local_2b8;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 local_298;
  undefined4 local_294;
  char local_218 [520];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  lVar1 = (long)param_2 * 0x1070 + *(long *)(this + 0x141a8);
  iVar4 = *(int *)(lVar1 + 0x5f0) - param_1;
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  *(int *)(lVar1 + 0x5f0) = iVar4;
  if (((param_2 == 0) && (*(int *)(this + 0x141e0) != 0)) && (param_1 != 0)) {
    get_money_string(&local_2b8,this,param_1);
                    /* try { // try from 00eebe6c to 00eebe82 has its CatchHandler @ 00eebfb9 */
    uVar2 = rglString::char_p((rglString *)&local_2b8);
    rglString::rglString(local_358,"ui_you_lost_value");
                    /* try { // try from 00eebe8d to 00eebe99 has its CatchHandler @ 00eebfbe */
    this_00 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,local_358);
    pcVar3 = (char *)rglString::char_p(this_00);
    rgl_snprintf(local_218,0x200,pcVar3,uVar2);
    rglString::~rglString(local_358);
    rglString::~rglString((rglString *)&local_2b8);
    local_35d = false;
    local_35c = -1;
    rglString::rglString((rglString *)&local_2b8,local_218);
                    /* try { // try from 00eebf04 to 00eebf08 has its CatchHandler @ 00eebfc3 */
    rglWindow_manager::post_message_line
              ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_2b8,&local_35c,
               &local_35d);
    rglString::~rglString((rglString *)&local_2b8);
    local_2b8 = 0;
    local_2b0 = 0xffffffff;
    local_2a8 = 0;
    local_2a4 = 0;
    local_2a0 = 0;
    local_298 = 0x3f800000;
    local_294 = 0;
    local_2ac = 1;
    local_35c = 0;
    Game_sounds::play_sound_code
              ((Game_sounds *)&game_sounds,9,(rglSound_properties *)&local_2b8,&local_35c);
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

