// registerPhysicsPatches_2012_2(hkVersionPatchManager&)  Linux 0x11be9f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerPhysicsPatches_2012_2(hkVersionPatchManager&) */

void registerPhysicsPatches_2012_2(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_04871510 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871510);
    if (iVar1 != 0) {
      _DAT_020a88c0 = "hkpDeformableLinConstraintAtom";
      _DAT_020a88c8 = "hkpDeformableLinConstraintAtom";
      __cxa_guard_release(&DAT_04871510);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a88c0);
  if (DAT_04871518 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871518);
    if (iVar1 != 0) {
      _DAT_020a8900 = "hkpDeformableAngConstraintAtom";
      _DAT_020a8908 = "hkpDeformableAngConstraintAtom";
      __cxa_guard_release(&DAT_04871518);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8900);
  if (DAT_04871520 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871520);
    if (iVar1 != 0) {
      _DAT_020a8940 = "hkpConvexVerticesShape";
      _DAT_020a8948 = "hkpConvexVerticesShape";
      __cxa_guard_release(&DAT_04871520);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8940);
  if (DAT_04871528 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871528);
    if (iVar1 != 0) {
      _DAT_020a8980 = "hkpConvexVerticesShape";
      _DAT_020a8988 = "hkpConvexVerticesShape";
      __cxa_guard_release(&DAT_04871528);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8980);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8980);
  return;
}

