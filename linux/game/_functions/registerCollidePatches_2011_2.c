// registerCollidePatches_2011_2(hkVersionPatchManager&)  Linux 0x11b9090

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerCollidePatches_2011_2(hkVersionPatchManager&) */

void registerCollidePatches_2011_2(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_04871020 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871020);
    if (iVar1 != 0) {
      _DAT_020a6380 = 0;
      _DAT_020a6388 = "hkcdShapeDispatchType";
      __cxa_guard_release(&DAT_04871020);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6380);
  if (DAT_04871028 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871028);
    if (iVar1 != 0) {
      _DAT_020a63c0 = 0;
      _DAT_020a63c8 = "hkcdShapeInfoCodecType";
      __cxa_guard_release(&DAT_04871028);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a63c0);
  if (DAT_04871030 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871030);
    if (iVar1 != 0) {
      _DAT_020a6400 = 0;
      _DAT_020a6408 = "hkcdShapeType";
      __cxa_guard_release(&DAT_04871030);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6400);
  if (DAT_04871038 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871038);
    if (iVar1 != 0) {
      _DAT_020a6440 = 0;
      _DAT_020a6448 = "hkcdShape";
      __cxa_guard_release(&DAT_04871038);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6440);
  if (DAT_04871040 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871040);
    if (iVar1 != 0) {
      _DAT_020a6480 = "hkcdStaticMeshTreeBaseSection";
      _DAT_020a6488 = "hkcdStaticMeshTreeBaseSection";
      __cxa_guard_release(&DAT_04871040);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6480);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6480);
  return;
}

