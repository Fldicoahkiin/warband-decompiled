// registerCommonPatches_2011_2(hkVersionPatchManager&)  Linux 0x119ea50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerCommonPatches_2011_2(hkVersionPatchManager&) */

void registerCommonPatches_2011_2(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_048706e0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048706e0);
    if (iVar1 != 0) {
      _DAT_020a1fa0 = 0;
      _DAT_020a1fa8 = "hkSetunsignedinthkContainerHeapAllocatorhkMapOperationsunsignedint";
      __cxa_guard_release(&DAT_048706e0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a1fa0);
  if (DAT_048706e8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048706e8);
    if (iVar1 != 0) {
      _DAT_020a1fe0 = 0;
      _DAT_020a1fe8 = "hkSetUint32";
      __cxa_guard_release(&DAT_048706e8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a1fe0);
  if (DAT_048706f0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048706f0);
    if (iVar1 != 0) {
      _DAT_020a2020 = 0;
      _DAT_020a2028 = "hkxBlob";
      __cxa_guard_release(&DAT_048706f0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2020);
  if (DAT_048706f8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048706f8);
    if (iVar1 != 0) {
      _DAT_020a2060 = 0;
      _DAT_020a2068 = "hkSkinnedMeshShapePart";
      __cxa_guard_release(&DAT_048706f8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2060);
  if (DAT_04870700 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870700);
    if (iVar1 != 0) {
      _DAT_020a20a0 = 0;
      _DAT_020a20a8 = "hkSkinnedMeshShapeBoneSection";
      __cxa_guard_release(&DAT_04870700);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a20a0);
  if (DAT_04870708 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870708);
    if (iVar1 != 0) {
      _DAT_020a20e0 = 0;
      _DAT_020a20e8 = "hkSkinnedMeshShape";
      __cxa_guard_release(&DAT_04870708);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a20e0);
  if (DAT_04870710 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870710);
    if (iVar1 != 0) {
      _DAT_020a2120 = 0;
      _DAT_020a2128 = "hkSkinnedRefMeshShape";
      __cxa_guard_release(&DAT_04870710);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2120);
  if (DAT_04870718 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870718);
    if (iVar1 != 0) {
      _DAT_020a2160 = 0;
      _DAT_020a2168 = "hkStorageSkinnedMeshShape";
      __cxa_guard_release(&DAT_04870718);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2160);
  if (DAT_04870720 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870720);
    if (iVar1 != 0) {
      _DAT_020a21a0 = 0;
      _DAT_020a21a8 = "hkxBlobMeshShape";
      __cxa_guard_release(&DAT_04870720);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a21a0);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a21a0);
  return;
}

