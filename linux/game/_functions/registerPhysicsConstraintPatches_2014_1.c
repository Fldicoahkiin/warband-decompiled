// registerPhysicsConstraintPatches_2014_1(hkVersionPatchManager&)  Linux 0x11ba570

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerPhysicsConstraintPatches_2014_1(hkVersionPatchManager&) */

void registerPhysicsConstraintPatches_2014_1(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_048711e0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048711e0);
    if (iVar1 != 0) {
      _DAT_020a7000 = "hkpAngConstraintAtom";
      _DAT_020a7008 = "hkpAngConstraintAtom";
      __cxa_guard_release(&DAT_048711e0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7000);
  if (DAT_048711e8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048711e8);
    if (iVar1 != 0) {
      _DAT_020a7040 = "hkpAngLimitConstraintAtom";
      _DAT_020a7048 = "hkpAngLimitConstraintAtom";
      __cxa_guard_release(&DAT_048711e8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7040);
  if (DAT_048711f0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048711f0);
    if (iVar1 != 0) {
      _DAT_020a7080 = "hkpConeLimitConstraintAtom";
      _DAT_020a7088 = "hkpConeLimitConstraintAtom";
      __cxa_guard_release(&DAT_048711f0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7080);
  if (DAT_048711f8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048711f8);
    if (iVar1 != 0) {
      _DAT_020a70c0 = "hkpTwistLimitConstraintAtom";
      _DAT_020a70c8 = "hkpTwistLimitConstraintAtom";
      __cxa_guard_release(&DAT_048711f8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a70c0);
  if (DAT_04871200 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871200);
    if (iVar1 != 0) {
      _DAT_020a7100 = "hkpStiffSpringConstraintAtom";
      _DAT_020a7108 = "hkpStiffSpringConstraintAtom";
      __cxa_guard_release(&DAT_04871200);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7100);
  if (DAT_04871208 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871208);
    if (iVar1 != 0) {
      _DAT_020a7140 = 0;
      _DAT_020a7148 = "hkpEllipticalLimitConstraintAtom";
      __cxa_guard_release(&DAT_04871208);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7140);
  if (DAT_04871210 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871210);
    if (iVar1 != 0) {
      _DAT_020a7180 = 0;
      _DAT_020a7188 = "hkp6DofConstraintDataBlueprints";
      __cxa_guard_release(&DAT_04871210);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7180);
  if (DAT_04871218 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871218);
    if (iVar1 != 0) {
      _DAT_020a71c0 = 0;
      _DAT_020a71c8 = "hkp6DofConstraintData";
      __cxa_guard_release(&DAT_04871218);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a71c0);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a71c0);
  return;
}

