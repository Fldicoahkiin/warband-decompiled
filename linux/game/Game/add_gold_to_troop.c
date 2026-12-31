// Game::add_gold_to_troop(int, int)  Linux 0xeebff0

/* Game::add_gold_to_troop(int, int) */

void __thiscall Game::add_gold_to_troop(Game *this,int param_1,int param_2)

{
  long lVar1;
  undefined8 uVar2;
  rglString *this_00;
  char *pcVar3;
  int iVar4;
  long in_FS_OFFSET;
  bool local_36d;
  int local_36c;
  rglString local_368 [160];
  undefined8 local_2c8;
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  undefined4 local_2a8;
  undefined4 local_2a4;
  char local_228 [520];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  lVar1 = (long)param_2 * 0x1070 + *(long *)(this + 0x141a8);
  iVar4 = param_1 + *(int *)(lVar1 + 0x5f0);
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  *(int *)(lVar1 + 0x5f0) = iVar4;
  if (param_2 == 0) {
    if ((*(int *)(this + 0x141e0) != 0) && (param_1 != 0)) {
      get_money_string(&local_2c8,this,param_1);
                    /* try { // try from 00eec0c2 to 00eec0d8 has its CatchHandler @ 00eec213 */
      uVar2 = rglString::char_p((rglString *)&local_2c8);
      rglString::rglString(local_368,"ui_you_got_value");
                    /* try { // try from 00eec0e3 to 00eec0ef has its CatchHandler @ 00eec20e */
      this_00 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_368);
      pcVar3 = (char *)rglString::char_p(this_00);
      rgl_snprintf(local_228,0x200,pcVar3,uVar2);
      rglString::~rglString(local_368);
      rglString::~rglString((rglString *)&local_2c8);
      local_36d = false;
      local_36c = -1;
      rglString::rglString((rglString *)&local_2c8,local_228);
                    /* try { // try from 00eec15a to 00eec15e has its CatchHandler @ 00eec209 */
      rglWindow_manager::post_message_line
                ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_2c8,&local_36c,
                 &local_36d);
      rglString::~rglString((rglString *)&local_2c8);
      local_2c8 = 0;
      local_2c0 = 0xffffffff;
      local_2b8 = 0;
      local_2b4 = 0;
      local_2b0 = 0;
      local_2a8 = 0x3f800000;
      local_2a4 = 0;
      local_2bc = 1;
      local_36c = 0;
      Game_sounds::play_sound_code
                ((Game_sounds *)&game_sounds,10,(rglSound_properties *)&local_2c8,&local_36c);
    }
    run_game_script(this,0x31,0,0);
    if ((basic_game._2240_4_ == 0) && (99999 < *(uint *)(*(long *)(this + 0x141a8) + 0x5f0))) {
      Achievement_manager::unlock_achievement((Achievement_manager *)achievement_manager,0x31);
    }
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

