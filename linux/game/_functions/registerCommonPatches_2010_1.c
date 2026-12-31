// registerCommonPatches_2010_1(hkVersionPatchManager&)  Linux 0x119d0a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerCommonPatches_2010_1(hkVersionPatchManager&) */

void registerCommonPatches_2010_1(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_048705f0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048705f0);
    if (iVar1 != 0) {
      _DAT_020a1940 = 0x1444b50;
      __cxa_guard_release(&DAT_048705f0);
    }
  }
  if (DAT_04870600 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870600);
    if (iVar1 != 0) {
      _DAT_020a1960 = "hkMotionState";
      _DAT_020a1968 = "hkMotionState";
      __cxa_guard_release(&DAT_04870600);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a1960);
  if (DAT_04870608 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870608);
    if (iVar1 != 0) {
      _DAT_020a19a0 = "hkHalf8";
      _DAT_020a19a8 = "hkHalf8";
      __cxa_guard_release(&DAT_04870608);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a19a0);
  if (DAT_04870610 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870610);
    if (iVar1 != 0) {
      _DAT_020a19e0 = 0;
      _DAT_020a19e8 = "hkAabbHalf";
      __cxa_guard_release(&DAT_04870610);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a19e0);
  if (DAT_04870618 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870618);
    if (iVar1 != 0) {
      _DAT_020a1a20 = "hkxVertexDescriptionElementDecl";
      _DAT_020a1a28 = "hkxVertexDescriptionElementDecl";
      __cxa_guard_release(&DAT_04870618);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a1a20);
  if (DAT_04870620 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870620);
    if (iVar1 != 0) {
      _DAT_020a1a60 = 0;
      _DAT_020a1a68 = "hkPackedVector3";
      __cxa_guard_release(&DAT_04870620);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a1a60);
  if (DAT_04870628 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870628);
    if (iVar1 != 0) {
      _DAT_020a1aa0 = 0;
      _DAT_020a1aa8 = "hkQTransform";
      __cxa_guard_release(&DAT_04870628);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a1aa0);
  if (DAT_04870630 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870630);
    if (iVar1 != 0) {
      _DAT_020a1ae0 = 0;
      _DAT_020a1ae8 = "hkPostFinishAttribute";
      __cxa_guard_release(&DAT_04870630);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a1ae0);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a1ae0);
  return;
}

