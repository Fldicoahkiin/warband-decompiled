// registerPhysicsConstraintPatches_2014_1(hkVersionPatchManager&)  macOS 0x10003e780

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10003e780(undefined8 param_1)

{
  int iVar1;
  
  if (DAT_1012c6f18 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1012c6f18);
    if (iVar1 != 0) {
      _DAT_1012c6ef0 = "hkpAngConstraintAtom";
      pcRam00000001012c6ef8 = "hkpAngConstraintAtom";
      _DAT_1012c6f00 = 0;
      _DAT_1012c6f04 = 1;
      _DAT_1012c6f08 = &DAT_100c1b020;
      _DAT_1012c6f10 = 3;
      ___cxa_guard_release(&DAT_1012c6f18);
    }
  }
  FUN_100862d70(param_1,&DAT_1012c6ef0);
  if (DAT_1012c6f48 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1012c6f48);
    if (iVar1 != 0) {
      _DAT_1012c6f20 = "hkpAngLimitConstraintAtom";
      pcRam00000001012c6f28 = "hkpAngLimitConstraintAtom";
      _DAT_1012c6f30 = 0;
      _DAT_1012c6f34 = 1;
      _DAT_1012c6f38 = &DAT_100c1b060;
      _DAT_1012c6f40 = 3;
      ___cxa_guard_release(&DAT_1012c6f48);
    }
  }
  FUN_100862d70(param_1,&DAT_1012c6f20);
  if (DAT_1012c6f78 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1012c6f78);
    if (iVar1 != 0) {
      _DAT_1012c6f50 = "hkpConeLimitConstraintAtom";
      pcRam00000001012c6f58 = "hkpConeLimitConstraintAtom";
      _DAT_1012c6f60 = 0;
      _DAT_1012c6f64 = 1;
      _DAT_1012c6f68 = &DAT_100c1b0a0;
      _DAT_1012c6f70 = 1;
      ___cxa_guard_release(&DAT_1012c6f78);
    }
  }
  FUN_100862d70(param_1,&DAT_1012c6f50);
  if (DAT_1012c6fa8 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1012c6fa8);
    if (iVar1 != 0) {
      _DAT_1012c6f80 = "hkpTwistLimitConstraintAtom";
      pcRam00000001012c6f88 = "hkpTwistLimitConstraintAtom";
      _DAT_1012c6f90 = 0;
      _DAT_1012c6f94 = 1;
      _DAT_1012c6f98 = &DAT_100c1b0c0;
      _DAT_1012c6fa0 = 1;
      ___cxa_guard_release(&DAT_1012c6fa8);
    }
  }
  FUN_100862d70(param_1,&DAT_1012c6f80);
  if (DAT_1012c6fd8 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1012c6fd8);
    if (iVar1 != 0) {
      _DAT_1012c6fb0 = "hkpStiffSpringConstraintAtom";
      pcRam00000001012c6fb8 = "hkpStiffSpringConstraintAtom";
      _DAT_1012c6fc0 = 1;
      _DAT_1012c6fc4 = 2;
      _DAT_1012c6fc8 = &DAT_100c1b0e0;
      _DAT_1012c6fd0 = 2;
      ___cxa_guard_release(&DAT_1012c6fd8);
    }
  }
  FUN_100862d70(param_1,&DAT_1012c6fb0);
  if (DAT_1012c7008 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1012c7008);
    if (iVar1 != 0) {
      _DAT_1012c6fe0 = 0;
      _DAT_1012c6fe8 = "hkpEllipticalLimitConstraintAtom";
      _DAT_1012c6ff0 = 0xffffffff;
      _DAT_1012c6ff4 = 0;
      _DAT_1012c6ff8 = &DAT_100c1b110;
      _DAT_1012c7000 = 0xf;
      ___cxa_guard_release(&DAT_1012c7008);
    }
  }
  FUN_100862d70(param_1,&DAT_1012c6fe0);
  if (DAT_1012c7038 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1012c7038);
    if (iVar1 != 0) {
      _DAT_1012c7010 = 0;
      _DAT_1012c7018 = "hkp6DofConstraintDataBlueprints";
      _DAT_1012c7020 = 0xffffffff;
      _DAT_1012c7024 = 0;
      _DAT_1012c7028 = &DAT_100c1b210;
      _DAT_1012c7030 = 0x16;
      ___cxa_guard_release(&DAT_1012c7038);
    }
  }
  FUN_100862d70(param_1,&DAT_1012c7010);
  if (DAT_1012c7068 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1012c7068);
    if (iVar1 != 0) {
      _DAT_1012c7040 = 0;
      _DAT_1012c7048 = "hkp6DofConstraintData";
      _DAT_1012c7050 = 0xffffffff;
      _DAT_1012c7054 = 0;
      _DAT_1012c7058 = &DAT_100c1b380;
      _DAT_1012c7060 = 10;
      ___cxa_guard_release(&DAT_1012c7068);
    }
  }
  FUN_100862d70(param_1,&DAT_1012c7040);
  return;
}

