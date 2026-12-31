// registerPhysicsPatches_2012_1(hkVersionPatchManager&)  macOS 0x100415c30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100415c30(undefined8 param_1)

{
  int iVar1;
  
  if (DAT_1013a1918 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1013a1918);
    if (iVar1 != 0) {
      _DAT_1013a18f0 = "hkpBallSocketConstraintAtom";
      pcRam00000001013a18f8 = "hkpBallSocketConstraintAtom";
      _DAT_1013a1900 = 4;
      _DAT_1013a1904 = 5;
      _DAT_1013a1908 = &DAT_100d04e60;
      _DAT_1013a1910 = 5;
      ___cxa_guard_release(&DAT_1013a1918);
    }
  }
  FUN_100862d70(param_1,&DAT_1013a18f0);
  if (DAT_1013a1948 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1013a1948);
    if (iVar1 != 0) {
      _DAT_1013a1920 = 0;
      _DAT_1013a1928 = "hkpLinearClearanceConstraintData";
      _DAT_1013a1930 = 0xffffffff;
      _DAT_1013a1934 = 0;
      _DAT_1013a1938 = &DAT_100d04ec0;
      _DAT_1013a1940 = 6;
      ___cxa_guard_release(&DAT_1013a1948);
    }
  }
  FUN_100862d70(param_1,&DAT_1013a1920);
  if (DAT_1013a1978 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1013a1978);
    if (iVar1 != 0) {
      _DAT_1013a1950 = 0;
      _DAT_1013a1958 = "hkpLinearClearanceConstraintDataAtoms";
      _DAT_1013a1960 = 0xffffffff;
      _DAT_1013a1964 = 0;
      _DAT_1013a1968 = &DAT_100d04f30;
      _DAT_1013a1970 = 0xf;
      ___cxa_guard_release(&DAT_1013a1978);
    }
  }
  FUN_100862d70(param_1,&DAT_1013a1950);
  return;
}

