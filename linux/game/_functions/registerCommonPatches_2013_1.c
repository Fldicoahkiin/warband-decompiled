// registerCommonPatches_2013_1(hkVersionPatchManager&)  Linux 0x11a1ab0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerCommonPatches_2013_1(hkVersionPatchManager&) */

void registerCommonPatches_2013_1(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_048708b0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048708b0);
    if (iVar1 != 0) {
      _DAT_020a2da0 = 0;
      _DAT_020a2da8 = "hkBitFieldStoragehkArrayunsignedinthkContainerHeapAllocator";
      __cxa_guard_release(&DAT_048708b0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2da0);
  if (DAT_048708b8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048708b8);
    if (iVar1 != 0) {
      _DAT_020a2de0 = 0;
      _DAT_020a2de8 = "hkBitFieldBasehkBitFieldStoragehkArrayunsignedinthkContainerHeapAllocator";
      __cxa_guard_release(&DAT_048708b8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2de0);
  if (DAT_048708c0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048708c0);
    if (iVar1 != 0) {
      _DAT_020a2e20 = "hkBitField";
      _DAT_020a2e28 = "hkBitField_new";
      __cxa_guard_release(&DAT_048708c0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2e20);
  if (DAT_048708c8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048708c8);
    if (iVar1 != 0) {
      _DAT_020a2e60 = 0;
      _DAT_020a2e68 = "hkOffsetBitFieldStoragehkArrayunsignedinthkContainerHeapAllocator";
      __cxa_guard_release(&DAT_048708c8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2e60);
  if (DAT_048708d0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048708d0);
    if (iVar1 != 0) {
      _DAT_020a2ea0 = 0;
      _DAT_020a2ea8 =
           "hkBitFieldBasehkOffsetBitFieldStoragehkArrayunsignedinthkContainerHeapAllocator";
      __cxa_guard_release(&DAT_048708d0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2ea0);
  if (DAT_048708d8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048708d8);
    if (iVar1 != 0) {
      _DAT_020a2ee0 = "hkMemoryMeshMaterial";
      _DAT_020a2ee8 = "hkMemoryMeshMaterial";
      __cxa_guard_release(&DAT_048708d8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2ee0);
  if (DAT_048708e0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048708e0);
    if (iVar1 != 0) {
      _DAT_020a2f20 = "hkxMaterial";
      _DAT_020a2f28 = "hkxMaterial";
      __cxa_guard_release(&DAT_048708e0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2f20);
  if (DAT_048708e8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048708e8);
    if (iVar1 != 0) {
      _DAT_020a2f60 = 0;
      _DAT_020a2f68 = "hkMeshTextureRawBufferDescriptor";
      __cxa_guard_release(&DAT_048708e8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2f60);
  if (DAT_048708f0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048708f0);
    if (iVar1 != 0) {
      _DAT_020a2fa0 = 0;
      _DAT_020a2fa8 = "hkOffsetBitField";
      __cxa_guard_release(&DAT_048708f0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2fa0);
  if (DAT_048708f8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048708f8);
    if (iVar1 != 0) {
      _DAT_020a2fe0 = "hkBitField_new";
      _DAT_020a2fe8 = "hkBitField";
      __cxa_guard_release(&DAT_048708f8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2fe0);
  if (DAT_04870900 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870900);
    if (iVar1 != 0) {
      _DAT_020a3020 = "hkPackfileSectionHeader";
      _DAT_020a3028 = "hkPackfileSectionHeader";
      __cxa_guard_release(&DAT_04870900);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3020);
  if (DAT_04870908 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870908);
    if (iVar1 != 0) {
      _DAT_020a3060 = 0;
      _DAT_020a3068 = "hkSetunsignedlonglonghkContainerHeapAllocatorhkMapOperationsunsignedlonglong"
      ;
      __cxa_guard_release(&DAT_04870908);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3060);
  if (DAT_04870910 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870910);
    if (iVar1 != 0) {
      _DAT_020a30a0 = 0;
      _DAT_020a30a8 = "hkSetUint64";
      __cxa_guard_release(&DAT_04870910);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a30a0);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a30a0);
  return;
}

