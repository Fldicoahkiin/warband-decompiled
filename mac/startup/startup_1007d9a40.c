// FUN_1007d9a40  macOS 0x1007d9a40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007d9a40(void)

{
  undefined *puVar1;
  undefined8 local_68 [10];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b86880,"hkpMalleableConstraintData",&DAT_103b8c828,0x50,0,0,0,0,
                &PTR_s_atoms_100db8f00,2,0,0,0,1);
  FUN_1007d6160(local_68,0);
  _DAT_103b868d0 = "hkpMalleableConstraintData";
  _DAT_103b868d8 = "!hkpMalleableConstraintData";
  _DAT_103b868e0 = thunk_FUN_1007d6160;
  _DAT_103b868e8 = FUN_1007d9a30;
  _DAT_103b868f0 = local_68[0];
  _DAT_103b868f8 = 0x50;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

