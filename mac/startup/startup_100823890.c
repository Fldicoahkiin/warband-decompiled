// FUN_100823890  macOS 0x100823890

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100823890(void)

{
  undefined *puVar1;
  undefined1 local_70 [88];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8b528,"hkpDashpotAction",&DAT_103b859f8,0x80,0,0,0,0,&PTR_s_point_100dc0420
                ,4,0,0,0,0);
  FUN_100816c00(local_70,0);
  _DAT_103b8b578 = "hkpDashpotAction";
  _DAT_103b8b580 = "!hkpDashpotAction";
  _DAT_103b8b588 = FUN_100823850;
  _DAT_103b8b590 = FUN_100823880;
  _DAT_103b8b598 = &PTR_thunk_FUN_10081a800_100dc1480;
  _DAT_103b8b5a0 = 0x80;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

