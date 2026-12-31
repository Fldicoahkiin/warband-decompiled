// registerPhysicsPatches_2012_1(hkVersionPatchManager&)  Linux 0x11bdfc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerPhysicsPatches_2012_1(hkVersionPatchManager&) */

void registerPhysicsPatches_2012_1(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_048714f0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048714f0);
    if (iVar1 != 0) {
      _DAT_020a8800 = "hkpBallSocketConstraintAtom";
      _DAT_020a8808 = "hkpBallSocketConstraintAtom";
      __cxa_guard_release(&DAT_048714f0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8800);
  if (DAT_048714f8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048714f8);
    if (iVar1 != 0) {
      _DAT_020a8840 = 0;
      _DAT_020a8848 = "hkpLinearClearanceConstraintData";
      __cxa_guard_release(&DAT_048714f8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8840);
  if (DAT_04871500 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871500);
    if (iVar1 != 0) {
      _DAT_020a8880 = 0;
      _DAT_020a8888 = "hkpLinearClearanceConstraintDataAtoms";
      __cxa_guard_release(&DAT_04871500);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8880);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8880);
  return;
}

