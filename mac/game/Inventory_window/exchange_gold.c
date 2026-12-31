// Inventory_window::exchange_gold(int)  macOS 0x1009ce366

void FUN_1009ce366(long param_1,int param_2)

{
  long *plVar1;
  code *pcVar2;
  long lVar3;
  undefined8 ***pppuVar4;
  long lVar5;
  undefined1 local_358 [8];
  undefined8 ***local_350 [2];
  undefined8 **local_340 [16];
  undefined1 local_2c0 [8];
  undefined1 *local_2b8;
  undefined1 local_2a8 [128];
  undefined1 local_228 [512];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  param_2 = param_2 + *(int *)(param_1 + 0xf78);
  *(int *)(param_1 + 0xf78) = param_2;
  if (param_2 < 0) {
    FUN_100ab16ee(local_2c0,"ui_notification_payment_value");
    lVar3 = FUN_100919c3a(&DAT_1014652a0,local_2c0);
    lVar5 = *(long *)(lVar3 + 8);
    FUN_1009c730c(local_358,DAT_1018450c0,-*(int *)(param_1 + 0xf78));
    lVar3 = lVar3 + 8;
    if (lVar5 != 0) {
      lVar3 = lVar5;
    }
    pppuVar4 = local_350[0];
    if (local_350[0] == (undefined8 ***)0x0) {
      pppuVar4 = local_350;
    }
    FUN_1008ee48e(local_228,0x200,lVar3,pppuVar4);
  }
  else {
    if (param_2 == 0) {
      FUN_100ab16ee(local_2c0,"ui_no_cost");
      lVar3 = FUN_100919c3a(&DAT_1014652a0,local_2c0);
      lVar5 = lVar3 + 8;
      if (*(long *)(lVar3 + 8) != 0) {
        lVar5 = *(long *)(lVar3 + 8);
      }
      FUN_1008ee48e(local_228,0x200,lVar5);
      goto LAB_1009ce4f8;
    }
    FUN_100ab16ee(local_2c0,"ui_notification_payment_receive_value");
    lVar3 = FUN_100919c3a(&DAT_1014652a0,local_2c0);
    lVar5 = *(long *)(lVar3 + 8);
    FUN_1009c730c(local_358,DAT_1018450c0,*(undefined4 *)(param_1 + 0xf78));
    lVar3 = lVar3 + 8;
    if (lVar5 != 0) {
      lVar3 = lVar5;
    }
    pppuVar4 = local_350[0];
    if (local_350[0] == (undefined8 ***)0x0) {
      pppuVar4 = local_350;
    }
    FUN_1008ee48e(local_228,0x200,lVar3,pppuVar4);
  }
  if (local_350[0] != local_340) {
    _free(local_350[0]);
  }
LAB_1009ce4f8:
  if (local_2b8 != local_2a8) {
    _free(local_2b8);
  }
  plVar1 = *(long **)(param_1 + 0xf10);
  pcVar2 = *(code **)(*plVar1 + 0x198);
  FUN_100ab16ee(local_2c0,local_228);
  (*pcVar2)(plVar1,local_2c0);
  if (local_2b8 != local_2a8) {
    _free(local_2b8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

