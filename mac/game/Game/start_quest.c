// Game::start_quest(int, int)  macOS 0x100ae58b6

void FUN_100ae58b6(long param_1,int param_2,long param_3,int param_4,undefined4 param_5)

{
  long lVar1;
  undefined8 ***pppuVar2;
  long lVar3;
  long lVar4;
  undefined4 local_36c;
  undefined8 local_368;
  undefined8 *local_360;
  undefined8 local_358;
  undefined8 local_350;
  undefined8 local_348;
  undefined4 local_2d0 [2];
  undefined8 ***local_2c8 [2];
  undefined8 **local_2b8 [16];
  undefined1 local_238 [520];
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar4 = (long)param_4 * 0xda0;
  *(undefined4 *)(param_1 + 0xd74 + lVar4) = param_5;
  *(float *)(param_1 + 0xd78 + lVar4) = (float)((&DAT_101843d90)[param_2] - param_3) / 100000.0;
  if (((*(byte *)(param_1 + 0x2f8 + lVar4) & 2) != 0) ||
     ((*(byte *)(param_1 + 0x399 + lVar4) & 1) == 0)) {
    FUN_100ab1754(local_2d0,param_1 + 0x260 + lVar4);
    FUN_100ab16ee(&local_368,"ui_new_quest_taken");
    lVar1 = FUN_100919c3a(&DAT_1014652a0,&local_368);
    lVar3 = lVar1 + 8;
    if (*(long *)(lVar1 + 8) != 0) {
      lVar3 = *(long *)(lVar1 + 8);
    }
    pppuVar2 = local_2c8[0];
    if (local_2c8[0] == (undefined8 ***)0x0) {
      pppuVar2 = local_2c8;
    }
    FUN_1008ee48e(local_238,0x200,lVar3,pppuVar2);
    if (local_360 != &local_350) {
      _free(local_360);
    }
    FUN_100ab16ee(&local_368,local_238);
    local_36c = 0xffd0f0c8;
    FUN_100a1fcde(&local_368,&local_36c,0);
    if (local_360 != &local_350) {
      _free(local_360);
    }
    local_368 = 0;
    local_360 = (undefined8 *)0x1ffffffff;
    local_358 = 0;
    local_350 = 0;
    local_348 = 0x3f800000;
    local_36c = 0;
    if (DAT_101465228 == 0) {
      FUN_100a451c0(DAT_102826230,&local_368,&local_36c);
    }
    *(undefined4 *)(param_1 + 0x398 + lVar4) = 0x100;
    if (local_2c8[0] != local_2b8) {
      _free(local_2c8[0]);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

