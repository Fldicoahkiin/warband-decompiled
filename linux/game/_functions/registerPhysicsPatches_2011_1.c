// registerPhysicsPatches_2011_1(hkVersionPatchManager&)  Linux 0x11bc670

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerPhysicsPatches_2011_1(hkVersionPatchManager&) */

void registerPhysicsPatches_2011_1(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_04871320 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871320);
    if (iVar1 != 0) {
      _DAT_020a7a00 = 0;
      _DAT_020a7a08 = "hkpBreakableBodyController";
      __cxa_guard_release(&DAT_04871320);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7a00);
  if (DAT_04871328 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871328);
    if (iVar1 != 0) {
      _DAT_020a7a40 = 0;
      _DAT_020a7a48 = "hkpBreakableMaterial";
      __cxa_guard_release(&DAT_04871328);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7a40);
  if (DAT_04871330 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871330);
    if (iVar1 != 0) {
      _DAT_020a7a80 = 0;
      _DAT_020a7a88 = "hkpSimpleBreakableMaterial";
      __cxa_guard_release(&DAT_04871330);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7a80);
  if (DAT_04871338 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871338);
    if (iVar1 != 0) {
      _DAT_020a7ac0 = 0;
      _DAT_020a7ac8 = "hkpBreakableMultiMaterialInverseMappingDescriptor";
      __cxa_guard_release(&DAT_04871338);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7ac0);
  if (DAT_04871340 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871340);
    if (iVar1 != 0) {
      _DAT_020a7b00 = 0;
      _DAT_020a7b08 = "hkpBreakableMultiMaterialInverseMapping";
      __cxa_guard_release(&DAT_04871340);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7b00);
  if (DAT_04871348 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871348);
    if (iVar1 != 0) {
      _DAT_020a7b40 = 0;
      _DAT_020a7b48 = "hkpBreakableMultiMaterial";
      __cxa_guard_release(&DAT_04871348);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7b40);
  if (DAT_04871350 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871350);
    if (iVar1 != 0) {
      _DAT_020a7b80 = 0;
      _DAT_020a7b88 = "hkpListShapeBreakableMaterial";
      __cxa_guard_release(&DAT_04871350);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7b80);
  if (DAT_04871358 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871358);
    if (iVar1 != 0) {
      _DAT_020a7bc0 = 0;
      _DAT_020a7bc8 = "hkpExtendedMeshShapeBreakableMaterial";
      __cxa_guard_release(&DAT_04871358);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7bc0);
  if (DAT_04871360 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871360);
    if (iVar1 != 0) {
      _DAT_020a7c00 = 0;
      _DAT_020a7c08 = "hkpStaticCompoundShapeBreakableMaterial";
      __cxa_guard_release(&DAT_04871360);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7c00);
  if (DAT_04871368 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871368);
    if (iVar1 != 0) {
      _DAT_020a7c40 = 0;
      _DAT_020a7c48 = "hkpBreakableShape";
      __cxa_guard_release(&DAT_04871368);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7c40);
  if (DAT_04871370 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871370);
    if (iVar1 != 0) {
      _DAT_020a7c80 = "hkpBreakableBody";
      _DAT_020a7c88 = "hkpBreakableBody";
      __cxa_guard_release(&DAT_04871370);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7c80);
  if (DAT_04871378 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871378);
    if (iVar1 != 0) {
      _DAT_020a7cc8 = 0;
      _DAT_020a7cc0 = "hkpShapeModifier";
      __cxa_guard_release(&DAT_04871378);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7cc0);
  if (DAT_04871380 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871380);
    if (iVar1 != 0) {
      _DAT_020a7d00 = "hkpExtendedMeshShapeSubpart";
      _DAT_020a7d08 = "hkpExtendedMeshShapeSubpart";
      __cxa_guard_release(&DAT_04871380);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7d00);
  if (DAT_04871388 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871388);
    if (iVar1 != 0) {
      _DAT_020a7d40 = "hkpListShapeChildInfo";
      _DAT_020a7d48 = "hkpListShapeChildInfo";
      __cxa_guard_release(&DAT_04871388);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7d40);
  if (DAT_04871390 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871390);
    if (iVar1 != 0) {
      _DAT_020a7d80 = "hkpBvTreeShape";
      _DAT_020a7d88 = "hkpBvTreeShape";
      __cxa_guard_release(&DAT_04871390);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7d80);
  if (DAT_04871398 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871398);
    if (iVar1 != 0) {
      _DAT_020a7dc0 = "hkpConvexTransformShape";
      _DAT_020a7dc8 = "hkpConvexTransformShape";
      __cxa_guard_release(&DAT_04871398);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7dc0);
  if (DAT_048713a0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048713a0);
    if (iVar1 != 0) {
      _DAT_020a7e00 = 0;
      _DAT_020a7e08 = "hkpStaticCompoundShapeInstance";
      __cxa_guard_release(&DAT_048713a0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7e00);
  if (DAT_048713a8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048713a8);
    if (iVar1 != 0) {
      _DAT_020a7e40 = 0;
      _DAT_020a7e48 = "hkpStaticCompoundShape";
      __cxa_guard_release(&DAT_048713a8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7e40);
  if (DAT_048713b0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048713b0);
    if (iVar1 != 0) {
      _DAT_020a7e80 = "hkpWorldCinfo";
      _DAT_020a7e88 = "hkpWorldCinfo";
      __cxa_guard_release(&DAT_048713b0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7e80);
  if (DAT_048713b8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048713b8);
    if (iVar1 != 0) {
      _DAT_020a7ec0 = 0;
      _DAT_020a7ec8 = "hkpBvCompressedMeshShape";
      __cxa_guard_release(&DAT_048713b8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7ec0);
  if (DAT_048713c0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048713c0);
    if (iVar1 != 0) {
      _DAT_020a7f00 = 0;
      _DAT_020a7f08 = "hkpBvCompressedMeshShapeTreeDataRun";
      __cxa_guard_release(&DAT_048713c0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7f00);
  if (DAT_048713c8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048713c8);
    if (iVar1 != 0) {
      _DAT_020a7f40 = 0;
      _DAT_020a7f48 =
           "hkcdStaticMeshTreehkcdStaticMeshTreeCommonConfigunsignedintunsignedlonglong1121hkpBvCompressedMeshShapeTreeDataRun"
      ;
      __cxa_guard_release(&DAT_048713c8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7f40);
  if (DAT_048713d0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048713d0);
    if (iVar1 != 0) {
      _DAT_020a7f80 = 0;
      _DAT_020a7f88 = "hkpBvCompressedMeshShapeTree";
      __cxa_guard_release(&DAT_048713d0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7f80);
  if (DAT_048713d8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048713d8);
    if (iVar1 != 0) {
      _DAT_020a7fc0 = 0;
      _DAT_020a7fc8 = "hkpShapeKeyTable";
      __cxa_guard_release(&DAT_048713d8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7fc0);
  if (DAT_048713e0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048713e0);
    if (iVar1 != 0) {
      _DAT_020a8000 = 0;
      _DAT_020a8008 = "hkpShapeKeyTableBlock";
      __cxa_guard_release(&DAT_048713e0);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8000);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8000);
  return;
}

