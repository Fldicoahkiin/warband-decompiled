// FUN_100836660  macOS 0x100836660

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100836660(void)

{
  undefined *puVar1;
  undefined1 local_1a8 [400];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8c528,"hkpWheelConstraintDataAtoms",0,0x150,0,0,&PTR_s_Axis_100dc3a20,1,
                &PTR_s_suspensionBase_100dc3840,7,0,0,0,0);
  _DAT_103b8c578 = "hkpWheelConstraintDataAtoms";
  _DAT_103b8c580 = "!hkpWheelConstraintData::Atoms";
  _DAT_103b8c588 = FUN_100836610;
  _DAT_103b8c590 = FUN_100836620;
  _DAT_103b8c598 = 0;
  _DAT_103b8c5a0 = 0x150;
  FUN_10080e1c0(&DAT_103b8c5a8,"hkpWheelConstraintData",&DAT_103b8ce48,400,0,0,0,0,
                &PTR_s_atoms_100dc3960,3,0,0,0,0);
  FUN_1008351c0(local_1a8,0);
  _DAT_103b8c5f8 = "hkpWheelConstraintData";
  _DAT_103b8c600 = "!hkpWheelConstraintData";
  _DAT_103b8c608 = FUN_100836630;
  _DAT_103b8c610 = FUN_100836650;
  _DAT_103b8c618 = &PTR_FUN_100dc44f0;
  _DAT_103b8c620 = 400;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

