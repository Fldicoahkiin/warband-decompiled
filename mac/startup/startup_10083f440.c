// FUN_10083f440  macOS 0x10083f440

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10083f440(void)

{
  undefined *puVar1;
  undefined1 local_98 [128];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8d370,"hkpStiffSpringConstraintDataAtoms",0,0x60,0,0,0,0,
                &PTR_s_pivots_100dc58d0,3,0,0,0,1);
  _DAT_103b8d3c0 = "hkpStiffSpringConstraintDataAtoms";
  _DAT_103b8d3c8 = "!hkpStiffSpringConstraintData::Atoms";
  _DAT_103b8d3d0 = FUN_10083f3f0;
  _DAT_103b8d3d8 = FUN_10083f400;
  _DAT_103b8d3e0 = 0;
  _DAT_103b8d3e8 = 0x60;
  FUN_10080e1c0(&DAT_103b8d3f0,"hkpStiffSpringConstraintData",&DAT_103b8ce48,0x80,0,0,0,0,
                &PTR_s_atoms_100dc5950,1,0,0,0,0);
  FUN_1008351c0(local_98,0);
  _DAT_103b8d440 = "hkpStiffSpringConstraintData";
  _DAT_103b8d448 = "!hkpStiffSpringConstraintData";
  _DAT_103b8d450 = FUN_10083f410;
  _DAT_103b8d458 = FUN_10083f430;
  _DAT_103b8d460 = &PTR_FUN_100dc47b0;
  _DAT_103b8d468 = 0x80;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

