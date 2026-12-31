// registerPhysicsPatches_2011_3(hkVersionPatchManager&)  Linux 0x11bd5f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerPhysicsPatches_2011_3(hkVersionPatchManager&) */

void registerPhysicsPatches_2011_3(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_04871430 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871430);
    if (iVar1 != 0) {
      _DAT_020a8240 = "hkpSerializedAgentNnEntry";
      _DAT_020a8248 = "hkpSerializedAgentNnEntry";
      __cxa_guard_release(&DAT_04871430);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8240);
  if (DAT_04871438 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871438);
    if (iVar1 != 0) {
      _DAT_020a8280 = "hkpBvCompressedMeshShape";
      _DAT_020a8288 = "hkpBvCompressedMeshShape";
      __cxa_guard_release(&DAT_04871438);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8280);
  if (DAT_04871440 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871440);
    if (iVar1 != 0) {
      _DAT_020a82c0 = 0;
      _DAT_020a82c8 = "hkp3dAngConstraintAtom";
      __cxa_guard_release(&DAT_04871440);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a82c0);
  if (DAT_04871448 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871448);
    if (iVar1 != 0) {
      _DAT_020a8300 = 0;
      _DAT_020a8308 = "hkpFixedConstraintDataAtoms";
      __cxa_guard_release(&DAT_04871448);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8300);
  if (DAT_04871450 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871450);
    if (iVar1 != 0) {
      _DAT_020a8340 = 0;
      _DAT_020a8348 = "hkpFixedConstraintData";
      __cxa_guard_release(&DAT_04871450);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8340);
  if (DAT_04871458 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871458);
    if (iVar1 != 0) {
      _DAT_020a8380 = "hkpBallSocketChainData";
      _DAT_020a8388 = "hkpBallSocketChainData";
      __cxa_guard_release(&DAT_04871458);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8380);
  if (DAT_04871460 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871460);
    if (iVar1 != 0) {
      _DAT_020a83c0 = "hkpConstraintChainInstance";
      _DAT_020a83c8 = "hkpConstraintChainInstance";
      __cxa_guard_release(&DAT_04871460);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a83c0);
  if (DAT_04871468 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871468);
    if (iVar1 != 0) {
      _DAT_020a8400 = "hkp3dAngConstraintAtom";
      _DAT_020a8408 = "hkp3dAngConstraintAtom";
      __cxa_guard_release(&DAT_04871468);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8400);
  if (DAT_04871470 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871470);
    if (iVar1 != 0) {
      _DAT_020a8440 = "hkpModifierConstraintAtom";
      _DAT_020a8448 = "hkpModifierConstraintAtom";
      __cxa_guard_release(&DAT_04871470);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8440);
  if (DAT_04871478 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871478);
    if (iVar1 != 0) {
      _DAT_020a8480 = "hkpBallSocketConstraintAtom";
      _DAT_020a8488 = "hkpBallSocketConstraintAtom";
      __cxa_guard_release(&DAT_04871478);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8480);
  if (DAT_04871480 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871480);
    if (iVar1 != 0) {
      _DAT_020a84c0 = "hkpSetupStabilizationAtom";
      _DAT_020a84c8 = "hkpSetupStabilizationAtom";
      __cxa_guard_release(&DAT_04871480);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a84c0);
  if (DAT_04871488 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871488);
    if (iVar1 != 0) {
      _DAT_020a8500 = 0;
      _DAT_020a8508 = "hkpDeformableLinConstraintAtom";
      __cxa_guard_release(&DAT_04871488);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8500);
  if (DAT_04871490 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871490);
    if (iVar1 != 0) {
      _DAT_020a8540 = 0;
      _DAT_020a8548 = "hkpDeformableAngConstraintAtom";
      __cxa_guard_release(&DAT_04871490);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8540);
  if (DAT_04871498 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871498);
    if (iVar1 != 0) {
      _DAT_020a8580 = 0;
      _DAT_020a8588 = "hkpDeformableFixedConstraintDataAtoms";
      __cxa_guard_release(&DAT_04871498);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8580);
  if (DAT_048714a0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048714a0);
    if (iVar1 != 0) {
      _DAT_020a85c0 = 0;
      _DAT_020a85c8 = "hkpDeformableFixedConstraintData";
      __cxa_guard_release(&DAT_048714a0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a85c0);
  if (DAT_048714a8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048714a8);
    if (iVar1 != 0) {
      _DAT_020a8600 = "hkpStiffSpringConstraintAtom";
      _DAT_020a8608 = "hkpStiffSpringConstraintAtom";
      __cxa_guard_release(&DAT_048714a8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8600);
  if (DAT_048714b0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048714b0);
    if (iVar1 != 0) {
      _DAT_020a8640 = "hkpStiffSpringConstraintDataAtoms";
      _DAT_020a8648 = "hkpStiffSpringConstraintDataAtoms";
      __cxa_guard_release(&DAT_048714b0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8640);
  if (DAT_048714b8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048714b8);
    if (iVar1 != 0) {
      _DAT_020a8680 = "hkpAngMotorConstraintAtom";
      _DAT_020a8688 = "hkpAngMotorConstraintAtom";
      __cxa_guard_release(&DAT_048714b8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8680);
  if (DAT_048714c0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048714c0);
    if (iVar1 != 0) {
      _DAT_020a86c0 = "hkpRagdollMotorConstraintAtom";
      _DAT_020a86c8 = "hkpRagdollMotorConstraintAtom";
      __cxa_guard_release(&DAT_048714c0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a86c0);
  if (DAT_048714c8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048714c8);
    if (iVar1 != 0) {
      _DAT_020a8700 = "hkpLinMotorConstraintAtom";
      _DAT_020a8708 = "hkpLinMotorConstraintAtom";
      __cxa_guard_release(&DAT_048714c8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8700);
  if (DAT_048714d0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048714d0);
    if (iVar1 != 0) {
      _DAT_020a8740 = "hkpWorldCinfo";
      _DAT_020a8748 = "hkpWorldCinfo";
      __cxa_guard_release(&DAT_048714d0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8740);
  if (DAT_048714d8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048714d8);
    if (iVar1 != 0) {
      _DAT_020a8780 = "hkpTriSampledHeightFieldBvTreeShape";
      _DAT_020a8788 = "hkpTriSampledHeightFieldBvTreeShape";
      __cxa_guard_release(&DAT_048714d8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8780);
  if (DAT_048714e0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048714e0);
    if (iVar1 != 0) {
      _DAT_020a87c0 = "hkpCollidableBoundingVolumeData";
      _DAT_020a87c8 = "hkpCollidableBoundingVolumeData";
      __cxa_guard_release(&DAT_048714e0);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a87c0);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a87c0);
  return;
}

