// registerPhysicsConstraintPatches_2013_1(hkVersionPatchManager&)  Linux 0x11ba070

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerPhysicsConstraintPatches_2013_1(hkVersionPatchManager&) */

void registerPhysicsConstraintPatches_2013_1(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_04871190 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871190);
    if (iVar1 != 0) {
      _DAT_020a6e00 = 0;
      _DAT_020a6e08 = "hkpWheelFrictionConstraintAtomAxle";
      __cxa_guard_release(&DAT_04871190);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6e00);
  if (DAT_04871198 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871198);
    if (iVar1 != 0) {
      _DAT_020a6e40 = 0;
      _DAT_020a6e48 = "hkpWheelFrictionConstraintAtom";
      __cxa_guard_release(&DAT_04871198);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6e40);
  if (DAT_048711a0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048711a0);
    if (iVar1 != 0) {
      _DAT_020a6e80 = 0;
      _DAT_020a6e88 = "hkpWheelFrictionConstraintDataAtoms";
      __cxa_guard_release(&DAT_048711a0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6e80);
  if (DAT_048711a8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048711a8);
    if (iVar1 != 0) {
      _DAT_020a6ec0 = 0;
      _DAT_020a6ec8 = "hkpWheelFrictionConstraintData";
      __cxa_guard_release(&DAT_048711a8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6ec0);
  if (DAT_048711b0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048711b0);
    if (iVar1 != 0) {
      _DAT_020a6f00 = 0;
      _DAT_020a6f08 = "hkpWheelFrictionConstraintDataRuntime";
      __cxa_guard_release(&DAT_048711b0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6f00);
  if (DAT_048711b8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048711b8);
    if (iVar1 != 0) {
      _DAT_020a6f40 = "hkpVehicleFrictionDescription";
      _DAT_020a6f48 = "hkpVehicleFrictionDescription";
      __cxa_guard_release(&DAT_048711b8);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6f40);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6f40);
  return;
}

