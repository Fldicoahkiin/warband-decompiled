// registerPhysicsPatches_710(hkVersionPatchManager&)  Linux 0x11c0660

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerPhysicsPatches_710(hkVersionPatchManager&) */

void registerPhysicsPatches_710(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_04871730 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871730);
    if (iVar1 != 0) {
      _DAT_020a9920 = hkQsTransformf_identityStorage;
      __cxa_guard_release(&DAT_04871730);
    }
  }
  if (DAT_04871740 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871740);
    if (iVar1 != 0) {
      _DAT_020a9940 = 0;
      _DAT_020a9948 = "hkpCharacterRigidBodyCinfo";
      __cxa_guard_release(&DAT_04871740);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9940);
  if (DAT_04871748 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871748);
    if (iVar1 != 0) {
      _DAT_020a9980 = 0;
      _DAT_020a9988 = "hkpCharacterControllerCinfo";
      __cxa_guard_release(&DAT_04871748);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9980);
  if (DAT_04871750 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871750);
    if (iVar1 != 0) {
      _DAT_020a99c0 = 0;
      _DAT_020a99c8 = "hkpMultithreadedVehicleManager";
      __cxa_guard_release(&DAT_04871750);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a99c0);
  if (DAT_04871758 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871758);
    if (iVar1 != 0) {
      _DAT_020a9a00 = "hkpCharacterProxyCinfo";
      _DAT_020a9a08 = "hkpCharacterProxyCinfo";
      __cxa_guard_release(&DAT_04871758);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9a00);
  if (DAT_04871760 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871760);
    if (iVar1 != 0) {
      _DAT_020a9a40 = "hkpConvexVerticesShape";
      _DAT_020a9a48 = "hkpConvexVerticesShape";
      __cxa_guard_release(&DAT_04871760);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9a40);
  if (DAT_04871768 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871768);
    if (iVar1 != 0) {
      _DAT_020a9a80 = "hkpCompressedMeshShape";
      _DAT_020a9a88 = "hkpCompressedMeshShape";
      __cxa_guard_release(&DAT_04871768);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9a80);
  if (DAT_04871770 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871770);
    if (iVar1 != 0) {
      _DAT_020a9ac0 = "hkpCompressedMeshShapeBigTriangle";
      _DAT_020a9ac8 = "hkpCompressedMeshShapeBigTriangle";
      __cxa_guard_release(&DAT_04871770);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9ac0);
  if (DAT_04871778 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871778);
    if (iVar1 != 0) {
      _DAT_020a9b00 = "hkpExtendedMeshShapeSubpart";
      _DAT_020a9b08 = "hkpExtendedMeshShapeSubpart";
      __cxa_guard_release(&DAT_04871778);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9b00);
  if (DAT_04871780 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871780);
    if (iVar1 != 0) {
      _DAT_020a9b40 = "hkpExtendedMeshShapeTrianglesSubpart";
      _DAT_020a9b48 = "hkpExtendedMeshShapeTrianglesSubpart";
      __cxa_guard_release(&DAT_04871780);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9b40);
  if (DAT_04871788 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871788);
    if (iVar1 != 0) {
      _DAT_020a9b80 = "hkpExtendedMeshShape";
      _DAT_020a9b88 = "hkpExtendedMeshShape";
      __cxa_guard_release(&DAT_04871788);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9b80);
  if (DAT_04871790 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871790);
    if (iVar1 != 0) {
      _DAT_020a9bc0 = "hkpExtendedMeshShapeSubpart";
      _DAT_020a9bc8 = "hkpExtendedMeshShapeSubpart";
      __cxa_guard_release(&DAT_04871790);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9bc0);
  if (DAT_04871798 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871798);
    if (iVar1 != 0) {
      _DAT_020a9c00 = 0;
      _DAT_020a9c08 = "hkpRackAndPinionConstraintDataAtoms";
      __cxa_guard_release(&DAT_04871798);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9c00);
  if (DAT_048717a0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048717a0);
    if (iVar1 != 0) {
      _DAT_020a9c40 = 0;
      _DAT_020a9c48 = "hkpRackAndPinionConstraintAtom";
      __cxa_guard_release(&DAT_048717a0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9c40);
  if (DAT_048717a8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048717a8);
    if (iVar1 != 0) {
      _DAT_020a9c80 = 0;
      _DAT_020a9c88 = "hkpRackAndPinionConstraintData";
      __cxa_guard_release(&DAT_048717a8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9c80);
  if (DAT_048717b0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048717b0);
    if (iVar1 != 0) {
      _DAT_020a9cc0 = 0;
      _DAT_020a9cc8 = "hkpCogWheelConstraintAtom";
      __cxa_guard_release(&DAT_048717b0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9cc0);
  if (DAT_048717b8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048717b8);
    if (iVar1 != 0) {
      _DAT_020a9d00 = 0;
      _DAT_020a9d08 = "hkpCogWheelConstraintDataAtoms";
      __cxa_guard_release(&DAT_048717b8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9d00);
  if (DAT_048717c0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048717c0);
    if (iVar1 != 0) {
      _DAT_020a9d40 = 0;
      _DAT_020a9d48 = "hkpCogWheelConstraintData";
      __cxa_guard_release(&DAT_048717c0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9d40);
  if (DAT_048717c8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048717c8);
    if (iVar1 != 0) {
      _DAT_020a9d80 = "hkpEntity";
      _DAT_020a9d88 = "hkpEntity";
      __cxa_guard_release(&DAT_048717c8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9d80);
  if (DAT_048717d0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048717d0);
    if (iVar1 != 0) {
      _DAT_020a9dc0 = 0;
      _DAT_020a9dc8 = "hkpPairCollisionFilter";
      __cxa_guard_release(&DAT_048717d0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9dc0);
  if (DAT_048717d8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048717d8);
    if (iVar1 != 0) {
      _DAT_020a9e00 = 0;
      _DAT_020a9e08 = "hkpConstraintCollisionFilter";
      __cxa_guard_release(&DAT_048717d8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9e00);
  if (DAT_048717e0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048717e0);
    if (iVar1 != 0) {
      _DAT_020a9e40 = 0;
      _DAT_020a9e48 = "hkpPairCollisionFilterMapPairFilterKeyOverrideType";
      __cxa_guard_release(&DAT_048717e0);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9e40);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9e40);
  return;
}

