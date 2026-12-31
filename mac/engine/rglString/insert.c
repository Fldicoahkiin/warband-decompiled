// rglString::insert(int, rglString const&)  macOS 0x100ab1d6a

void FUN_100ab1d6a(long param_1,undefined4 param_2,undefined8 param_3)

{
  undefined1 local_c8 [8];
  undefined1 *local_c0;
  undefined1 local_b0 [128];
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100ab1e02(local_c8,param_1,param_2,param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x14) = param_2;
  FUN_100ab192e(param_1,param_3);
  FUN_100ab192e(param_1,local_c8);
  if (local_c0 != local_b0) {
    _free(local_c0);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

