// registerPhysicsPatches_2010_1(hkVersionPatchManager&)  Linux 0x11bac00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerPhysicsPatches_2010_1(hkVersionPatchManager&) */

void registerPhysicsPatches_2010_1(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_04871220 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871220);
    if (iVar1 != 0) {
      _DAT_020a7200 = "hkpWorldCinfo";
      _DAT_020a7208 = "hkpWorldCinfo";
      __cxa_guard_release(&DAT_04871220);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7200);
  if (DAT_04871228 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871228);
    if (iVar1 != 0) {
      _DAT_020a7240 = 0;
      _DAT_020a7248 = "hkpShapeModifier";
      __cxa_guard_release(&DAT_04871228);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7240);
  if (DAT_04871230 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871230);
    if (iVar1 != 0) {
      _DAT_020a7280 = 0;
      _DAT_020a7288 = "hkpTriggerVolume";
      __cxa_guard_release(&DAT_04871230);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7280);
  if (DAT_04871238 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871238);
    if (iVar1 != 0) {
      _DAT_020a72c0 = 0;
      _DAT_020a72c8 = "hkpTriggerVolumeEventInfo";
      __cxa_guard_release(&DAT_04871238);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a72c0);
  if (DAT_04871240 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871240);
    if (iVar1 != 0) {
      _DAT_020a7300 = 0;
      _DAT_020a7308 = "hkpSetupStabilizationAtom";
      __cxa_guard_release(&DAT_04871240);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7300);
  if (DAT_04871248 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871248);
    if (iVar1 != 0) {
      _DAT_020a7340 = "hkpHingeConstraintDataAtoms";
      _DAT_020a7348 = "hkpHingeConstraintDataAtoms";
      __cxa_guard_release(&DAT_04871248);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7340);
  if (DAT_04871250 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871250);
    if (iVar1 != 0) {
      _DAT_020a7380 = "hkpBallSocketConstraintAtom";
      _DAT_020a7388 = "hkpBallSocketConstraintAtom";
      __cxa_guard_release(&DAT_04871250);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7380);
  if (DAT_04871258 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871258);
    if (iVar1 != 0) {
      _DAT_020a73c0 = "hkpLimitedHingeConstraintDataAtoms";
      _DAT_020a73c8 = "hkpLimitedHingeConstraintDataAtoms";
      __cxa_guard_release(&DAT_04871258);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a73c0);
  if (DAT_04871260 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871260);
    if (iVar1 != 0) {
      _DAT_020a7400 = "hkpBallAndSocketConstraintDataAtoms";
      _DAT_020a7408 = "hkpBallAndSocketConstraintDataAtoms";
      __cxa_guard_release(&DAT_04871260);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7400);
  if (DAT_04871268 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871268);
    if (iVar1 != 0) {
      _DAT_020a7440 = "hkpRagdollConstraintDataAtoms";
      _DAT_020a7448 = "hkpRagdollConstraintDataAtoms";
      __cxa_guard_release(&DAT_04871268);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7440);
  if (DAT_04871270 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871270);
    if (iVar1 != 0) {
      _DAT_020a7480 = "hkpMaterial";
      _DAT_020a7488 = "hkpMaterial";
      __cxa_guard_release(&DAT_04871270);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7480);
  if (DAT_04871278 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871278);
    if (iVar1 != 0) {
      _DAT_020a74c0 = "hkpSimpleContactConstraintDataInfo";
      _DAT_020a74c8 = "hkpSimpleContactConstraintDataInfo";
      __cxa_guard_release(&DAT_04871278);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a74c0);
  if (DAT_04871280 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871280);
    if (iVar1 != 0) {
      _DAT_020a7500 = "hkpDisplayBindingDataRigidBody";
      _DAT_020a7508 = "hkpDisplayBindingDataRigidBody";
      __cxa_guard_release(&DAT_04871280);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7500);
  if (DAT_04871288 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871288);
    if (iVar1 != 0) {
      _DAT_020a7540 = "hkpBallSocketConstraintAtom";
      _DAT_020a7548 = "hkpBallSocketConstraintAtom";
      __cxa_guard_release(&DAT_04871288);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7540);
  if (DAT_04871290 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871290);
    if (iVar1 != 0) {
      _DAT_020a7580 = "hkpSetupStabilizationAtom";
      _DAT_020a7588 = "hkpSetupStabilizationAtom";
      __cxa_guard_release(&DAT_04871290);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7580);
  if (DAT_04871298 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871298);
    if (iVar1 != 0) {
      _DAT_020a75c0 = "hkpWorldCinfo";
      _DAT_020a75c8 = "hkpWorldCinfo";
      __cxa_guard_release(&DAT_04871298);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a75c0);
  if (DAT_048712a0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048712a0);
    if (iVar1 != 0) {
      _DAT_020a7600 = "hkpMaterial";
      _DAT_020a7608 = "hkpMaterial";
      __cxa_guard_release(&DAT_048712a0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7600);
  if (DAT_048712a8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048712a8);
    if (iVar1 != 0) {
      _DAT_020a7640 = "hkpWorldCinfo";
      _DAT_020a7648 = "hkpWorldCinfo";
      __cxa_guard_release(&DAT_048712a8);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7640);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a7640);
  return;
}

