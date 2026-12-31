// FUN_10081ea00  macOS 0x10081ea00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10081ea00(void)

{
  undefined *puVar1;
  undefined1 local_50 [56];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8b328,"hkpMotorAction",&DAT_103b874d8,0x60,0,0,0,0,&PTR_s_axis_100dc0040,4,
                0,0,0,0);
  FUN_100816c00(local_50,0);
  _DAT_103b8b378 = "hkpMotorAction";
  _DAT_103b8b380 = "!hkpMotorAction";
  _DAT_103b8b388 = FUN_10081e9c0;
  _DAT_103b8b390 = FUN_10081e9f0;
  _DAT_103b8b398 = &PTR_thunk_FUN_1007c5450_100dbf4b0;
  _DAT_103b8b3a0 = 0x60;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

