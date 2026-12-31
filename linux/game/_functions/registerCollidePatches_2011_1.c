// registerCollidePatches_2011_1(hkVersionPatchManager&)  Linux 0x11b8cf0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerCollidePatches_2011_1(hkVersionPatchManager&) */

void registerCollidePatches_2011_1(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_04870fd0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870fd0);
    if (iVar1 != 0) {
      _DAT_020a6100 = 0;
      _DAT_020a6108 = "hkcdStaticMeshTreeBaseSectionDataRuns";
      __cxa_guard_release(&DAT_04870fd0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6100);
  if (DAT_04870fd8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870fd8);
    if (iVar1 != 0) {
      _DAT_020a6140 = 0;
      _DAT_020a6148 = "hkcdStaticMeshTreeBaseSectionSharedVertices";
      __cxa_guard_release(&DAT_04870fd8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6140);
  if (DAT_04870fe0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870fe0);
    if (iVar1 != 0) {
      _DAT_020a6180 = 0;
      _DAT_020a6188 = "hkcdStaticMeshTreeBaseSectionPrimitives";
      __cxa_guard_release(&DAT_04870fe0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6180);
  if (DAT_04870fe8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870fe8);
    if (iVar1 != 0) {
      _DAT_020a61c0 = 0;
      _DAT_020a61c8 = "hkcdStaticMeshTreeBase";
      __cxa_guard_release(&DAT_04870fe8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a61c0);
  if (DAT_04870ff0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870ff0);
    if (iVar1 != 0) {
      _DAT_020a6200 = 0;
      _DAT_020a6208 = "hkcdStaticMeshTreeBasePrimitiveDataRunBaseunsignedint";
      __cxa_guard_release(&DAT_04870ff0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6200);
  if (DAT_04870ff8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870ff8);
    if (iVar1 != 0) {
      _DAT_020a6240 = 0;
      _DAT_020a6248 = "hkcdStaticMeshTreeBasePrimitiveDataRunBaseunsignedshort";
      __cxa_guard_release(&DAT_04870ff8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6240);
  if (DAT_04871000 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871000);
    if (iVar1 != 0) {
      _DAT_020a6280 = 0;
      _DAT_020a6288 = "hkcdStaticMeshTreeDefaultDataRun";
      __cxa_guard_release(&DAT_04871000);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6280);
  if (DAT_04871008 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871008);
    if (iVar1 != 0) {
      _DAT_020a62c0 = 0;
      _DAT_020a62c8 = "hkcdStaticMeshTreeBaseSection";
      __cxa_guard_release(&DAT_04871008);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a62c0);
  if (DAT_04871010 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871010);
    if (iVar1 != 0) {
      _DAT_020a6300 = 0;
      _DAT_020a6308 = "hkcdStaticMeshTreeBasePrimitive";
      __cxa_guard_release(&DAT_04871010);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6300);
  if (DAT_04871018 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871018);
    if (iVar1 != 0) {
      _DAT_020a6340 = "hkcdStaticMeshTreeBaseSection";
      _DAT_020a6348 = "hkcdStaticMeshTreeBaseSection";
      __cxa_guard_release(&DAT_04871018);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6340);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6340);
  return;
}

