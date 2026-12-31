// FUN_100835a80  macOS 0x100835a80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100835a80(void)

{
  undefined *puVar1;
  undefined1 local_a8 [144];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8c328,"hkpPulleyConstraintDataAtoms",0,0x70,0,0,0,0,
                &PTR_s_translations_100dc3320,2,0,0,0,0);
  _DAT_103b8c378 = "hkpPulleyConstraintDataAtoms";
  _DAT_103b8c380 = "!hkpPulleyConstraintData::Atoms";
  _DAT_103b8c388 = FUN_100835a30;
  _DAT_103b8c390 = FUN_100835a40;
  _DAT_103b8c398 = 0;
  _DAT_103b8c3a0 = 0x70;
  FUN_10080e1c0(&DAT_103b8c3a8,"hkpPulleyConstraintData",&DAT_103b8ce48,0x90,0,0,0,0,
                &PTR_s_atoms_100dc3370,1,0,0,0,0);
  FUN_1008351c0(local_a8,0);
  _DAT_103b8c3f8 = "hkpPulleyConstraintData";
  _DAT_103b8c400 = "!hkpPulleyConstraintData";
  _DAT_103b8c408 = FUN_100835a50;
  _DAT_103b8c410 = FUN_100835a70;
  _DAT_103b8c418 = &PTR_FUN_100dc3740;
  _DAT_103b8c420 = 0x90;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

