// registerPhysicsConstraintPatches_2013_3(hkVersionPatchManager&)  macOS 0x100202b70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100202b70(undefined8 param_1)

{
  int iVar1;
  
  if (DAT_10132c718 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_10132c718);
    if (iVar1 != 0) {
      _DAT_10132c6f0 = "hkpSetupStabilizationAtom";
      pcRam000000010132c6f8 = "hkpSetupStabilizationAtom";
      _DAT_10132c700 = 2;
      _DAT_10132c704 = 3;
      _DAT_10132c708 = &DAT_100b07290;
      _DAT_10132c710 = 0;
      ___cxa_guard_release(&DAT_10132c718);
    }
  }
  FUN_100862d70(param_1,&DAT_10132c6f0);
  return;
}

