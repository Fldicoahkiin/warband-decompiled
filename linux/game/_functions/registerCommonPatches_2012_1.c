// registerCommonPatches_2012_1(hkVersionPatchManager&)  Linux 0x119f890

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerCommonPatches_2012_1(hkVersionPatchManager&) */

void registerCommonPatches_2012_1(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_048707b0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048707b0);
    if (iVar1 != 0) {
      _DAT_020a25e0 = "hkxLight";
      _DAT_020a25e8 = "hkxLight";
      __cxa_guard_release(&DAT_048707b0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a25e0);
  if (DAT_048707b8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048707b8);
    if (iVar1 != 0) {
      _DAT_020a2620 = 0;
      _DAT_020a2628 = "hkUFloat8";
      __cxa_guard_release(&DAT_048707b8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2620);
  if (DAT_048707c0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048707c0);
    if (iVar1 != 0) {
      _DAT_020a2660 = "hkContactPointMaterial";
      _DAT_020a2668 = "hkContactPointMaterial";
      __cxa_guard_release(&DAT_048707c0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2660);
  if (DAT_048707c8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048707c8);
    if (iVar1 != 0) {
      _DAT_020a26a0 = "hkMotionState";
      _DAT_020a26a8 = "hkMotionState";
      __cxa_guard_release(&DAT_048707c8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a26a0);
  if (DAT_048707d0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048707d0);
    if (iVar1 != 0) {
      _DAT_020a26e0 = "hkxVertexDescriptionElementDecl";
      _DAT_020a26e8 = "hkxVertexDescriptionElementDecl";
      __cxa_guard_release(&DAT_048707d0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a26e0);
  if (DAT_048707d8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048707d8);
    if (iVar1 != 0) {
      _DAT_020a2720 = "hkxMeshSection";
      _DAT_020a2728 = "hkxMeshSection";
      __cxa_guard_release(&DAT_048707d8);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2720);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2720);
  return;
}

