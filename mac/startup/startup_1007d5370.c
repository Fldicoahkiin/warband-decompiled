// FUN_1007d5370  macOS 0x1007d5370

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007d5370(void)

{
  undefined *puVar1;
  undefined8 local_38 [4];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b86700,"hkpSimpleBreakableMaterial",&DAT_103b86c18,0x20,0,0,0,0,0,0,0,0,0,0)
  ;
  FUN_1007e2c20(local_38,0);
  _DAT_103b86750 = "hkpSimpleBreakableMaterial";
  _DAT_103b86758 = "!hkpSimpleBreakableMaterial";
  _DAT_103b86760 = thunk_FUN_1007e2c20;
  _DAT_103b86768 = FUN_1007d5360;
  _DAT_103b86770 = local_38[0];
  _DAT_103b86778 = 0x20;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

