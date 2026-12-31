// registerCommonPatches_2011_1(hkVersionPatchManager&)  Linux 0x119e870

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerCommonPatches_2011_1(hkVersionPatchManager&) */

void registerCommonPatches_2011_1(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_048706b0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048706b0);
    if (iVar1 != 0) {
      _DAT_020a1e68 = 0;
      _DAT_020a1e60 = "hkHalf8";
      __cxa_guard_release(&DAT_048706b0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a1e60);
  if (DAT_048706b8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048706b8);
    if (iVar1 != 0) {
      _DAT_020a1ea0 = 0;
      _DAT_020a1ea8 = "hkRefCountedPropertiesEntry";
      __cxa_guard_release(&DAT_048706b8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a1ea0);
  if (DAT_048706c0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048706c0);
    if (iVar1 != 0) {
      _DAT_020a1ee0 = 0;
      _DAT_020a1ee8 = "hkRefCountedProperties";
      __cxa_guard_release(&DAT_048706c0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a1ee0);
  if (DAT_048706c8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048706c8);
    if (iVar1 != 0) {
      _DAT_020a1f20 = 0;
      _DAT_020a1f28 = "hkFloat16";
      __cxa_guard_release(&DAT_048706c8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a1f20);
  if (DAT_048706d0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048706d0);
    if (iVar1 != 0) {
      _DAT_020a1f60 = 0;
      _DAT_020a1f68 = "hkFloat16Transform";
      __cxa_guard_release(&DAT_048706d0);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a1f60);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a1f60);
  return;
}

