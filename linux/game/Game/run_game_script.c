// Game::run_game_script(int, int, int)  Linux 0xe77af0

/* Game::run_game_script(int, int, int) */

undefined8 __thiscall Game::run_game_script(Game *this,int param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  long in_FS_OFFSET;
  undefined4 local_ac;
  long local_a8;
  long local_a0;
  long local_20;
  
  local_a8 = (long)param_2;
  local_a0 = (long)param_3;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(this + 0x194f4) != 0) {
    rglString::same_as((rglString *)((long)param_1 * 0x150 + script_manager + 8),
                       (rglString *)(this + 0x194f8));
  }
  uVar1 = 0;
  local_ac = 2;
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

