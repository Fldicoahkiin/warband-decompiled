// FUN_100923d40  macOS 0x100923d40

long * FUN_100923d40(long *param_1,long param_2)

{
  undefined1 local_c8 [8];
  undefined1 *local_c0;
  undefined1 local_b0 [128];
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  (**(code **)(*param_1 + 0x30))();
  FUN_100ab16ee(local_c8," ");
  FUN_100ab192e(param_1 + 0x16,local_c8);
  if (local_c0 != local_b0) {
    _free(local_c0);
  }
  FUN_100ab192e(param_1 + 0x16,param_2 + 0xb0);
  if (*(char *)((long)param_1 + 0xa4) != '\0') {
    (**(code **)(*param_1 + 0xd8))(param_1);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_1;
}

