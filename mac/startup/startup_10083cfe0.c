// FUN_10083cfe0  macOS 0x10083cfe0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10083cfe0(void)

{
  undefined *puVar1;
  undefined1 local_f8 [224];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8cee8,"hkpFixedConstraintDataAtoms",0,0xc0,0,0,0,0,
                &PTR_s_transforms_100dc5270,4,0,0,0,0);
  _DAT_103b8cf38 = "hkpFixedConstraintDataAtoms";
  _DAT_103b8cf40 = "!hkpFixedConstraintData::Atoms";
  _DAT_103b8cf48 = FUN_10083cf90;
  _DAT_103b8cf50 = FUN_10083cfa0;
  _DAT_103b8cf58 = 0;
  _DAT_103b8cf60 = 0xc0;
  FUN_10080e1c0(&DAT_103b8cf68,"hkpFixedConstraintData",&DAT_103b8ce48,0xe0,0,0,0,0,
                &PTR_s_atoms_100dc5310,1,0,0,0,0);
  FUN_1008351c0(local_f8,0);
  _DAT_103b8cfb8 = "hkpFixedConstraintData";
  _DAT_103b8cfc0 = "!hkpFixedConstraintData";
  _DAT_103b8cfc8 = FUN_10083cfb0;
  _DAT_103b8cfd0 = FUN_10083cfd0;
  _DAT_103b8cfd8 = &PTR_FUN_100dc2a70;
  _DAT_103b8cfe0 = 0xe0;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

