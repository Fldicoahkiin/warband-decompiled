// FUN_1008417d0  macOS 0x1008417d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1008417d0(void)

{
  undefined *puVar1;
  undefined **local_1b8 [4];
  undefined1 local_198 [384];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8e4e0,"hkpRagdollConstraintDataAtoms",0,0x180,0,0,&PTR_s_Axis_100dc7570,1,
                &PTR_s_transforms_100dc73d0,8,0,0,0,1);
  _DAT_103b8e530 = "hkpRagdollConstraintDataAtoms";
  _DAT_103b8e538 = "!hkpRagdollConstraintData::Atoms";
  _DAT_103b8e540 = thunk_FUN_100838e10;
  _DAT_103b8e548 = FUN_100841760;
  _DAT_103b8e550 = 0;
  _DAT_103b8e558 = 0x180;
  FUN_10080e1c0(&DAT_103b8e560,"hkpRagdollConstraintData",&DAT_103b8ce48,0x1a0,0,0,
                &PTR_s_MotorIndex_100dc75e0,1,&PTR_s_atoms_100dc7510,1,0,0,0,0);
  FUN_1008351c0(local_1b8,0);
  local_1b8[0] = &PTR_thunk_FUN_100839460_100dc43e0;
  FUN_100838e10(local_198,0);
  _DAT_103b8e5b0 = "hkpRagdollConstraintData";
  _DAT_103b8e5b8 = "!hkpRagdollConstraintData";
  _DAT_103b8e5c0 = FUN_100841770;
  _DAT_103b8e5c8 = FUN_1008417c0;
  _DAT_103b8e5d0 = local_1b8[0];
  _DAT_103b8e5d8 = 0x1a0;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

