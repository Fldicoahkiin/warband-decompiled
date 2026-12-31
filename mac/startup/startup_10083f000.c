// FUN_10083f000  macOS 0x10083f000

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10083f000(void)

{
  undefined *puVar1;
  undefined1 local_d8 [192];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8d170,"hkpCogWheelConstraintDataAtoms",0,0xa0,0,0,0,0,
                &PTR_s_transforms_100dc56b0,2,0,0,0,0);
  _DAT_103b8d1c0 = "hkpCogWheelConstraintDataAtoms";
  _DAT_103b8d1c8 = "!hkpCogWheelConstraintData::Atoms";
  _DAT_103b8d1d0 = FUN_10083efb0;
  _DAT_103b8d1d8 = FUN_10083efc0;
  _DAT_103b8d1e0 = 0;
  _DAT_103b8d1e8 = 0xa0;
  FUN_10080e1c0(&DAT_103b8d1f0,"hkpCogWheelConstraintData",&DAT_103b8ce48,0xc0,0,0,0,0,
                &PTR_s_atoms_100dc5700,1,0,0,0,0);
  FUN_1008351c0(local_d8,0);
  _DAT_103b8d240 = "hkpCogWheelConstraintData";
  _DAT_103b8d248 = "!hkpCogWheelConstraintData";
  _DAT_103b8d250 = FUN_10083efd0;
  _DAT_103b8d258 = FUN_10083eff0;
  _DAT_103b8d260 = &PTR_FUN_100dc3410;
  _DAT_103b8d268 = 0xc0;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

