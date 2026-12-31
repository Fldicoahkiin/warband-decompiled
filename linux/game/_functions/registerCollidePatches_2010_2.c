// registerCollidePatches_2010_2(hkVersionPatchManager&)  Linux 0x11b7cb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerCollidePatches_2010_2(hkVersionPatchManager&) */

void registerCollidePatches_2010_2(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_04870e60 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870e60);
    if (iVar1 != 0) {
      _DAT_020a55c0 = 0;
      _DAT_020a55c8 = "hkcdDynamicTreeCodec18";
      __cxa_guard_release(&DAT_04870e60);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a55c0);
  if (DAT_04870e68 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870e68);
    if (iVar1 != 0) {
      _DAT_020a5600 = 0;
      _DAT_020a5608 = "hkcdDynamicTreeCodec32";
      __cxa_guard_release(&DAT_04870e68);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5600);
  if (DAT_04870e70 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870e70);
    if (iVar1 != 0) {
      _DAT_020a5640 = 0;
      _DAT_020a5648 = "hkcdDynamicTreeCodecRawunsignedlong";
      __cxa_guard_release(&DAT_04870e70);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5640);
  if (DAT_04870e78 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870e78);
    if (iVar1 != 0) {
      _DAT_020a5680 = 0;
      _DAT_020a5688 = "hkcdDynamicTreeCodecRawunsignedint";
      __cxa_guard_release(&DAT_04870e78);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5680);
  if (DAT_04870e80 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870e80);
    if (iVar1 != 0) {
      _DAT_020a56c0 = 0;
      _DAT_020a56c8 = "hkcdDynamicTreeCodecRawUint";
      __cxa_guard_release(&DAT_04870e80);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a56c0);
  if (DAT_04870e88 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870e88);
    if (iVar1 != 0) {
      _DAT_020a5700 = 0;
      _DAT_020a5708 = "hkcdDynamicTreeCodecRawUlong";
      __cxa_guard_release(&DAT_04870e88);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5700);
  if (DAT_04870e90 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870e90);
    if (iVar1 != 0) {
      _DAT_020a5740 = 0;
      _DAT_020a5748 = "hkcdDynamicTreeCentroidMetric";
      __cxa_guard_release(&DAT_04870e90);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5740);
  if (DAT_04870e98 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870e98);
    if (iVar1 != 0) {
      _DAT_020a5780 = 0;
      _DAT_020a5788 = "hkcdDynamicTreeAnisotropicMetric";
      __cxa_guard_release(&DAT_04870e98);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5780);
  if (DAT_04870ea0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870ea0);
    if (iVar1 != 0) {
      _DAT_020a57c0 = 0;
      _DAT_020a57c8 = "hkcdDynamicTreeBalanceMetric";
      __cxa_guard_release(&DAT_04870ea0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a57c0);
  if (DAT_04870ea8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870ea8);
    if (iVar1 != 0) {
      _DAT_020a5800 = 0;
      _DAT_020a5808 =
           "hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodec32";
      __cxa_guard_release(&DAT_04870ea8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5800);
  if (DAT_04870eb0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870eb0);
    if (iVar1 != 0) {
      _DAT_020a5840 = 0;
      _DAT_020a5848 = "hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodec32";
      __cxa_guard_release(&DAT_04870eb0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5840);
  if (DAT_04870eb8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870eb8);
    if (iVar1 != 0) {
      _DAT_020a5880 = 0;
      _DAT_020a5888 =
           "hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodecRawUint"
      ;
      __cxa_guard_release(&DAT_04870eb8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5880);
  if (DAT_04870ec0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870ec0);
    if (iVar1 != 0) {
      _DAT_020a58c0 = 0;
      _DAT_020a58c8 = "hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodecRawUint";
      __cxa_guard_release(&DAT_04870ec0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a58c0);
  if (DAT_04870ec8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870ec8);
    if (iVar1 != 0) {
      _DAT_020a5900 = 0;
      _DAT_020a5908 =
           "hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodecRawUlong"
      ;
      __cxa_guard_release(&DAT_04870ec8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5900);
  if (DAT_04870ed0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870ed0);
    if (iVar1 != 0) {
      _DAT_020a5940 = 0;
      _DAT_020a5948 = "hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodecRawUlong";
      __cxa_guard_release(&DAT_04870ed0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5940);
  if (DAT_04870ed8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870ed8);
    if (iVar1 != 0) {
      _DAT_020a5980 = 0;
      _DAT_020a5988 = "hkcdDynamicTreeDynamicStorage16";
      __cxa_guard_release(&DAT_04870ed8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5980);
  if (DAT_04870ee0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870ee0);
    if (iVar1 != 0) {
      _DAT_020a59c0 = 0;
      _DAT_020a59c8 = "hkcdDynamicTreeDynamicStoragePtr";
      __cxa_guard_release(&DAT_04870ee0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a59c0);
  if (DAT_04870ee8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870ee8);
    if (iVar1 != 0) {
      _DAT_020a5a00 = 0;
      _DAT_020a5a08 = "hkcdDynamicTreeDynamicStorage32";
      __cxa_guard_release(&DAT_04870ee8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5a00);
  if (DAT_04870ef0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870ef0);
    if (iVar1 != 0) {
      _DAT_020a5a40 = 0;
      _DAT_020a5a48 = "hkcdStaticTreeCodec3Axis";
      __cxa_guard_release(&DAT_04870ef0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5a40);
  if (DAT_04870ef8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870ef8);
    if (iVar1 != 0) {
      _DAT_020a5a80 = 0;
      _DAT_020a5a88 = "hkcdStaticTreeCodec3Axis4";
      __cxa_guard_release(&DAT_04870ef8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5a80);
  if (DAT_04870f00 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870f00);
    if (iVar1 != 0) {
      _DAT_020a5ac0 = 0;
      _DAT_020a5ac8 = "hkcdStaticTreeCodec3Axis5";
      __cxa_guard_release(&DAT_04870f00);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5ac0);
  if (DAT_04870f08 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870f08);
    if (iVar1 != 0) {
      _DAT_020a5b00 = 0;
      _DAT_020a5b08 = "hkcdStaticTreeCodec3Axis6";
      __cxa_guard_release(&DAT_04870f08);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5b00);
  if (DAT_04870f10 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870f10);
    if (iVar1 != 0) {
      _DAT_020a5b40 = 0;
      _DAT_020a5b48 = "hkcdStaticTreeCodecRaw";
      __cxa_guard_release(&DAT_04870f10);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5b40);
  if (DAT_04870f18 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870f18);
    if (iVar1 != 0) {
      _DAT_020a5b80 = 0;
      _DAT_020a5b88 = "hkcdStaticTreeDynamicStoragehkcdStaticTreeCodec3Axis4";
      __cxa_guard_release(&DAT_04870f18);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5b80);
  if (DAT_04870f20 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870f20);
    if (iVar1 != 0) {
      _DAT_020a5bc0 = 0;
      _DAT_020a5bc8 = "hkcdStaticTreeDynamicStoragehkcdStaticTreeCodec3Axis5";
      __cxa_guard_release(&DAT_04870f20);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5bc0);
  if (DAT_04870f28 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870f28);
    if (iVar1 != 0) {
      _DAT_020a5c00 = 0;
      _DAT_020a5c08 = "hkcdStaticTreeDynamicStoragehkcdStaticTreeCodec3Axis6";
      __cxa_guard_release(&DAT_04870f28);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5c00);
  if (DAT_04870f30 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870f30);
    if (iVar1 != 0) {
      _DAT_020a5c40 = 0;
      _DAT_020a5c48 = "hkcdStaticTreeDynamicStorage4";
      __cxa_guard_release(&DAT_04870f30);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5c40);
  if (DAT_04870f38 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870f38);
    if (iVar1 != 0) {
      _DAT_020a5c80 = 0;
      _DAT_020a5c88 = "hkcdStaticTreeDynamicStorage5";
      __cxa_guard_release(&DAT_04870f38);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5c80);
  if (DAT_04870f40 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870f40);
    if (iVar1 != 0) {
      _DAT_020a5cc0 = 0;
      _DAT_020a5cc8 = "hkcdStaticTreeDynamicStorage6";
      __cxa_guard_release(&DAT_04870f40);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5cc0);
  if (DAT_04870f48 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870f48);
    if (iVar1 != 0) {
      _DAT_020a5d00 = 0;
      _DAT_020a5d08 = "hkcdStaticTreeDynamicStoragehkcdStaticTreeCodecRaw";
      __cxa_guard_release(&DAT_04870f48);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5d00);
  if (DAT_04870f50 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870f50);
    if (iVar1 != 0) {
      _DAT_020a5d40 = 0;
      _DAT_020a5d48 = "hkcdStaticTreeDynamicStorage32";
      __cxa_guard_release(&DAT_04870f50);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5d40);
  if (DAT_04870f58 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870f58);
    if (iVar1 != 0) {
      _DAT_020a5d80 = 0;
      _DAT_020a5d88 = "hkcdDynamicTreeTreehkcdDynamicTreeDynamicStoragePtr";
      __cxa_guard_release(&DAT_04870f58);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5d80);
  if (DAT_04870f60 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870f60);
    if (iVar1 != 0) {
      _DAT_020a5dc0 = 0;
      _DAT_020a5dc8 = "hkcdDynamicTreeTreehkcdDynamicTreeDynamicStorage16";
      __cxa_guard_release(&DAT_04870f60);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5dc0);
  if (DAT_04870f68 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870f68);
    if (iVar1 != 0) {
      _DAT_020a5e00 = 0;
      _DAT_020a5e08 = "hkcdDynamicTreeTreehkcdDynamicTreeDynamicStorage32";
      __cxa_guard_release(&DAT_04870f68);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5e00);
  if (DAT_04870f70 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870f70);
    if (iVar1 != 0) {
      _DAT_020a5e40 = 0;
      _DAT_020a5e48 = "hkcdDynamicTreeDefaultTreePtrStorage";
      __cxa_guard_release(&DAT_04870f70);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5e40);
  if (DAT_04870f78 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870f78);
    if (iVar1 != 0) {
      _DAT_020a5e80 = 0;
      _DAT_020a5e88 = "hkcdDynamicTreeDefaultTree32Storage";
      __cxa_guard_release(&DAT_04870f78);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5e80);
  if (DAT_04870f80 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870f80);
    if (iVar1 != 0) {
      _DAT_020a5ec0 = 0;
      _DAT_020a5ec8 = "hkcdDynamicTreeDefaultTree48Storage";
      __cxa_guard_release(&DAT_04870f80);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5ec0);
  if (DAT_04870f88 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870f88);
    if (iVar1 != 0) {
      _DAT_020a5f00 = 0;
      _DAT_020a5f08 = "hkcdStaticTreeTreehkcdStaticTreeDynamicStorage4";
      __cxa_guard_release(&DAT_04870f88);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5f00);
  if (DAT_04870f90 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870f90);
    if (iVar1 != 0) {
      _DAT_020a5f40 = 0;
      _DAT_020a5f48 = "hkcdStaticTreeTreehkcdStaticTreeDynamicStorage5";
      __cxa_guard_release(&DAT_04870f90);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5f40);
  if (DAT_04870f98 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870f98);
    if (iVar1 != 0) {
      _DAT_020a5f80 = 0;
      _DAT_020a5f88 = "hkcdStaticTreeTreehkcdStaticTreeDynamicStorage6";
      __cxa_guard_release(&DAT_04870f98);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5f80);
  if (DAT_04870fa0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870fa0);
    if (iVar1 != 0) {
      _DAT_020a5fc0 = 0;
      _DAT_020a5fc8 = "hkcdStaticTreeTreehkcdStaticTreeDynamicStorage32";
      __cxa_guard_release(&DAT_04870fa0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5fc0);
  if (DAT_04870fa8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870fa8);
    if (iVar1 != 0) {
      _DAT_020a6000 = 0;
      _DAT_020a6008 = "hkcdStaticTreeDefaultTreeStorage32";
      __cxa_guard_release(&DAT_04870fa8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6000);
  if (DAT_04870fb0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870fb0);
    if (iVar1 != 0) {
      _DAT_020a6040 = 0;
      _DAT_020a6048 = "hkcdStaticTreeDefaultTreeStorage4";
      __cxa_guard_release(&DAT_04870fb0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6040);
  if (DAT_04870fb8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870fb8);
    if (iVar1 != 0) {
      _DAT_020a6080 = 0;
      _DAT_020a6088 = "hkcdStaticTreeDefaultTreeStorage5";
      __cxa_guard_release(&DAT_04870fb8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6080);
  if (DAT_04870fc0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870fc0);
    if (iVar1 != 0) {
      _DAT_020a60c0 = 0;
      _DAT_020a60c8 = "hkcdStaticTreeDefaultTreeStorage6";
      __cxa_guard_release(&DAT_04870fc0);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a60c0);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a60c0);
  return;
}

