// FUN_100836a60  macOS 0x100836a60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100836a60(void)

{
  undefined *puVar1;
  undefined1 local_188 [368];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8c728,"hkpDeformableFixedConstraintDataAtoms",0,0x150,0,0,0,0,
                &PTR_s_transforms_100dc3de0,3,0,0,0,0);
  _DAT_103b8c778 = "hkpDeformableFixedConstraintDataAtoms";
  _DAT_103b8c780 = "!hkpDeformableFixedConstraintData::Atoms";
  _DAT_103b8c788 = FUN_100836a10;
  _DAT_103b8c790 = FUN_100836a20;
  _DAT_103b8c798 = 0;
  _DAT_103b8c7a0 = 0x150;
  FUN_10080e1c0(&DAT_103b8c7a8,"hkpDeformableFixedConstraintData",&DAT_103b8ce48,0x170,0,0,0,0,
                &PTR_s_atoms_100dc3e60,1,0,0,0,0);
  FUN_1008351c0(local_188,0);
  _DAT_103b8c7f8 = "hkpDeformableFixedConstraintData";
  _DAT_103b8c800 = "!hkpDeformableFixedConstraintData";
  _DAT_103b8c808 = FUN_100836a30;
  _DAT_103b8c810 = FUN_100836a50;
  _DAT_103b8c818 = &PTR_FUN_100dc4cb0;
  _DAT_103b8c820 = 0x170;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

