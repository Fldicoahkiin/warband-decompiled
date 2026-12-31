// FUN_10083ea00  macOS 0x10083ea00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10083ea00(void)

{
  undefined *puVar1;
  undefined1 local_d8 [192];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8cff0,"hkpPointToPlaneConstraintDataAtoms",0,0xa0,0,0,0,0,
                &PTR_s_transforms_100dc5450,2,0,0,0,0);
  _DAT_103b8d040 = "hkpPointToPlaneConstraintDataAtoms";
  _DAT_103b8d048 = "!hkpPointToPlaneConstraintData::Atoms";
  _DAT_103b8d050 = FUN_10083e9b0;
  _DAT_103b8d058 = FUN_10083e9c0;
  _DAT_103b8d060 = 0;
  _DAT_103b8d068 = 0xa0;
  FUN_10080e1c0(&DAT_103b8d070,"hkpPointToPlaneConstraintData",&DAT_103b8ce48,0xc0,0,0,0,0,
                &PTR_s_atoms_100dc54a0,1,0,0,0,0);
  FUN_1008351c0(local_d8,0);
  _DAT_103b8d0c0 = "hkpPointToPlaneConstraintData";
  _DAT_103b8d0c8 = "!hkpPointToPlaneConstraintData";
  _DAT_103b8d0d0 = FUN_10083e9d0;
  _DAT_103b8d0d8 = FUN_10083e9f0;
  _DAT_103b8d0e0 = &PTR_FUN_100dc2ff0;
  _DAT_103b8d0e8 = 0xc0;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

