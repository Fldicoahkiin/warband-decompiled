// registerCollidePatches_2014_1(hkVersionPatchManager&)  Linux 0x11b9ce0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerCollidePatches_2014_1(hkVersionPatchManager&) */

void registerCollidePatches_2014_1(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_04871140 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871140);
    if (iVar1 != 0) {
      _DAT_020a6bc0 = 0;
      _DAT_020a6bc8 = "hkcdStaticMeshTreeBaseEdge";
      __cxa_guard_release(&DAT_04871140);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6bc0);
  if (DAT_04871148 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871148);
    if (iVar1 != 0) {
      _DAT_020a6c00 = 0;
      _DAT_020a6c08 = "hkcdStaticMeshTreeBaseLinks";
      __cxa_guard_release(&DAT_04871148);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6c00);
  if (DAT_04871150 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871150);
    if (iVar1 != 0) {
      _DAT_020a6c40 = 0;
      _DAT_020a6c48 = "hkcdStaticMeshTreeBaseConnectivity";
      __cxa_guard_release(&DAT_04871150);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6c40);
  if (DAT_04871158 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871158);
    if (iVar1 != 0) {
      _DAT_020a6c80 = 0;
      _DAT_020a6c88 = "hkcdStaticMeshTreeBaseConnectivitySectionHeader";
      __cxa_guard_release(&DAT_04871158);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6c80);
  if (DAT_04871160 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871160);
    if (iVar1 != 0) {
      _DAT_020a6cc0 = "hkcdPlanarCsgOperand";
      _DAT_020a6cc8 = "hkcdPlanarCsgOperand";
      __cxa_guard_release(&DAT_04871160);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6cc0);
  if (DAT_04871168 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871168);
    if (iVar1 != 0) {
      _DAT_020a6d00 = "hkcdPlanarSolidNodeStorage";
      _DAT_020a6d08 = "hkcdPlanarSolidNodeStorage";
      __cxa_guard_release(&DAT_04871168);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6d00);
  if (DAT_04871170 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871170);
    if (iVar1 != 0) {
      _DAT_020a6d40 = "hkcdPlanarSolidNode";
      _DAT_020a6d48 = "hkcdPlanarSolidNode";
      __cxa_guard_release(&DAT_04871170);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6d40);
  if (DAT_04871178 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871178);
    if (iVar1 != 0) {
      _DAT_020a6d88 = 0;
      _DAT_020a6d80 = "hkcdPlanarCsgOperandGeomSource";
      __cxa_guard_release(&DAT_04871178);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6d80);
  if (DAT_04871180 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871180);
    if (iVar1 != 0) {
      _DAT_020a6dc0 = 0;
      _DAT_020a6dc8 = "hkcdFractureEngine";
      __cxa_guard_release(&DAT_04871180);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6dc0);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6dc0);
  return;
}

