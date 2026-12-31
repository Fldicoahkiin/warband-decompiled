// registerCollidePatches_2012_1(hkVersionPatchManager&)  Linux 0x11b9500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerCollidePatches_2012_1(hkVersionPatchManager&) */

void registerCollidePatches_2012_1(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_04871090 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871090);
    if (iVar1 != 0) {
      _DAT_020a6680 = "hkcdStaticMeshTreeBaseSection";
      _DAT_020a6688 = "hkcdStaticMeshTreeBaseSection";
      __cxa_guard_release(&DAT_04871090);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6680);
  if (DAT_04871098 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871098);
    if (iVar1 != 0) {
      _DAT_020a66c0 = 0;
      _DAT_020a66c8 = "hkcdStaticPvs";
      __cxa_guard_release(&DAT_04871098);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a66c0);
  if (DAT_048710a0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048710a0);
    if (iVar1 != 0) {
      _DAT_020a6700 = 0;
      _DAT_020a6708 = "hkcdStaticPvsBlockHeader";
      __cxa_guard_release(&DAT_048710a0);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6700);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6700);
  return;
}

