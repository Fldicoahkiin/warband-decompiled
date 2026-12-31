// registerCollidePatches_2011_3(hkVersionPatchManager&)  Linux 0x11b9270

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerCollidePatches_2011_3(hkVersionPatchManager&) */

void registerCollidePatches_2011_3(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_04871050 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871050);
    if (iVar1 != 0) {
      _DAT_020a64c0 = 0;
      _DAT_020a64c8 = "hkcdDynamicTreeCodecInt16IntAabb";
      __cxa_guard_release(&DAT_04871050);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a64c0);
  if (DAT_04871058 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871058);
    if (iVar1 != 0) {
      _DAT_020a6500 = 0;
      _DAT_020a6508 = "hkcdDynamicTreeCodecInt16";
      __cxa_guard_release(&DAT_04871058);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6500);
  if (DAT_04871060 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871060);
    if (iVar1 != 0) {
      _DAT_020a6540 = 0;
      _DAT_020a6548 =
           "hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodecInt16"
      ;
      __cxa_guard_release(&DAT_04871060);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6540);
  if (DAT_04871068 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871068);
    if (iVar1 != 0) {
      _DAT_020a6580 = 0;
      _DAT_020a6588 = "hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodecInt16";
      __cxa_guard_release(&DAT_04871068);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6580);
  if (DAT_04871070 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871070);
    if (iVar1 != 0) {
      _DAT_020a65c0 = 0;
      _DAT_020a65c8 = "hkcdDynamicTreeDynamicStorageInt16";
      __cxa_guard_release(&DAT_04871070);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a65c0);
  if (DAT_04871078 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871078);
    if (iVar1 != 0) {
      _DAT_020a6600 = 0;
      _DAT_020a6608 = "hkcdDynamicTreeTreehkcdDynamicTreeDynamicStorageInt16";
      __cxa_guard_release(&DAT_04871078);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6600);
  if (DAT_04871080 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871080);
    if (iVar1 != 0) {
      _DAT_020a6640 = 0;
      _DAT_020a6648 = "hkcdDynamicTreeDefaultTreeInt16Storage";
      __cxa_guard_release(&DAT_04871080);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6640);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6640);
  return;
}

