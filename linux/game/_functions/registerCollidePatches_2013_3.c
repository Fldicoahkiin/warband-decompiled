// registerCollidePatches_2013_3(hkVersionPatchManager&)  Linux 0x11b9880

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerCollidePatches_2013_3(hkVersionPatchManager&) */

void registerCollidePatches_2013_3(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_048710e0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048710e0);
    if (iVar1 != 0) {
      _DAT_020a68c0 = 0;
      _DAT_020a68c8 = "hkcdPlanarEntity";
      __cxa_guard_release(&DAT_048710e0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a68c0);
  if (DAT_048710e8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048710e8);
    if (iVar1 != 0) {
      _DAT_020a6900 = 0;
      _DAT_020a6908 = "hkcdPlanarGeometryPrimitivesPlane";
      __cxa_guard_release(&DAT_048710e8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6900);
  if (DAT_048710f0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048710f0);
    if (iVar1 != 0) {
      _DAT_020a6940 = 0;
      _DAT_020a6948 = "hkcdPlanarSolid";
      __cxa_guard_release(&DAT_048710f0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6940);
  if (DAT_048710f8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048710f8);
    if (iVar1 != 0) {
      _DAT_020a6980 = 0;
      _DAT_020a6988 = "hkcdPlanarGeometryPlanesCollection";
      __cxa_guard_release(&DAT_048710f8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6980);
  if (DAT_04871100 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871100);
    if (iVar1 != 0) {
      _DAT_020a69c0 = 0;
      _DAT_020a69c8 = "hkcdPlanarSolidNodeStorage";
      __cxa_guard_release(&DAT_04871100);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a69c0);
  if (DAT_04871108 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871108);
    if (iVar1 != 0) {
      _DAT_020a6a00 = 0;
      _DAT_020a6a08 = "hkcdPlanarGeometry";
      __cxa_guard_release(&DAT_04871108);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6a00);
  if (DAT_04871110 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871110);
    if (iVar1 != 0) {
      _DAT_020a6a40 = 0;
      _DAT_020a6a48 = "hkcdPlanarGeometryPrimitivesCollection28";
      __cxa_guard_release(&DAT_04871110);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6a40);
  if (DAT_04871118 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871118);
    if (iVar1 != 0) {
      _DAT_020a6a80 = 0;
      _DAT_020a6a88 = "hkcdPlanarSolidNode";
      __cxa_guard_release(&DAT_04871118);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6a80);
  if (DAT_04871120 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871120);
    if (iVar1 != 0) {
      _DAT_020a6ac0 = 0;
      _DAT_020a6ac8 = "hkcdPlanarGeometryPolygonCollection";
      __cxa_guard_release(&DAT_04871120);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6ac0);
  if (DAT_04871128 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871128);
    if (iVar1 != 0) {
      _DAT_020a6b00 = 0;
      _DAT_020a6b08 = "hkcdPlanarCsgOperand";
      __cxa_guard_release(&DAT_04871128);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6b00);
  if (DAT_04871130 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871130);
    if (iVar1 != 0) {
      _DAT_020a6b40 = 0;
      _DAT_020a6b48 = "hkcdPlanarCsgOperandGeomSource";
      __cxa_guard_release(&DAT_04871130);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6b40);
  if (DAT_04871138 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871138);
    if (iVar1 != 0) {
      _DAT_020a6b80 = "hkcdSimdTree";
      _DAT_020a6b88 = "hkcdSimdTree";
      __cxa_guard_release(&DAT_04871138);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6b80);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6b80);
  return;
}

