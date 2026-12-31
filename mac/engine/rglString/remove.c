// rglString::remove(int const&, int const&)  macOS 0x100ab2162

void FUN_100ab2162(long param_1,undefined4 *param_2,undefined8 param_3)

{
  undefined1 local_c0 [8];
  undefined1 *local_b8;
  undefined1 local_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100ab1e02(local_c0,param_1,param_3,param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x14) = *param_2;
  FUN_100ab192e(param_1,local_c0);
  if (local_b8 != local_a8) {
    _free(local_b8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

