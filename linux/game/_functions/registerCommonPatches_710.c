// registerCommonPatches_710(hkVersionPatchManager&)  Linux 0x11a6690

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerCommonPatches_710(hkVersionPatchManager&) */

void registerCommonPatches_710(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_04870bf0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870bf0);
    if (iVar1 != 0) {
      _DAT_020a46e0 = 0;
      _DAT_020a46e8 = "hkMemoryMeshMaterial";
      __cxa_guard_release(&DAT_04870bf0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a46e0);
  if (DAT_04870bf8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870bf8);
    if (iVar1 != 0) {
      _DAT_020a4720 = 0;
      _DAT_020a4728 = "hkMemoryMeshVertexBuffer";
      __cxa_guard_release(&DAT_04870bf8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4720);
  if (DAT_04870c00 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870c00);
    if (iVar1 != 0) {
      _DAT_020a4760 = 0;
      _DAT_020a4768 = "hkVertexFormatElement";
      __cxa_guard_release(&DAT_04870c00);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4760);
  if (DAT_04870c08 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870c08);
    if (iVar1 != 0) {
      _DAT_020a47a0 = 0;
      _DAT_020a47a8 = "hkMultipleVertexBufferElementInfo";
      __cxa_guard_release(&DAT_04870c08);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a47a0);
  if (DAT_04870c10 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870c10);
    if (iVar1 != 0) {
      _DAT_020a47e0 = 0;
      _DAT_020a47e8 = "hkMultipleVertexBuffer";
      __cxa_guard_release(&DAT_04870c10);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a47e0);
  if (DAT_04870c18 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870c18);
    if (iVar1 != 0) {
      _DAT_020a4820 = 0;
      _DAT_020a4828 = "hkIndexedTransformSet";
      __cxa_guard_release(&DAT_04870c18);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4820);
  if (DAT_04870c20 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870c20);
    if (iVar1 != 0) {
      _DAT_020a4860 = 0;
      _DAT_020a4868 = "hkMeshBody";
      __cxa_guard_release(&DAT_04870c20);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4860);
  if (DAT_04870c28 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870c28);
    if (iVar1 != 0) {
      _DAT_020a48a0 = 0;
      _DAT_020a48a8 = "hkMemoryMeshTexture";
      __cxa_guard_release(&DAT_04870c28);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a48a0);
  if (DAT_04870c30 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870c30);
    if (iVar1 != 0) {
      _DAT_020a48e0 = 0;
      _DAT_020a48e8 = "hkMemoryMeshBody";
      __cxa_guard_release(&DAT_04870c30);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a48e0);
  if (DAT_04870c38 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870c38);
    if (iVar1 != 0) {
      _DAT_020a4920 = 0;
      _DAT_020a4928 = "hkMeshTexture";
      __cxa_guard_release(&DAT_04870c38);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4920);
  if (DAT_04870c40 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870c40);
    if (iVar1 != 0) {
      _DAT_020a4960 = 0;
      _DAT_020a4968 = "hkMultipleVertexBufferVertexBufferInfo";
      __cxa_guard_release(&DAT_04870c40);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4960);
  if (DAT_04870c48 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870c48);
    if (iVar1 != 0) {
      _DAT_020a49a0 = 0;
      _DAT_020a49a8 = "hkMultipleVertexBufferLockedElement";
      __cxa_guard_release(&DAT_04870c48);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a49a0);
  if (DAT_04870c50 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870c50);
    if (iVar1 != 0) {
      _DAT_020a49e0 = 0;
      _DAT_020a49e8 = "hkVertexFormat";
      __cxa_guard_release(&DAT_04870c50);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a49e0);
  if (DAT_04870c58 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870c58);
    if (iVar1 != 0) {
      _DAT_020a4a20 = 0;
      _DAT_020a4a28 = "hkMeshBoneIndexMapping";
      __cxa_guard_release(&DAT_04870c58);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4a20);
  if (DAT_04870c60 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870c60);
    if (iVar1 != 0) {
      _DAT_020a4a60 = "hkIndexedTransformSet";
      _DAT_020a4a68 = "hkIndexedTransformSet";
      __cxa_guard_release(&DAT_04870c60);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4a60);
  if (DAT_04870c68 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870c68);
    if (iVar1 != 0) {
      _DAT_020a4aa0 = "hkMemoryMeshTexture";
      _DAT_020a4aa8 = "hkMemoryMeshTexture";
      __cxa_guard_release(&DAT_04870c68);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4aa0);
  if (DAT_04870c70 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870c70);
    if (iVar1 != 0) {
      _DAT_020a4ae0 = "hkPackfileHeader";
      _DAT_020a4ae8 = "hkPackfileHeader";
      __cxa_guard_release(&DAT_04870c70);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4ae0);
  if (DAT_04870c78 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870c78);
    if (iVar1 != 0) {
      _DAT_020a4b20 = "hkMemoryMeshTexture";
      _DAT_020a4b28 = "hkMemoryMeshTexture";
      __cxa_guard_release(&DAT_04870c78);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4b20);
  if (DAT_04870c80 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870c80);
    if (iVar1 != 0) {
      _DAT_020a4b60 = 0;
      _DAT_020a4b68 = "hkxMaterialProperty";
      __cxa_guard_release(&DAT_04870c80);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4b60);
  if (DAT_04870c88 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870c88);
    if (iVar1 != 0) {
      _DAT_020a4ba0 = "hkxMaterial";
      _DAT_020a4ba8 = "hkxMaterial";
      __cxa_guard_release(&DAT_04870c88);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4ba0);
  if (DAT_04870c90 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870c90);
    if (iVar1 != 0) {
      _DAT_020a4be0 = 0;
      _DAT_020a4be8 = "hkHalf8";
      __cxa_guard_release(&DAT_04870c90);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4be0);
  if (DAT_04870c98 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870c98);
    if (iVar1 != 0) {
      _DAT_020a4c20 = "hkMemoryMeshVertexBuffer";
      _DAT_020a4c28 = "hkMemoryMeshVertexBuffer";
      __cxa_guard_release(&DAT_04870c98);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4c20);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4c20);
  return;
}

