// FUN_10073bcd0  macOS 0x10073bcd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10073bcd0(void)

{
  undefined *puVar1;
  undefined8 local_58 [8];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b78420,"hkSkinBinding",&DAT_103b77f00,0x38,0,0,0,0,&PTR_s_skin_100db2950,3,0
                ,0,0,0);
  FUN_10072eb00(local_58,0);
  _DAT_103b78470 = "hkSkinBinding";
  _DAT_103b78478 = "!hkSkinBinding";
  _DAT_103b78480 = thunk_FUN_10072eb00;
  _DAT_103b78488 = FUN_10073bcc0;
  _DAT_103b78490 = local_58[0];
  _DAT_103b78498 = 0x38;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

