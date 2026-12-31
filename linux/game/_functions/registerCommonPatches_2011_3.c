// registerCommonPatches_2011_3(hkVersionPatchManager&)  Linux 0x119ef00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerCommonPatches_2011_3(hkVersionPatchManager&) */

void registerCommonPatches_2011_3(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_04870730 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870730);
    if (iVar1 != 0) {
      _DAT_020a21e0 = 0;
      _DAT_020a21e8 = "hkxSplineControlPoint";
      __cxa_guard_release(&DAT_04870730);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a21e0);
  if (DAT_04870738 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870738);
    if (iVar1 != 0) {
      _DAT_020a2220 = 0;
      _DAT_020a2228 = "hkxSpline";
      __cxa_guard_release(&DAT_04870738);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2220);
  if (DAT_04870740 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870740);
    if (iVar1 != 0) {
      _DAT_020a2260 = "hkxScene";
      _DAT_020a2268 = "hkxScene";
      __cxa_guard_release(&DAT_04870740);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2260);
  if (DAT_04870748 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870748);
    if (iVar1 != 0) {
      _DAT_020a22a0 = "hkxMaterial";
      _DAT_020a22a8 = "hkxMaterial";
      __cxa_guard_release(&DAT_04870748);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a22a0);
  if (DAT_04870750 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870750);
    if (iVar1 != 0) {
      _DAT_020a22e0 = "hkxMaterial";
      _DAT_020a22e8 = "hkxMaterial";
      __cxa_guard_release(&DAT_04870750);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a22e0);
  if (DAT_04870758 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870758);
    if (iVar1 != 0) {
      _DAT_020a2320 = 0;
      _DAT_020a2328 = "hkxVertexAnimation";
      __cxa_guard_release(&DAT_04870758);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2320);
  if (DAT_04870760 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870760);
    if (iVar1 != 0) {
      _DAT_020a2360 = 0;
      _DAT_020a2368 = "hkxVertexAnimationUsageMap";
      __cxa_guard_release(&DAT_04870760);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2360);
  if (DAT_04870768 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870768);
    if (iVar1 != 0) {
      _DAT_020a23a0 = "hkxNode";
      _DAT_020a23a8 = "hkxNode";
      __cxa_guard_release(&DAT_04870768);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a23a0);
  if (DAT_04870770 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870770);
    if (iVar1 != 0) {
      _DAT_020a23e0 = "hkxMeshSection";
      _DAT_020a23e8 = "hkxMeshSection";
      __cxa_guard_release(&DAT_04870770);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a23e0);
  if (DAT_04870778 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870778);
    if (iVar1 != 0) {
      _DAT_020a2420 = 0;
      _DAT_020a2428 = "hkAabb16";
      __cxa_guard_release(&DAT_04870778);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2420);
  if (DAT_04870780 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870780);
    if (iVar1 != 0) {
      _DAT_020a2460 = 0;
      _DAT_020a2468 = "hkCompressedMassProperties";
      __cxa_guard_release(&DAT_04870780);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2460);
  if (DAT_04870788 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870788);
    if (iVar1 != 0) {
      _DAT_020a24a0 = 0;
      _DAT_020a24a8 = "hkScriptableAttribute";
      __cxa_guard_release(&DAT_04870788);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a24a0);
  if (DAT_04870790 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870790);
    if (iVar1 != 0) {
      _DAT_020a24e0 = 0;
      _DAT_020a24e8 = "hkPackedVector8_3";
      __cxa_guard_release(&DAT_04870790);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a24e0);
  if (DAT_04870798 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870798);
    if (iVar1 != 0) {
      _DAT_020a2520 = 0;
      _DAT_020a2528 = "hkSymmetricMatrix3";
      __cxa_guard_release(&DAT_04870798);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2520);
  if (DAT_048707a0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048707a0);
    if (iVar1 != 0) {
      _DAT_020a2560 = "hkxLight";
      _DAT_020a2568 = "hkxLight";
      __cxa_guard_release(&DAT_048707a0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2560);
  if (DAT_048707a8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048707a8);
    if (iVar1 != 0) {
      _DAT_020a25a0 = "hkxNode";
      _DAT_020a25a8 = "hkxNode";
      __cxa_guard_release(&DAT_048707a8);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a25a0);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a25a0);
  return;
}

