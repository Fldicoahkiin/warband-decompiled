// FUN_100834140  macOS 0x100834140

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100834140(void)

{
  undefined *puVar1;
  undefined1 local_108 [240];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8bf58,"hkpRagdollLimitsDataAtoms",0,0xd0,0,0,&PTR_s_Axis_100dc29d0,1,
                &PTR_s_rotations_100dc28d0,4,0,0,0,0);
  _DAT_103b8bfa8 = "hkpRagdollLimitsDataAtoms";
  _DAT_103b8bfb0 = "!hkpRagdollLimitsData::Atoms";
  _DAT_103b8bfb8 = FUN_1008340c0;
  _DAT_103b8bfc0 = FUN_1008340d0;
  _DAT_103b8bfc8 = 0;
  _DAT_103b8bfd0 = 0xd0;
  FUN_10080e1c0(&DAT_103b8bfd8,"hkpRagdollLimitsData",&DAT_103b8ce48,0xf0,0,0,0,0,
                &PTR_s_atoms_100dc2970,1,0,0,0,0);
  FUN_1008351c0(local_108,0);
  _DAT_103b8c028 = "hkpRagdollLimitsData";
  _DAT_103b8c030 = "!hkpRagdollLimitsData";
  _DAT_103b8c038 = FUN_1008340e0;
  _DAT_103b8c040 = FUN_100834130;
  _DAT_103b8c048 = &PTR_FUN_100dc4a30;
  _DAT_103b8c050 = 0xf0;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

