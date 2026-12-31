// registerCollidePatches_2013_1(hkVersionPatchManager&)  Linux 0x11b96f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerCollidePatches_2013_1(hkVersionPatchManager&) */

void registerCollidePatches_2013_1(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_048710c0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048710c0);
    if (iVar1 != 0) {
      _DAT_020a67c0 = 0;
      _DAT_020a67c8 = "hkcdFourAabb";
      __cxa_guard_release(&DAT_048710c0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a67c0);
  if (DAT_048710c8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048710c8);
    if (iVar1 != 0) {
      _DAT_020a6800 = 0;
      _DAT_020a6808 = "hkcdAdf";
      __cxa_guard_release(&DAT_048710c8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6800);
  if (DAT_048710d0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048710d0);
    if (iVar1 != 0) {
      _DAT_020a6840 = 0;
      _DAT_020a6848 = "hkcdSimdTree";
      __cxa_guard_release(&DAT_048710d0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6840);
  if (DAT_048710d8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048710d8);
    if (iVar1 != 0) {
      _DAT_020a6880 = 0;
      _DAT_020a6888 = "hkcdSimdTreeNode";
      __cxa_guard_release(&DAT_048710d8);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6880);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6880);
  return;
}

