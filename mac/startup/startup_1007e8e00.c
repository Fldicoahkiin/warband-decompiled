// FUN_1007e8e00  macOS 0x1007e8e00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007e8e00(void)

{
  undefined *puVar1;
  undefined8 local_58 [8];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b87068,"hkpListShapeBreakableMaterial",&DAT_103b87ae0,0x38,0,0,0,0,0,0,0,0,0
                ,0);
  FUN_1007c4c20(local_58,0);
  _DAT_103b870b8 = "hkpListShapeBreakableMaterial";
  _DAT_103b870c0 = "!hkpListShapeBreakableMaterial";
  _DAT_103b870c8 = thunk_FUN_1007c4c20;
  _DAT_103b870d0 = FUN_1007e8df0;
  _DAT_103b870d8 = local_58[0];
  _DAT_103b870e0 = 0x38;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

