// FUN_100a1adca  macOS 0x100a1adca

long FUN_100a1adca(void)

{
  undefined1 local_b0 [8];
  undefined1 *local_a8;
  undefined1 local_98 [128];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  if (DAT_10384bfd0 == 0) {
    FUN_100ab16ee(local_b0,"matte");
    DAT_10384bfd0 = FUN_100a5d506(&DAT_10384ba20,local_b0);
    if (local_a8 != local_98) {
      _free(local_a8);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return DAT_10384bfd0;
}

