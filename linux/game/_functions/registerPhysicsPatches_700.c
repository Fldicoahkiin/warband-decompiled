// registerPhysicsPatches_700(hkVersionPatchManager&)  Linux 0x11c01f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerPhysicsPatches_700(hkVersionPatchManager&) */

void registerPhysicsPatches_700(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_04871720 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871720);
    if (iVar1 != 0) {
      _DAT_020a9880 = "hkpWorldCinfo";
      _DAT_020a9888 = "hkpWorldCinfo";
      __cxa_guard_release(&DAT_04871720);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9880);
  if (DAT_04871728 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871728);
    if (iVar1 != 0) {
      _DAT_020a98c0 = "hkpWorldCinfo";
      _DAT_020a98c8 = "hkpWorldCinfo";
      __cxa_guard_release(&DAT_04871728);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a98c0);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a98c0);
  return;
}

