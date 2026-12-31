// registerCommonPatches_2014_1(hkVersionPatchManager&)  Linux 0x11a3280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerCommonPatches_2014_1(hkVersionPatchManager&) */

void registerCommonPatches_2014_1(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_048709a0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048709a0);
    if (iVar1 != 0) {
      _DAT_020a34a8 = 0;
      _DAT_020a34a0 = "hkAabbD";
      __cxa_guard_release(&DAT_048709a0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a34a0);
  if (DAT_048709a8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048709a8);
    if (iVar1 != 0) {
      _DAT_020a34e0 = 0;
      _DAT_020a34e8 = "hkAttributeHideCriteria";
      __cxa_guard_release(&DAT_048709a8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a34e0);
  if (DAT_048709b0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048709b0);
    if (iVar1 != 0) {
      _DAT_020a3520 = "hkDocumentationAttribute";
      _DAT_020a3528 = "hkDocumentationAttribute";
      __cxa_guard_release(&DAT_048709b0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3520);
  if (DAT_048709b8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048709b8);
    if (iVar1 != 0) {
      _DAT_020a3560 = 0;
      _DAT_020a3568 = "hkUuidObject";
      __cxa_guard_release(&DAT_048709b8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3560);
  if (DAT_048709c0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048709c0);
    if (iVar1 != 0) {
      _DAT_020a35a0 = "hkxNode";
      _DAT_020a35a8 = "hkxNode";
      __cxa_guard_release(&DAT_048709c0);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a35a0);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a35a0);
  return;
}

