// registerPhysicsConstraintPatches_2013_2(hkVersionPatchManager&)  macOS 0x1005a1d00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1005a1d00(undefined8 param_1)

{
  int iVar1;
  
  if (DAT_1013f8f18 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1013f8f18);
    if (iVar1 != 0) {
      _DAT_1013f8ef0 = 0;
      _DAT_1013f8ef8 = "hkpWrappedConstraintData";
      _DAT_1013f8f00 = 0xffffffff;
      _DAT_1013f8f04 = 0;
      _DAT_1013f8f08 = &DAT_100d5f410;
      _DAT_1013f8f10 = 5;
      ___cxa_guard_release(&DAT_1013f8f18);
    }
  }
  FUN_100862d70(param_1,&DAT_1013f8ef0);
  return;
}

