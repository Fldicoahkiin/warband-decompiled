// FUN_1008e55a6  macOS 0x1008e55a6

void FUN_1008e55a6(undefined8 param_1,undefined8 param_2,long param_3)

{
  undefined1 local_168 [8];
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined1 local_d0 [8];
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100ab1754(local_d0,&DAT_10145cf10);
  FUN_100ab16ee(local_168,"handlerservers.ashx?type=");
  FUN_100ab192e(local_d0,local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  FUN_100ab192e(local_d0,param_2);
  if (0 < *(int *)(param_3 + 0x14)) {
    FUN_100ab192e(local_d0,param_3);
  }
  FUN_1008e587e(param_1,local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

