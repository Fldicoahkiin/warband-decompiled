// Inventory_window::update_gold(int)  macOS 0x1009cbb80

void FUN_1009cbb80(long param_1,int param_2)

{
  undefined4 uVar1;
  long lVar2;
  long *plVar3;
  code *pcVar4;
  long lVar5;
  undefined8 ***pppuVar6;
  int *piVar7;
  undefined1 local_368 [8];
  undefined8 ***local_360 [2];
  undefined8 **local_350 [16];
  undefined1 local_2d0 [8];
  undefined1 *local_2c8;
  undefined1 local_2b8 [128];
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  piVar7 = (int *)(param_1 + 0x18);
  if (param_2 == 0) {
    piVar7 = (int *)(DAT_1018450c0 + 0x74c);
  }
  uVar1 = *(undefined4 *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x5f0 + (long)*piVar7 * 0x1070);
  FUN_100ab16ee(local_2d0,"ui_money_value");
  lVar5 = FUN_100919c3a(&DAT_1014652a0,local_2d0);
  lVar2 = *(long *)(lVar5 + 8);
  FUN_1009c730c(local_368,DAT_1018450c0,uVar1);
  lVar5 = lVar5 + 8;
  if (lVar2 != 0) {
    lVar5 = lVar2;
  }
  pppuVar6 = local_360[0];
  if (local_360[0] == (undefined8 ***)0x0) {
    pppuVar6 = local_360;
  }
  FUN_1008ee48e(local_238,0x200,lVar5,pppuVar6);
  if (local_360[0] != local_350) {
    _free(local_360[0]);
  }
  if (local_2c8 != local_2b8) {
    _free(local_2c8);
  }
  plVar3 = *(long **)(param_1 + 0x180 + (long)param_2 * 8);
  pcVar4 = *(code **)(*plVar3 + 0x198);
  FUN_100ab16ee(local_2d0,local_238);
  (*pcVar4)(plVar3,local_2d0);
  if (local_2c8 != local_2b8) {
    _free(local_2c8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

