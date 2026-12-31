// FUN_1007d1310  macOS 0x1007d1310

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007d1310(void)

{
  undefined *puVar1;
  undefined8 local_a8 [18];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b864e0,"hkpGenericConstraintData",&DAT_103b8ce48,0x90,0,0,0,0,
                &PTR_s_atoms_100db83b0,2,0,0,0,0);
  FUN_1007b7b70(local_a8,0);
  _DAT_103b86530 = "hkpGenericConstraintData";
  _DAT_103b86538 = "!hkpGenericConstraintData";
  _DAT_103b86540 = thunk_FUN_1007b7b70;
  _DAT_103b86548 = FUN_1007d1300;
  _DAT_103b86550 = local_a8[0];
  _DAT_103b86558 = 0x90;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

