// registerPhysicsPatches_2013_3(hkVersionPatchManager&)  macOS 0x1002492c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1002492c0(undefined8 param_1)

{
  int iVar1;
  
  if (DAT_10133c158 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_10133c158);
    if (iVar1 != 0) {
      _DAT_10133c130 = "hkpBreakableConstraintData";
      pcRam000000010133c138 = "hkpBreakableConstraintData";
      _DAT_10133c140 = 1;
      _DAT_10133c144 = 2;
      _DAT_10133c148 = &DAT_100c9a670;
      _DAT_10133c150 = 2;
      ___cxa_guard_release(&DAT_10133c158);
    }
  }
  FUN_100862d70(param_1,&DAT_10133c130);
  return;
}

