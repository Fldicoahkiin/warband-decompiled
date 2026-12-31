// registerCommonPatches_700(hkVersionPatchManager&)  Linux 0x11a65d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerCommonPatches_700(hkVersionPatchManager&) */

void registerCommonPatches_700(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_04870be0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870be0);
    if (iVar1 != 0) {
      _DAT_020a4660 = "hkxNode";
      _DAT_020a4668 = "hkxNode";
      __cxa_guard_release(&DAT_04870be0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4660);
  if (DAT_04870be8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870be8);
    if (iVar1 != 0) {
      _DAT_020a46a0 = "hkxSkinBinding";
      _DAT_020a46a8 = "hkxSkinBinding";
      __cxa_guard_release(&DAT_04870be8);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a46a0);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a46a0);
  return;
}

