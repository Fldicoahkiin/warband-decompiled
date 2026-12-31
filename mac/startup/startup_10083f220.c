// FUN_10083f220  macOS 0x10083f220

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10083f220(void)

{
  undefined *puVar1;
  undefined **local_138 [4];
  undefined1 local_118 [256];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8d270,"hkpPrismaticConstraintDataAtoms",0,0x100,0,0,&PTR_s_Axis_100dc58a0,1
                ,&PTR_s_transforms_100dc5730,7,0,0,0,0);
  _DAT_103b8d2c0 = "hkpPrismaticConstraintDataAtoms";
  _DAT_103b8d2c8 = "!hkpPrismaticConstraintData::Atoms";
  _DAT_103b8d2d0 = thunk_FUN_100837000;
  _DAT_103b8d2d8 = FUN_10083f1d0;
  _DAT_103b8d2e0 = 0;
  _DAT_103b8d2e8 = 0x100;
  FUN_10080e1c0(&DAT_103b8d2f0,"hkpPrismaticConstraintData",&DAT_103b8ce48,0x120,0,0,0,0,
                &PTR_s_atoms_100dc5850,1,0,0,0,0);
  FUN_1008351c0(local_138,0);
  local_138[0] = &PTR_FUN_100dc3fb0;
  FUN_100837000(local_118,0);
  _DAT_103b8d340 = "hkpPrismaticConstraintData";
  _DAT_103b8d348 = "!hkpPrismaticConstraintData";
  _DAT_103b8d350 = FUN_10083f1e0;
  _DAT_103b8d358 = FUN_10083f210;
  _DAT_103b8d360 = local_138[0];
  _DAT_103b8d368 = 0x120;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

