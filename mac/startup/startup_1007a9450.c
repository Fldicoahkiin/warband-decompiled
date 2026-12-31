// FUN_1007a9450  macOS 0x1007a9450

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007a9450(void)

{
  undefined *puVar1;
  undefined8 local_68 [10];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b856a8,"hkpBreakableConstraintData",&DAT_103b8c828,0x50,0,0,0,0,
                &PTR_s_atoms_100db4d60,6,0,&PTR_PTR_100db4e68,0,2);
  FUN_1007e7260(local_68,0);
  _DAT_103b856f8 = "hkpBreakableConstraintData";
  _DAT_103b85700 = "!hkpBreakableConstraintData";
  _DAT_103b85708 = thunk_FUN_1007e7260;
  _DAT_103b85710 = FUN_1007a9440;
  _DAT_103b85718 = local_68[0];
  _DAT_103b85720 = 0x50;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

