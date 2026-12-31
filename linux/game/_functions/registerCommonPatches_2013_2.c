// registerCommonPatches_2013_2(hkVersionPatchManager&)  Linux 0x11a2400

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerCommonPatches_2013_2(hkVersionPatchManager&) */

void registerCommonPatches_2013_2(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_04870920 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870920);
    if (iVar1 != 0) {
      _DAT_020a30e0 = "hkPackfileHeader";
      _DAT_020a30e8 = "hkPackfileHeader";
      __cxa_guard_release(&DAT_04870920);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a30e0);
  if (DAT_04870928 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870928);
    if (iVar1 != 0) {
      _DAT_020a3120 = "hkAabbHalf";
      _DAT_020a3128 = "hkAabbHalf";
      __cxa_guard_release(&DAT_04870928);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3120);
  if (DAT_04870930 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870930);
    if (iVar1 != 0) {
      _DAT_020a3160 = 0;
      _DAT_020a3168 = "hkUuid";
      __cxa_guard_release(&DAT_04870930);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3160);
  if (DAT_04870938 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870938);
    if (iVar1 != 0) {
      _DAT_020a31a0 = "hkUuid";
      _DAT_020a31a8 = "hkUuid";
      __cxa_guard_release(&DAT_04870938);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a31a0);
  if (DAT_04870940 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870940);
    if (iVar1 != 0) {
      _DAT_020a31e0 = "hkUiAttribute";
      _DAT_020a31e8 = "hkUiAttribute";
      __cxa_guard_release(&DAT_04870940);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a31e0);
  if (DAT_04870948 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870948);
    if (iVar1 != 0) {
      _DAT_020a3220 = 0;
      _DAT_020a3228 = "hkAabbD";
      __cxa_guard_release(&DAT_04870948);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3220);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3220);
  return;
}

