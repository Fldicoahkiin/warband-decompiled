// registerCommonPatches_2012_2(hkVersionPatchManager&)  Linux 0x11a0f30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerCommonPatches_2012_2(hkVersionPatchManager&) */

void registerCommonPatches_2012_2(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_048707e0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048707e0);
    if (iVar1 != 0) {
      _DAT_020a2760 = "hkxVertexBufferVertexData";
      _DAT_020a2768 = "hkxVertexBufferVertexData";
      __cxa_guard_release(&DAT_048707e0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2760);
  if (DAT_048707e8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048707e8);
    if (iVar1 != 0) {
      _DAT_020a27a0 = "hkxAnimatedQuaternion";
      _DAT_020a27a8 = "hkxAnimatedQuaternion";
      __cxa_guard_release(&DAT_048707e8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a27a0);
  if (DAT_048707f0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048707f0);
    if (iVar1 != 0) {
      _DAT_020a27e0 = "hkxAnimatedMatrix";
      _DAT_020a27e8 = "hkxAnimatedMatrix";
      __cxa_guard_release(&DAT_048707f0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a27e0);
  if (DAT_048707f8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048707f8);
    if (iVar1 != 0) {
      _DAT_020a2820 = "hkxVertexVectorDataChannel";
      _DAT_020a2828 = "hkxVertexVectorDataChannel";
      __cxa_guard_release(&DAT_048707f8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2820);
  if (DAT_04870800 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870800);
    if (iVar1 != 0) {
      _DAT_020a2860 = "hkxAnimatedVector";
      _DAT_020a2868 = "hkxAnimatedVector";
      __cxa_guard_release(&DAT_04870800);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2860);
  if (DAT_04870808 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870808);
    if (iVar1 != 0) {
      _DAT_020a28a0 = "hkSweptTransform";
      _DAT_020a28a8 = "hkSweptTransformf";
      __cxa_guard_release(&DAT_04870808);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a28a0);
  if (DAT_04870810 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870810);
    if (iVar1 != 0) {
      _DAT_020a28e0 = "hkQTransform";
      _DAT_020a28e8 = "hkQTransformf";
      __cxa_guard_release(&DAT_04870810);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a28e0);
  if (DAT_04870818 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870818);
    if (iVar1 != 0) {
      _DAT_020a2920 = "hkFourTransposedPoints";
      _DAT_020a2928 = "hkFourTransposedPointsf";
      __cxa_guard_release(&DAT_04870818);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2920);
  if (DAT_04870820 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870820);
    if (iVar1 != 0) {
      _DAT_020a2960 = "hkMotionState";
      _DAT_020a2968 = "hkMotionState";
      __cxa_guard_release(&DAT_04870820);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2960);
  if (DAT_04870828 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870828);
    if (iVar1 != 0) {
      _DAT_020a29a0 = "hkSkinnedRefMeshShape";
      _DAT_020a29a8 = "hkSkinnedRefMeshShape";
      __cxa_guard_release(&DAT_04870828);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a29a0);
  if (DAT_04870830 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870830);
    if (iVar1 != 0) {
      _DAT_020a29e8 = 0;
      _DAT_020a29e0 = "hkSymmetricMatrix3";
      __cxa_guard_release(&DAT_04870830);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a29e0);
  if (DAT_04870838 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870838);
    if (iVar1 != 0) {
      _DAT_020a2a20 = "hkpPropertyValue";
      _DAT_020a2a28 = "hkSimplePropertyValue";
      __cxa_guard_release(&DAT_04870838);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2a20);
  if (DAT_04870840 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870840);
    if (iVar1 != 0) {
      _DAT_020a2a60 = "hkpProperty";
      _DAT_020a2a68 = "hkSimpleProperty";
      __cxa_guard_release(&DAT_04870840);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2a60);
  if (DAT_04870848 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870848);
    if (iVar1 != 0) {
      _DAT_020a2aa0 = 0;
      _DAT_020a2aa8 = "hkStringObject";
      __cxa_guard_release(&DAT_04870848);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2aa0);
  if (DAT_04870850 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870850);
    if (iVar1 != 0) {
      _DAT_020a2ae0 = 0;
      _DAT_020a2ae8 = "hkSkinnedMeshShapeBoneSet";
      __cxa_guard_release(&DAT_04870850);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2ae0);
  if (DAT_04870858 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870858);
    if (iVar1 != 0) {
      _DAT_020a2b20 = 0;
      _DAT_020a2b28 = "hkSkinBinding";
      __cxa_guard_release(&DAT_04870858);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2b20);
  if (DAT_04870860 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870860);
    if (iVar1 != 0) {
      _DAT_020a2b60 = "hkSkinnedMeshShapePart";
      _DAT_020a2b68 = "hkSkinnedMeshShapePart";
      __cxa_guard_release(&DAT_04870860);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2b60);
  if (DAT_04870868 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870868);
    if (iVar1 != 0) {
      _DAT_020a2ba0 = "hkStorageSkinnedMeshShape";
      _DAT_020a2ba8 = "hkStorageSkinnedMeshShape";
      __cxa_guard_release(&DAT_04870868);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2ba0);
  if (DAT_04870870 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870870);
    if (iVar1 != 0) {
      _DAT_020a2be0 = "hkSkinnedMeshShapeBoneSection";
      _DAT_020a2be8 = "hkSkinnedMeshShapeBoneSection";
      __cxa_guard_release(&DAT_04870870);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2be0);
  if (DAT_04870878 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870878);
    if (iVar1 != 0) {
      _DAT_020a2c20 = "hkGeometry";
      _DAT_020a2c28 = "hkGeometry";
      __cxa_guard_release(&DAT_04870878);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2c20);
  if (DAT_04870880 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870880);
    if (iVar1 != 0) {
      _DAT_020a2c60 = 0;
      _DAT_020a2c68 = "hkIntRealPair";
      __cxa_guard_release(&DAT_04870880);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2c60);
  if (DAT_04870888 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870888);
    if (iVar1 != 0) {
      _DAT_020a2ca0 = 0;
      _DAT_020a2ca8 = "hkSetIntFloatPair";
      __cxa_guard_release(&DAT_04870888);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2ca0);
  if (DAT_04870890 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870890);
    if (iVar1 != 0) {
      _DAT_020a2ce0 = 0;
      _DAT_020a2ce8 = "hkSethkIntRealPairhkContainerHeapAllocatorhkMapOperationshkIntRealPair";
      __cxa_guard_release(&DAT_04870890);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2ce0);
  if (DAT_04870898 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870898);
    if (iVar1 != 0) {
      _DAT_020a2d20 = "hkRefCountedProperties";
      _DAT_020a2d28 = "hkRefCountedProperties";
      __cxa_guard_release(&DAT_04870898);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2d20);
  if (DAT_048708a0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048708a0);
    if (iVar1 != 0) {
      _DAT_020a2d60 = "hkpMassProperties";
      _DAT_020a2d68 = "hkMassProperties";
      __cxa_guard_release(&DAT_048708a0);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2d60);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a2d60);
  return;
}

