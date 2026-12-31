// FUN_10083cc30  macOS 0x10083cc30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10083cc30(void)

{
  undefined *puVar1;
  undefined1 local_108 [240];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8ccc8,"hkpWheelFrictionConstraintDataRuntime",0,1,0,0,0,0,0,0,0,0,0,0);
  _DAT_103b8cd18 = "hkpWheelFrictionConstraintDataRuntime";
  _DAT_103b8cd20 = "!hkpWheelFrictionConstraintData::Runtime";
  _DAT_103b8cd28 = 0;
  _DAT_103b8cd30 = FUN_10083cba0;
  _DAT_103b8cd38 = 0;
  _DAT_103b8cd40 = 1;
  FUN_10080e1c0(&DAT_103b8cd48,"hkpWheelFrictionConstraintDataAtoms",0,0xd0,0,0,0,0,
                &PTR_s_transforms_100dc4f70,2,0,0,0,0);
  _DAT_103b8cd98 = "hkpWheelFrictionConstraintDataAtoms";
  _DAT_103b8cda0 = "!hkpWheelFrictionConstraintData::Atoms";
  _DAT_103b8cda8 = FUN_10083cbb0;
  _DAT_103b8cdb0 = FUN_10083cbd0;
  _DAT_103b8cdb8 = 0;
  _DAT_103b8cdc0 = 0xd0;
  FUN_10080e1c0(&DAT_103b8cdc8,"hkpWheelFrictionConstraintData",&DAT_103b8ce48,0xf0,0,0,0,0,
                &PTR_s_atoms_100dc4fc0,1,0,0,0,0);
  FUN_1008351c0(local_108,0);
  _DAT_103b8ce18 = "hkpWheelFrictionConstraintData";
  _DAT_103b8ce20 = "!hkpWheelFrictionConstraintData";
  _DAT_103b8ce28 = FUN_10083cbe0;
  _DAT_103b8ce30 = FUN_10083cc20;
  _DAT_103b8ce38 = &PTR_FUN_100dc25e0;
  _DAT_103b8ce40 = 0xf0;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

