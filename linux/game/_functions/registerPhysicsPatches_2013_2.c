// registerPhysicsPatches_2013_2(hkVersionPatchManager&)  Linux 0x11bef00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerPhysicsPatches_2013_2(hkVersionPatchManager&) */

void registerPhysicsPatches_2013_2(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_04871570 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871570);
    if (iVar1 != 0) {
      _DAT_020a8b80 = "hkpVehicleLinearCastWheelCollide";
      _DAT_020a8b88 = "hkpVehicleLinearCastWheelCollide";
      __cxa_guard_release(&DAT_04871570);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8b80);
  if (DAT_04871578 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871578);
    if (iVar1 != 0) {
      _DAT_020a8bc0 = "hkpBreakableConstraintData";
      _DAT_020a8bc8 = "hkpBreakableConstraintData";
      __cxa_guard_release(&DAT_04871578);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8bc0);
  if (DAT_04871580 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871580);
    if (iVar1 != 0) {
      _DAT_020a8c00 = "hkpMalleableConstraintData";
      _DAT_020a8c08 = "hkpMalleableConstraintData";
      __cxa_guard_release(&DAT_04871580);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8c00);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8c00);
  return;
}

