// FUN_1008fd876  macOS 0x1008fd876

long FUN_1008fd876(long param_1)

{
  long lVar1;
  undefined1 local_b8 [8];
  undefined1 *local_b0;
  undefined1 local_a0 [128];
  long local_20;
  
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar1 = *(long *)(param_1 + 0x5c8);
  if (lVar1 == 0) {
    FUN_100ab16ee(local_b8,"cursor");
    lVar1 = FUN_100a5c6a6(param_1,local_b8);
    *(long *)(param_1 + 0x5c8) = lVar1;
    if (local_b0 != local_a0) {
      _free(local_b0);
      lVar1 = *(long *)(param_1 + 0x5c8);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return lVar1;
}

