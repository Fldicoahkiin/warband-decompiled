// Game::remove_gold_from_troop(int, int)  macOS 0x1009cc73e

void FUN_1009cc73e(long param_1,int param_2,int param_3)

{
  long lVar1;
  long lVar2;
  undefined8 ***pppuVar3;
  int iVar4;
  undefined4 local_368 [2];
  undefined8 ***local_360 [2];
  undefined8 **local_350 [16];
  undefined8 local_2d0;
  undefined8 *local_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  undefined1 local_238 [520];
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar4 = *(int *)(*(long *)(param_1 + 0x141a8) + 0x5f0 + (long)param_3 * 0x1070) - param_2;
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  *(int *)(*(long *)(param_1 + 0x141a8) + 0x5f0 + (long)param_3 * 0x1070) = iVar4;
  if (((param_3 == 0) && (param_2 != 0)) && (*(int *)(param_1 + 0x141e0) != 0)) {
    FUN_100ab16ee(&local_2d0,"ui_you_lost_value");
    lVar2 = FUN_100919c3a(&DAT_1014652a0,&local_2d0);
    lVar1 = *(long *)(lVar2 + 8);
    FUN_1009c730c(local_368,param_1,param_2);
    lVar2 = lVar2 + 8;
    if (lVar1 != 0) {
      lVar2 = lVar1;
    }
    pppuVar3 = local_360[0];
    if (local_360[0] == (undefined8 ***)0x0) {
      pppuVar3 = local_360;
    }
    FUN_1008ee48e(local_238,0x200,lVar2,pppuVar3);
    if (local_360[0] != local_350) {
      _free(local_360[0]);
    }
    if (local_2c8 != &local_2b8) {
      _free(local_2c8);
    }
    FUN_100ab16ee(&local_2d0,local_238);
    local_368[0] = 0xffffffff;
    FUN_100a1fcde(&local_2d0,local_368,0);
    if (local_2c8 != &local_2b8) {
      _free(local_2c8);
    }
    local_2d0 = 0;
    local_2c8 = (undefined8 *)0x1ffffffff;
    local_2c0 = 0;
    local_2b8 = 0;
    local_2b0 = 0x3f800000;
    local_368[0] = 0;
    if (DAT_101465228 == 0) {
      FUN_100a451c0(DAT_10282624c,&local_2d0,local_368);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

