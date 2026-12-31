// registerPhysicsPatches_2013_1(hkVersionPatchManager&)  Linux 0x11beb70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerPhysicsPatches_2013_1(hkVersionPatchManager&) */

void registerPhysicsPatches_2013_1(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_04871530 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871530);
    if (iVar1 != 0) {
      _DAT_020a89c0 = 0;
      _DAT_020a89c8 = "hkpVehicleSimulation";
      __cxa_guard_release(&DAT_04871530);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a89c0);
  if (DAT_04871538 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871538);
    if (iVar1 != 0) {
      _DAT_020a8a00 = 0;
      _DAT_020a8a08 = "hkpVehicleDefaultSimulation";
      __cxa_guard_release(&DAT_04871538);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8a00);
  if (DAT_04871540 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871540);
    if (iVar1 != 0) {
      _DAT_020a8a40 = 0;
      _DAT_020a8a48 = "hkpVehiclePerWheelSimulationWheelData";
      __cxa_guard_release(&DAT_04871540);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8a40);
  if (DAT_04871548 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871548);
    if (iVar1 != 0) {
      _DAT_020a8a80 = 0;
      _DAT_020a8a88 = "hkpVehiclePerWheelSimulation";
      __cxa_guard_release(&DAT_04871548);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8a80);
  if (DAT_04871550 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871550);
    if (iVar1 != 0) {
      _DAT_020a8ac0 = 0;
      _DAT_020a8ac8 = "hkpVehicleSteeringAckerman";
      __cxa_guard_release(&DAT_04871550);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8ac0);
  if (DAT_04871558 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871558);
    if (iVar1 != 0) {
      _DAT_020a8b00 = "hkpVehicleInstance";
      _DAT_020a8b08 = "hkpVehicleInstance";
      __cxa_guard_release(&DAT_04871558);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8b00);
  if (DAT_04871560 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871560);
    if (iVar1 != 0) {
      _DAT_020a8b40 = "hkpVehicleData";
      _DAT_020a8b48 = "hkpVehicleData";
      __cxa_guard_release(&DAT_04871560);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8b40);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8b40);
  return;
}

