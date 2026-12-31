// FUN_100834740  macOS 0x100834740

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100834740(void)

{
  undefined *puVar1;
  undefined **local_158 [4];
  undefined1 local_138 [288];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8c058,"hkpLinearClearanceConstraintDataAtoms",0,0x120,0,0,
                &PTR_s_Axis_100dc2d30,1,&PTR_s_transforms_100dc2b70,9,0,0,0,0);
  _DAT_103b8c0a8 = "hkpLinearClearanceConstraintDataAtoms";
  _DAT_103b8c0b0 = "!hkpLinearClearanceConstraintData::Atoms";
  _DAT_103b8c0b8 = thunk_FUN_1008360b0;
  _DAT_103b8c0c0 = FUN_1008346f0;
  _DAT_103b8c0c8 = 0;
  _DAT_103b8c0d0 = 0x120;
  FUN_10080e1c0(&DAT_103b8c0d8,"hkpLinearClearanceConstraintData",&DAT_103b8ce48,0x140,0,0,
                &PTR_s_Type_100dc2d90,1,&PTR_s_atoms_100dc2ce0,1,0,0,0,0);
  FUN_1008351c0(local_158,0);
  local_158[0] = &PTR_FUN_100dc3520;
  FUN_1008360b0(local_138,0);
  _DAT_103b8c128 = "hkpLinearClearanceConstraintData";
  _DAT_103b8c130 = "!hkpLinearClearanceConstraintData";
  _DAT_103b8c138 = FUN_100834700;
  _DAT_103b8c140 = FUN_100834730;
  _DAT_103b8c148 = local_158[0];
  _DAT_103b8c150 = 0x140;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

