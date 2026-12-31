// registerPhysicsPatches_2014_1(hkVersionPatchManager&)  macOS 0x100050ca0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100050ca0(undefined8 param_1)

{
  int iVar1;
  
  if (DAT_1012c9e88 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1012c9e88);
    if (iVar1 != 0) {
      _DAT_1012c9e60 = "hkpBallSocketChainDataConstraintInfo";
      pcRam00000001012c9e68 = "hkpBallSocketChainDataConstraintInfo";
      _DAT_1012c9e70 = 0;
      _DAT_1012c9e74 = 1;
      _DAT_1012c9e78 = &DAT_100c1eae0;
      _DAT_1012c9e80 = 1;
      ___cxa_guard_release(&DAT_1012c9e88);
    }
  }
  FUN_100862d70(param_1,&DAT_1012c9e60);
  if (DAT_1012c9eb8 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1012c9eb8);
    if (iVar1 != 0) {
      _DAT_1012c9e90 = "hkpBallSocketChainData";
      pcRam00000001012c9e98 = "hkpBallSocketChainData";
      _DAT_1012c9ea0 = 1;
      _DAT_1012c9ea4 = 2;
      _DAT_1012c9ea8 = &DAT_100c1eb00;
      _DAT_1012c9eb0 = 2;
      ___cxa_guard_release(&DAT_1012c9eb8);
    }
  }
  FUN_100862d70(param_1,&DAT_1012c9e90);
  return;
}

