// Game::run_game_script_6_vals(int, int, int, int, int, int, int)  macOS 0x100a12258

undefined8
FUN_100a12258(undefined8 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
             int param_7,int param_8)

{
  undefined8 uVar1;
  undefined4 local_9c;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_10;
  
  local_10 = *(long *)PTR____stack_chk_guard_100c10798;
  local_98 = (long)param_3;
  local_90 = (long)param_4;
  local_88 = (long)param_5;
  local_80 = (long)param_6;
  local_78 = (long)param_7;
  local_70 = (long)param_8;
  local_9c = 6;
  if ((long)(int)(&DAT_101846cf0)[param_2] < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_100ae83da(DAT_101846ce0 + 0xa8 + (long)(int)(&DAT_101846cf0)[param_2] * 0x150,
                          0x200000,0,&local_9c,&local_98);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_10) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar1;
}

