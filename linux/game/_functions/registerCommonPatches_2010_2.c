// registerCommonPatches_2010_2(hkVersionPatchManager&)  Linux 0x119e3b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerCommonPatches_2010_2(hkVersionPatchManager&) */

void registerCommonPatches_2010_2(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_04870640 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870640);
    if (iVar1 != 0) {
      _DAT_020a1b20 = 0;
      _DAT_020a1b28 = "hkFourTransposedPoints";
      __cxa_guard_release(&DAT_04870640);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a1b20);
  if (DAT_04870648 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870648);
    if (iVar1 != 0) {
      _DAT_020a1b60 = "hkHalf8";
      _DAT_020a1b68 = "hkHalf8";
      __cxa_guard_release(&DAT_04870648);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a1b60);
  if (DAT_04870650 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870650);
    if (iVar1 != 0) {
      _DAT_020a1ba0 = "hkxMaterial";
      _DAT_020a1ba8 = "hkxMaterial";
      __cxa_guard_release(&DAT_04870650);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a1ba0);
  if (DAT_04870658 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870658);
    if (iVar1 != 0) {
      _DAT_020a1be0 = "hkMemoryResourceHandle";
      _DAT_020a1be8 = "hkMemoryResourceHandle";
      __cxa_guard_release(&DAT_04870658);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a1be0);
  if (DAT_04870660 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870660);
    if (iVar1 != 0) {
      _DAT_020a1c20 = "hkxMaterialTextureStage";
      _DAT_020a1c28 = "hkxMaterialTextureStage";
      __cxa_guard_release(&DAT_04870660);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a1c20);
  if (DAT_04870668 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870668);
    if (iVar1 != 0) {
      _DAT_020a1c60 = "hkxMeshSection";
      _DAT_020a1c68 = "hkxMeshSection";
      __cxa_guard_release(&DAT_04870668);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a1c60);
  if (DAT_04870670 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870670);
    if (iVar1 != 0) {
      _DAT_020a1ca0 = "hkRootLevelContainerNamedVariant";
      _DAT_020a1ca8 = "hkRootLevelContainerNamedVariant";
      __cxa_guard_release(&DAT_04870670);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a1ca0);
  if (DAT_04870678 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870678);
    if (iVar1 != 0) {
      _DAT_020a1ce0 = "hkxAttribute";
      _DAT_020a1ce8 = "hkxAttribute";
      __cxa_guard_release(&DAT_04870678);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a1ce0);
  if (DAT_04870680 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870680);
    if (iVar1 != 0) {
      _DAT_020a1d20 = "hkxNode";
      _DAT_020a1d28 = "hkxNode";
      __cxa_guard_release(&DAT_04870680);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a1d20);
  if (DAT_04870688 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870688);
    if (iVar1 != 0) {
      _DAT_020a1d60 = "hkxAttributeHolder";
      _DAT_020a1d68 = "hkxAttributeHolder";
      __cxa_guard_release(&DAT_04870688);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a1d60);
  if (DAT_04870690 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870690);
    if (iVar1 != 0) {
      _DAT_020a1da0 = "hkIndexedTransformSet";
      _DAT_020a1da8 = "hkIndexedTransformSet";
      __cxa_guard_release(&DAT_04870690);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a1da0);
  if (DAT_04870698 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870698);
    if (iVar1 != 0) {
      _DAT_020a1de0 = "hkClass";
      _DAT_020a1de8 = "hkClass";
      __cxa_guard_release(&DAT_04870698);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a1de0);
  if (DAT_048706a0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048706a0);
    if (iVar1 != 0) {
      _DAT_020a1e20 = "hkMemoryMeshMaterial";
      _DAT_020a1e28 = "hkMemoryMeshMaterial";
      __cxa_guard_release(&DAT_048706a0);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a1e20);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a1e20);
  return;
}

