// FUN_1007ec8c0  macOS 0x1007ec8c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007ec8c0(void)

{
  undefined *puVar1;
  undefined8 local_58 [8];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b87358,"hkpStaticCompoundShapeBreakableMaterial",&DAT_103b87ae0,0x38,0,0,0,0
                ,0,0,0,0,0,0);
  FUN_1007d5470(local_58,0);
  _DAT_103b873a8 = "hkpStaticCompoundShapeBreakableMaterial";
  _DAT_103b873b0 = "!hkpStaticCompoundShapeBreakableMaterial";
  _DAT_103b873b8 = thunk_FUN_1007d5470;
  _DAT_103b873c0 = FUN_1007ec8b0;
  _DAT_103b873c8 = local_58[0];
  _DAT_103b873d0 = 0x38;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

