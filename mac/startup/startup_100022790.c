// FUN_100022790  macOS 0x100022790

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100022790(void)

{
  undefined *puVar1;
  undefined1 local_f8 [8];
  undefined1 local_f0 [216];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_10388abc8,"hkxScene",&DAT_103b89270,0xf0,0,0,0,0,&PTR_s_modeller_100c15240,0xf,
                &DAT_100af20d4,0,0,2);
  FUN_100816c00(local_f8,0);
  FUN_100816c00(local_f0,0);
  _DAT_10388ac18 = "hkxScene";
  _DAT_10388ac20 = "!hkxScene";
  _DAT_10388ac28 = FUN_100022740;
  _DAT_10388ac30 = FUN_100022780;
  _DAT_10388ac38 = &PTR_thunk_FUN_10001c110_100c13ff0;
  _DAT_10388ac40 = 0xf0;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

