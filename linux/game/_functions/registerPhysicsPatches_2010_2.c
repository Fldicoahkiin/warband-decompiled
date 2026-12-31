// registerPhysicsPatches_2010_2(hkVersionPatchManager&)  Linux 0x11bbd40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerPhysicsPatches_2010_2(hkVersionPatchManager&) */

void registerPhysicsPatches_2010_2(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_048712b0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048712b0);
    if (iVar1 != 0) {
      _DAT_020a7680 = "hkpConvexVerticesShape";
      _DAT_020a7688 = "hkpConvexVerticesShape";
      __cxa_guard_release(&DAT_048712b0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7680);
  if (DAT_048712b8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048712b8);
    if (iVar1 != 0) {
      _DAT_020a76c0 = "hkpWorldCinfo";
      _DAT_020a76c8 = "hkpWorldCinfo";
      __cxa_guard_release(&DAT_048712b8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a76c0);
  if (DAT_048712c0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048712c0);
    if (iVar1 != 0) {
      _DAT_020a7700 = "hkpCompressedMeshShape";
      _DAT_020a7708 = "hkpCompressedMeshShape";
      __cxa_guard_release(&DAT_048712c0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7700);
  if (DAT_048712c8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048712c8);
    if (iVar1 != 0) {
      _DAT_020a7740 = "hkpCompressedMeshShape";
      _DAT_020a7748 = "hkpCompressedMeshShape";
      __cxa_guard_release(&DAT_048712c8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7740);
  if (DAT_048712d0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048712d0);
    if (iVar1 != 0) {
      _DAT_020a7780 = "hkpExtendedMeshShape";
      _DAT_020a7788 = "hkpExtendedMeshShape";
      __cxa_guard_release(&DAT_048712d0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7780);
  if (DAT_048712d8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048712d8);
    if (iVar1 != 0) {
      _DAT_020a77c8 = 0;
      _DAT_020a77c0 = "hkpConvexVerticesShapeFourVectors";
      __cxa_guard_release(&DAT_048712d8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a77c0);
  if (DAT_048712e0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048712e0);
    if (iVar1 != 0) {
      _DAT_020a7800 = "hkpSimpleContactConstraintDataInfo";
      _DAT_020a7808 = "hkpSimpleContactConstraintDataInfo";
      __cxa_guard_release(&DAT_048712e0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7800);
  if (DAT_048712e8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048712e8);
    if (iVar1 != 0) {
      _DAT_020a7840 = "hkpCompressedMeshShapeConvexPiece";
      _DAT_020a7848 = "hkpCompressedMeshShapeConvexPiece";
      __cxa_guard_release(&DAT_048712e8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7840);
  if (DAT_048712f0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048712f0);
    if (iVar1 != 0) {
      _DAT_020a7880 = "hkpWorldCinfo";
      _DAT_020a7888 = "hkpWorldCinfo";
      __cxa_guard_release(&DAT_048712f0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7880);
  if (DAT_048712f8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048712f8);
    if (iVar1 != 0) {
      _DAT_020a78c0 = "hkpProperty";
      _DAT_020a78c8 = "hkpProperty";
      __cxa_guard_release(&DAT_048712f8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a78c0);
  if (DAT_04871300 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871300);
    if (iVar1 != 0) {
      _DAT_020a7900 = "hkpSampledHeightFieldShape";
      _DAT_020a7908 = "hkpSampledHeightFieldShape";
      __cxa_guard_release(&DAT_04871300);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7900);
  if (DAT_04871308 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871308);
    if (iVar1 != 0) {
      _DAT_020a7940 = 0;
      _DAT_020a7948 = "hkpSampledHeightFieldShapeCoarseMinMaxLevel";
      __cxa_guard_release(&DAT_04871308);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7940);
  if (DAT_04871310 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871310);
    if (iVar1 != 0) {
      _DAT_020a7980 = "hkpWorldCinfo";
      _DAT_020a7988 = "hkpWorldCinfo";
      __cxa_guard_release(&DAT_04871310);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7980);
  if (DAT_04871318 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871318);
    if (iVar1 != 0) {
      _DAT_020a79c0 = "hkpWorldCinfo";
      _DAT_020a79c8 = "hkpWorldCinfo";
      __cxa_guard_release(&DAT_04871318);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a79c0);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a79c0);
  return;
}

