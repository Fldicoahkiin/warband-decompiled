// Game::run_game_script_6_vals(int, int, int, int, int, int, int)  Linux 0xe9b360

/* Game::run_game_script_6_vals(int, int, int, int, int, int, int) */

undefined8 __thiscall
Game::run_game_script_6_vals
          (Game *this,int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
          int param_7)

{
  undefined8 uVar1;
  long in_FS_OFFSET;
  undefined4 local_ac;
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  long local_20;
  
  local_a8 = (long)param_2;
  local_a0 = (long)param_3;
  local_98 = (long)param_4;
  local_90 = (long)param_5;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_88 = (long)param_6;
  local_80 = (long)param_7;
  if (*(int *)(this + 0x194f4) != 0) {
    rglString::same_as((rglString *)((long)param_1 * 0x150 + script_manager + 8),
                       (rglString *)(this + 0x194f8));
  }
  uVar1 = 0;
  local_ac = 6;
  if (-1 < (int)(&DAT_040f3db0)[param_1]) {
    uVar1 = Statement_block::run_aux
                      ((&DAT_040f3db0)[param_1] * 0x150 + (int)script_manager + 0xa8,0x200000,
                       (int *)0x0,(longlong *)&local_ac,(int)&local_a8);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar1;
}

