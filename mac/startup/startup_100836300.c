// FUN_100836300  macOS 0x100836300

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100836300(void)

{
  undefined *puVar1;
  undefined1 local_f8 [224];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8c428,"hkpHingeConstraintDataAtoms",0,0xc0,0,0,&PTR_s_Axis_100dc3700,1,
                &PTR_s_transforms_100dc3620,4,0,0,0,1);
  _DAT_103b8c478 = "hkpHingeConstraintDataAtoms";
  _DAT_103b8c480 = "!hkpHingeConstraintData::Atoms";
  _DAT_103b8c488 = FUN_1008362b0;
  _DAT_103b8c490 = FUN_1008362c0;
  _DAT_103b8c498 = 0;
  _DAT_103b8c4a0 = 0xc0;
  FUN_10080e1c0(&DAT_103b8c4a8,"hkpHingeConstraintData",&DAT_103b8ce48,0xe0,0,0,0,0,
                &PTR_s_atoms_100dc36c0,1,0,0,0,0);
  FUN_1008351c0(local_f8,0);
  _DAT_103b8c4f8 = "hkpHingeConstraintData";
  _DAT_103b8c500 = "!hkpHingeConstraintData";
  _DAT_103b8c508 = FUN_1008362d0;
  _DAT_103b8c510 = FUN_1008362f0;
  _DAT_103b8c518 = &PTR_FUN_100dc54e0;
  _DAT_103b8c520 = 0xe0;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

