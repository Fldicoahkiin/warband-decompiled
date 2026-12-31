// registerPhysicsPatches_2011_2(hkVersionPatchManager&)  Linux 0x11bd180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerPhysicsPatches_2011_2(hkVersionPatchManager&) */

void registerPhysicsPatches_2011_2(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_048713f0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048713f0);
    if (iVar1 != 0) {
      _DAT_020a8040 = 0;
      _DAT_020a8048 = "hkpShapeBase";
      __cxa_guard_release(&DAT_048713f0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8040);
  if (DAT_048713f8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048713f8);
    if (iVar1 != 0) {
      _DAT_020a8080 = "hkpShape";
      _DAT_020a8088 = "hkpShape";
      __cxa_guard_release(&DAT_048713f8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8080);
  if (DAT_04871400 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871400);
    if (iVar1 != 0) {
      _DAT_020a80c0 = "hkpBreakableShape";
      _DAT_020a80c8 = "hkpBreakableShape";
      __cxa_guard_release(&DAT_04871400);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a80c0);
  if (DAT_04871408 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871408);
    if (iVar1 != 0) {
      _DAT_020a8100 = "hkpWorldCinfo";
      _DAT_020a8108 = "hkpWorldCinfo";
      __cxa_guard_release(&DAT_04871408);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8100);
  if (DAT_04871410 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871410);
    if (iVar1 != 0) {
      _DAT_020a8140 = "hkpConvexTransformShape";
      _DAT_020a8148 = "hkpConvexTransformShape";
      __cxa_guard_release(&DAT_04871410);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8140);
  if (DAT_04871418 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871418);
    if (iVar1 != 0) {
      _DAT_020a8180 = "hkpBvCompressedMeshShape";
      _DAT_020a8188 = "hkpBvCompressedMeshShape";
      __cxa_guard_release(&DAT_04871418);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8180);
  if (DAT_04871420 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871420);
    if (iVar1 != 0) {
      _DAT_020a81c0 = "hkpVehicleInstanceWheelInfo";
      _DAT_020a81c8 = "hkpVehicleInstanceWheelInfo";
      __cxa_guard_release(&DAT_04871420);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a81c0);
  if (DAT_04871428 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871428);
    if (iVar1 != 0) {
      _DAT_020a8200 = "hkpVehicleInstance";
      _DAT_020a8208 = "hkpVehicleInstance";
      __cxa_guard_release(&DAT_04871428);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8200);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8200);
  return;
}

