// FUN_1008376c0  macOS 0x1008376c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1008376c0(void)

{
  undefined *puVar1;
  undefined1 local_88 [112];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8c8f8,"hkpBallAndSocketConstraintDataAtoms",0,0x50,0,0,0,0,
                &PTR_s_pivots_100dc4270,3,0,0,0,1);
  _DAT_103b8c948 = "hkpBallAndSocketConstraintDataAtoms";
  _DAT_103b8c950 = "!hkpBallAndSocketConstraintData::Atoms";
  _DAT_103b8c958 = FUN_100837670;
  _DAT_103b8c960 = FUN_100837680;
  _DAT_103b8c968 = 0;
  _DAT_103b8c970 = 0x50;
  FUN_10080e1c0(&DAT_103b8c978,"hkpBallAndSocketConstraintData",&DAT_103b8ce48,0x70,0,0,0,0,
                &PTR_s_atoms_100dc42f0,1,0,0,0,0);
  FUN_1008351c0(local_88,0);
  _DAT_103b8c9c8 = "hkpBallAndSocketConstraintData";
  _DAT_103b8c9d0 = "!hkpBallAndSocketConstraintData";
  _DAT_103b8c9d8 = FUN_100837690;
  _DAT_103b8c9e0 = FUN_1008376b0;
  _DAT_103b8c9e8 = &PTR_FUN_100dc3ea0;
  _DAT_103b8c9f0 = 0x70;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

