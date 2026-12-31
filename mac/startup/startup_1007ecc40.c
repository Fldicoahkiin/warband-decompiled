// FUN_1007ecc40  macOS 0x1007ecc40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007ecc40(void)

{
  undefined *puVar1;
  undefined8 local_58 [8];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b87528,"hkpExtendedMeshShapeBreakableMaterial",&DAT_103b87ae0,0x38,0,0,0,0,0
                ,0,0,0,0,0);
  FUN_1007a9ca0(local_58,0);
  _DAT_103b87578 = "hkpExtendedMeshShapeBreakableMaterial";
  _DAT_103b87580 = "!hkpExtendedMeshShapeBreakableMaterial";
  _DAT_103b87588 = thunk_FUN_1007a9ca0;
  _DAT_103b87590 = FUN_1007ecc30;
  _DAT_103b87598 = local_58[0];
  _DAT_103b875a0 = 0x38;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

