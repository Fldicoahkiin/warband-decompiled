// registerCollidePatches_2012_2(hkVersionPatchManager&)  Linux 0x11b9620

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerCollidePatches_2012_2(hkVersionPatchManager&) */

void registerCollidePatches_2012_2(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_048710b0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048710b0);
    if (iVar1 != 0) {
      _DAT_020a6740 = "hkaiStaticTree";
      _DAT_020a6748 = "hkcdStaticAabbTree";
      __cxa_guard_release(&DAT_048710b0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6740);
  if (DAT_048710b8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048710b8);
    if (iVar1 != 0) {
      _DAT_020a6780 = "hkaiDynamicTree";
      _DAT_020a6788 = "hkcdDynamicAabbTree";
      __cxa_guard_release(&DAT_048710b8);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6780);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6780);
  return;
}

