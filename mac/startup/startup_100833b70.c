// FUN_100833b70  macOS 0x100833b70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100833b70(void)

{
  undefined *puVar1;
  undefined1 local_b8 [160];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8bd58,"hkpRotationalConstraintDataAtoms",0,0x80,0,0,0,0,
                &PTR_s_rotations_100dc26e0,2,0,0,0,0);
  _DAT_103b8bda8 = "hkpRotationalConstraintDataAtoms";
  _DAT_103b8bdb0 = "!hkpRotationalConstraintData::Atoms";
  _DAT_103b8bdb8 = FUN_100833b20;
  _DAT_103b8bdc0 = FUN_100833b30;
  _DAT_103b8bdc8 = 0;
  _DAT_103b8bdd0 = 0x80;
  FUN_10080e1c0(&DAT_103b8bdd8,"hkpRotationalConstraintData",&DAT_103b8ce48,0xa0,0,0,0,0,
                &PTR_s_atoms_100dc2730,1,0,0,0,0);
  FUN_1008351c0(local_b8,0);
  _DAT_103b8be28 = "hkpRotationalConstraintData";
  _DAT_103b8be30 = "!hkpRotationalConstraintData";
  _DAT_103b8be38 = FUN_100833b40;
  _DAT_103b8be40 = FUN_100833b60;
  _DAT_103b8be48 = &PTR_FUN_100dc2ee0;
  _DAT_103b8be50 = 0xa0;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

