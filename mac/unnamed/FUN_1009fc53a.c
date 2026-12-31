// FUN_1009fc53a  macOS 0x1009fc53a

long FUN_1009fc53a(long param_1)

{
  long lVar1;
  undefined1 local_b8 [8];
  undefined1 *local_b0;
  undefined1 local_a0 [128];
  long local_20;
  
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar1 = *(long *)(param_1 + 0x5d8);
  if (lVar1 == 0) {
    FUN_100ab16ee(local_b8,"battle_track");
    lVar1 = FUN_100a5d7b0(param_1,(long)local_b8);
    *(long *)(param_1 + 0x5d8) = lVar1;
    if (local_b0 != local_a0) {
      _free(local_b0);
      lVar1 = *(long *)(param_1 + 0x5d8);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return lVar1;
}

