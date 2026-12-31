// FUN_100839b80  macOS 0x100839b80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100839b80(void)

{
  undefined *puVar1;
  undefined **local_148 [4];
  undefined1 local_128 [272];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8caf8,"hkpLimitedHingeConstraintDataAtoms",0,0x110,0,0,
                &PTR_s_Axis_100dc4770,1,&PTR_s_transforms_100dc45f0,7,0,0,0,1);
  _DAT_103b8cb48 = "hkpLimitedHingeConstraintDataAtoms";
  _DAT_103b8cb50 = "!hkpLimitedHingeConstraintData::Atoms";
  _DAT_103b8cb58 = thunk_FUN_100834b10;
  _DAT_103b8cb60 = FUN_100839b30;
  _DAT_103b8cb68 = 0;
  _DAT_103b8cb70 = 0x110;
  FUN_10080e1c0(&DAT_103b8cb78,"hkpLimitedHingeConstraintData",&DAT_103b8ce48,0x130,0,0,0,0,
                &PTR_s_atoms_100dc4710,1,0,0,0,0);
  FUN_1008351c0(local_148,0);
  local_148[0] = &PTR_FUN_100dc2dd0;
  FUN_100834b10(local_128,0);
  _DAT_103b8cbc8 = "hkpLimitedHingeConstraintData";
  _DAT_103b8cbd0 = "!hkpLimitedHingeConstraintData";
  _DAT_103b8cbd8 = FUN_100839b40;
  _DAT_103b8cbe0 = FUN_100839b70;
  _DAT_103b8cbe8 = local_148[0];
  _DAT_103b8cbf0 = 0x130;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

