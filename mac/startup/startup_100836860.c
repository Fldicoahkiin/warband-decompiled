// FUN_100836860  macOS 0x100836860

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100836860(void)

{
  undefined *puVar1;
  undefined8 local_2c8 [86];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8c628,"hkp6DofConstraintDataBlueprints",0,0x200,0,0,0,0,
                &PTR_s_linearIsFixed_100dc3a50,0xc,0,0,0,0);
  _DAT_103b8c678 = "hkp6DofConstraintDataBlueprints";
  _DAT_103b8c680 = "!hkp6DofConstraintData::Blueprints";
  _DAT_103b8c688 = thunk_FUN_10083d1a0;
  _DAT_103b8c690 = FUN_100836830;
  _DAT_103b8c698 = 0;
  _DAT_103b8c6a0 = 0x200;
  FUN_10080e1c0(&DAT_103b8c6a8,"hkp6DofConstraintData",&DAT_103b8ce48,0x2b0,0,0,
                &PTR_s_MotorIndex_100dc3d90,2,&PTR_s_blueprints_100dc3c30,6,0,0,0,0);
  FUN_10083d6a0(local_2c8,0);
  _DAT_103b8c6f8 = "hkp6DofConstraintData";
  _DAT_103b8c700 = "!hkp6DofConstraintData";
  _DAT_103b8c708 = thunk_FUN_10083d6a0;
  _DAT_103b8c710 = FUN_100836850;
  _DAT_103b8c718 = local_2c8[0];
  _DAT_103b8c720 = 0x2b0;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

