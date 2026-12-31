// registerCommonPatches_660(hkVersionPatchManager&)  Linux 0x11a4c20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerCommonPatches_660(hkVersionPatchManager&) */

void registerCommonPatches_660(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_048709d0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048709d0);
    if (iVar1 != 0) {
      _DAT_020a35e0 = 0;
      _DAT_020a35e8 = "hkGeometry";
      __cxa_guard_release(&DAT_048709d0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a35e0);
  if (DAT_048709d8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048709d8);
    if (iVar1 != 0) {
      _DAT_020a3620 = 0;
      _DAT_020a3628 = "hkGeometryTriangle";
      __cxa_guard_release(&DAT_048709d8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3620);
  if (DAT_048709e0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048709e0);
    if (iVar1 != 0) {
      _DAT_020a3660 = 0;
      _DAT_020a3668 = "hkxVertexBufferVertexData";
      __cxa_guard_release(&DAT_048709e0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3660);
  if (DAT_048709e8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048709e8);
    if (iVar1 != 0) {
      _DAT_020a36a0 = "hkxVertexDescriptionElementDecl";
      _DAT_020a36a8 = "hkxVertexDescriptionElementDecl";
      __cxa_guard_release(&DAT_048709e8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a36a0);
  if (DAT_048709f0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048709f0);
    if (iVar1 != 0) {
      _DAT_020a36e0 = "hkxVertexBuffer";
      _DAT_020a36e8 = "hkxVertexBuffer";
      __cxa_guard_release(&DAT_048709f0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a36e0);
  if (DAT_048709f8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048709f8);
    if (iVar1 != 0) {
      _DAT_020a3720 = "hkxVertexDescription";
      _DAT_020a3728 = "hkxVertexDescription";
      __cxa_guard_release(&DAT_048709f8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3720);
  if (DAT_04870a00 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870a00);
    if (iVar1 != 0) {
      _DAT_020a3760 = 0;
      _DAT_020a3768 = "hkxEnum";
      __cxa_guard_release(&DAT_04870a00);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3760);
  if (DAT_04870a08 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870a08);
    if (iVar1 != 0) {
      _DAT_020a37a0 = 0;
      _DAT_020a37a8 = "hkxEnumItem";
      __cxa_guard_release(&DAT_04870a08);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a37a0);
  if (DAT_04870a10 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870a10);
    if (iVar1 != 0) {
      _DAT_020a37e8 = 0;
      _DAT_020a37e0 = "hkxVertexP4N4C1T10";
      __cxa_guard_release(&DAT_04870a10);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a37e0);
  if (DAT_04870a18 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870a18);
    if (iVar1 != 0) {
      _DAT_020a3828 = 0;
      _DAT_020a3820 = "hkxVertexP4N4T4";
      __cxa_guard_release(&DAT_04870a18);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3820);
  if (DAT_04870a20 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870a20);
    if (iVar1 != 0) {
      _DAT_020a3868 = 0;
      _DAT_020a3860 = "hkxVertexP4N4T4B4W4I4C1T12";
      __cxa_guard_release(&DAT_04870a20);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3860);
  if (DAT_04870a28 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870a28);
    if (iVar1 != 0) {
      _DAT_020a38a8 = 0;
      _DAT_020a38a0 = "hkxVertexP4N4C1T2";
      __cxa_guard_release(&DAT_04870a28);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a38a0);
  if (DAT_04870a30 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870a30);
    if (iVar1 != 0) {
      _DAT_020a38e8 = 0;
      _DAT_020a38e0 = "hkxVertexP4N4C1T6";
      __cxa_guard_release(&DAT_04870a30);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a38e0);
  if (DAT_04870a38 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870a38);
    if (iVar1 != 0) {
      _DAT_020a3928 = 0;
      _DAT_020a3920 = "hkxVertexP4N4T4B4C1T2";
      __cxa_guard_release(&DAT_04870a38);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3920);
  if (DAT_04870a40 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870a40);
    if (iVar1 != 0) {
      _DAT_020a3968 = 0;
      _DAT_020a3960 = "hkxVertexP4N4T4B4C1T6";
      __cxa_guard_release(&DAT_04870a40);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3960);
  if (DAT_04870a48 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870a48);
    if (iVar1 != 0) {
      _DAT_020a39a8 = 0;
      _DAT_020a39a0 = "hkxVertexP4N4T4B4W4I4Q4";
      __cxa_guard_release(&DAT_04870a48);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a39a0);
  if (DAT_04870a50 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870a50);
    if (iVar1 != 0) {
      _DAT_020a39e8 = 0;
      _DAT_020a39e0 = "hkxVertexP4N4T4B4W4I4T6";
      __cxa_guard_release(&DAT_04870a50);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a39e0);
  if (DAT_04870a58 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870a58);
    if (iVar1 != 0) {
      _DAT_020a3a28 = 0;
      _DAT_020a3a20 = "hkxVertexP4N4T4B4C1T10";
      __cxa_guard_release(&DAT_04870a58);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3a20);
  if (DAT_04870a60 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870a60);
    if (iVar1 != 0) {
      _DAT_020a3a68 = 0;
      _DAT_020a3a60 = "hkxVertexP4N4T4B4W4I4C1Q2";
      __cxa_guard_release(&DAT_04870a60);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3a60);
  if (DAT_04870a68 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870a68);
    if (iVar1 != 0) {
      _DAT_020a3aa8 = 0;
      _DAT_020a3aa0 = "hkxVertexP4N4T4B4W4I4C1T4";
      __cxa_guard_release(&DAT_04870a68);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3aa0);
  if (DAT_04870a70 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870a70);
    if (iVar1 != 0) {
      _DAT_020a3ae8 = 0;
      _DAT_020a3ae0 = "hkxVertexP4N4T4B4W4I4C1T8";
      __cxa_guard_release(&DAT_04870a70);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3ae0);
  if (DAT_04870a78 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870a78);
    if (iVar1 != 0) {
      _DAT_020a3b28 = 0;
      _DAT_020a3b20 = "hkxVertexP4N4W4I4C1Q2";
      __cxa_guard_release(&DAT_04870a78);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3b20);
  if (DAT_04870a80 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870a80);
    if (iVar1 != 0) {
      _DAT_020a3b68 = 0;
      _DAT_020a3b60 = "hkxVertexP4N4W4I4C1T4";
      __cxa_guard_release(&DAT_04870a80);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3b60);
  if (DAT_04870a88 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870a88);
    if (iVar1 != 0) {
      _DAT_020a3ba8 = 0;
      _DAT_020a3ba0 = "hkxVertexP4N4W4I4C1T8";
      __cxa_guard_release(&DAT_04870a88);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3ba0);
  if (DAT_04870a90 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870a90);
    if (iVar1 != 0) {
      _DAT_020a3be8 = 0;
      _DAT_020a3be0 = "hkxVertexP4N4T4B4T4";
      __cxa_guard_release(&DAT_04870a90);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3be0);
  if (DAT_04870a98 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870a98);
    if (iVar1 != 0) {
      _DAT_020a3c28 = 0;
      _DAT_020a3c20 = "hkxVertexP4N4W4I4C1T12";
      __cxa_guard_release(&DAT_04870a98);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3c20);
  if (DAT_04870aa0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870aa0);
    if (iVar1 != 0) {
      _DAT_020a3c60 = "hkxSparselyAnimatedString";
      _DAT_020a3c68 = "hkxSparselyAnimatedString";
      __cxa_guard_release(&DAT_04870aa0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3c60);
  if (DAT_04870aa8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870aa8);
    if (iVar1 != 0) {
      _DAT_020a3ca8 = 0;
      _DAT_020a3ca0 = "hkxSparselyAnimatedStringStringType";
      __cxa_guard_release(&DAT_04870aa8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3ca0);
  if (DAT_04870ab0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870ab0);
    if (iVar1 != 0) {
      _DAT_020a3ce8 = 0;
      _DAT_020a3ce0 = "hkxVertexP4N4W4I4T2";
      __cxa_guard_release(&DAT_04870ab0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3ce0);
  if (DAT_04870ab8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870ab8);
    if (iVar1 != 0) {
      _DAT_020a3d28 = 0;
      _DAT_020a3d20 = "hkxVertexP4N4W4I4T6";
      __cxa_guard_release(&DAT_04870ab8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3d20);
  if (DAT_04870ac0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870ac0);
    if (iVar1 != 0) {
      _DAT_020a3d60 = "hkxTextureInplace";
      _DAT_020a3d68 = "hkxTextureInplace";
      __cxa_guard_release(&DAT_04870ac0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3d60);
  if (DAT_04870ac8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870ac8);
    if (iVar1 != 0) {
      _DAT_020a3da0 = "hkxIndexBuffer";
      _DAT_020a3da8 = "hkxIndexBuffer";
      __cxa_guard_release(&DAT_04870ac8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3da0);
  if (DAT_04870ad0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870ad0);
    if (iVar1 != 0) {
      _DAT_020a3de0 = "hkxVertexIntDataChannel";
      _DAT_020a3de8 = "hkxVertexIntDataChannel";
      __cxa_guard_release(&DAT_04870ad0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3de0);
  if (DAT_04870ad8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870ad8);
    if (iVar1 != 0) {
      _DAT_020a3e20 = "hkxMaterialEffect";
      _DAT_020a3e28 = "hkxMaterialEffect";
      __cxa_guard_release(&DAT_04870ad8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3e20);
  if (DAT_04870ae0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870ae0);
    if (iVar1 != 0) {
      _DAT_020a3e60 = "hkxMeshSection";
      _DAT_020a3e68 = "hkxMeshSection";
      __cxa_guard_release(&DAT_04870ae0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3e60);
  if (DAT_04870ae8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870ae8);
    if (iVar1 != 0) {
      _DAT_020a3ea0 = "hkxEdgeSelectionChannel";
      _DAT_020a3ea8 = "hkxEdgeSelectionChannel";
      __cxa_guard_release(&DAT_04870ae8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3ea0);
  if (DAT_04870af0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870af0);
    if (iVar1 != 0) {
      _DAT_020a3ee0 = "hkxScene";
      _DAT_020a3ee8 = "hkxScene";
      __cxa_guard_release(&DAT_04870af0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3ee0);
  if (DAT_04870af8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870af8);
    if (iVar1 != 0) {
      _DAT_020a3f20 = "hkxSparselyAnimatedString";
      _DAT_020a3f28 = "hkxSparselyAnimatedString";
      __cxa_guard_release(&DAT_04870af8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3f20);
  if (DAT_04870b00 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870b00);
    if (iVar1 != 0) {
      _DAT_020a3f60 = "hkxSparselyAnimatedBool";
      _DAT_020a3f68 = "hkxSparselyAnimatedBool";
      __cxa_guard_release(&DAT_04870b00);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3f60);
  if (DAT_04870b08 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870b08);
    if (iVar1 != 0) {
      _DAT_020a3fa0 = "hkxSparselyAnimatedInt";
      _DAT_020a3fa8 = "hkxSparselyAnimatedInt";
      __cxa_guard_release(&DAT_04870b08);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3fa0);
  if (DAT_04870b10 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870b10);
    if (iVar1 != 0) {
      _DAT_020a3fe0 = "hkxMesh";
      _DAT_020a3fe8 = "hkxMesh";
      __cxa_guard_release(&DAT_04870b10);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3fe0);
  if (DAT_04870b18 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870b18);
    if (iVar1 != 0) {
      _DAT_020a4020 = "hkxAnimatedFloat";
      _DAT_020a4028 = "hkxAnimatedFloat";
      __cxa_guard_release(&DAT_04870b18);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4020);
  if (DAT_04870b20 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870b20);
    if (iVar1 != 0) {
      _DAT_020a4060 = "hkxTriangleSelectionChannel";
      _DAT_020a4068 = "hkxTriangleSelectionChannel";
      __cxa_guard_release(&DAT_04870b20);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4060);
  if (DAT_04870b28 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870b28);
    if (iVar1 != 0) {
      _DAT_020a40a0 = "hkxSparselyAnimatedEnum";
      _DAT_020a40a8 = "hkxSparselyAnimatedEnum";
      __cxa_guard_release(&DAT_04870b28);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a40a0);
  if (DAT_04870b30 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870b30);
    if (iVar1 != 0) {
      _DAT_020a40e0 = "hkxMaterialShaderSet";
      _DAT_020a40e8 = "hkxMaterialShaderSet";
      __cxa_guard_release(&DAT_04870b30);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a40e0);
  if (DAT_04870b38 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870b38);
    if (iVar1 != 0) {
      _DAT_020a4120 = "hkxVertexSelectionChannel";
      _DAT_020a4128 = "hkxVertexSelectionChannel";
      __cxa_guard_release(&DAT_04870b38);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4120);
  if (DAT_04870b40 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870b40);
    if (iVar1 != 0) {
      _DAT_020a4160 = "hkxAnimatedQuaternion";
      _DAT_020a4168 = "hkxAnimatedQuaternion";
      __cxa_guard_release(&DAT_04870b40);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4160);
  if (DAT_04870b48 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870b48);
    if (iVar1 != 0) {
      _DAT_020a41a0 = "hkxVertexFloatDataChannel";
      _DAT_020a41a8 = "hkxVertexFloatDataChannel";
      __cxa_guard_release(&DAT_04870b48);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a41a0);
  if (DAT_04870b50 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870b50);
    if (iVar1 != 0) {
      _DAT_020a41e0 = "hkxTextureFile";
      _DAT_020a41e8 = "hkxTextureFile";
      __cxa_guard_release(&DAT_04870b50);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a41e0);
  if (DAT_04870b58 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870b58);
    if (iVar1 != 0) {
      _DAT_020a4220 = "hkxLight";
      _DAT_020a4228 = "hkxLight";
      __cxa_guard_release(&DAT_04870b58);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4220);
  if (DAT_04870b60 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870b60);
    if (iVar1 != 0) {
      _DAT_020a4260 = "hkxAnimatedMatrix";
      _DAT_020a4268 = "hkxAnimatedMatrix";
      __cxa_guard_release(&DAT_04870b60);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4260);
  if (DAT_04870b68 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870b68);
    if (iVar1 != 0) {
      _DAT_020a42a0 = "hkxAttributeHolder";
      _DAT_020a42a8 = "hkxAttributeHolder";
      __cxa_guard_release(&DAT_04870b68);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a42a0);
  if (DAT_04870b70 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870b70);
    if (iVar1 != 0) {
      _DAT_020a42e0 = "hkAlignSceneToNodeOptions";
      _DAT_020a42e8 = "hkAlignSceneToNodeOptions";
      __cxa_guard_release(&DAT_04870b70);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a42e0);
  if (DAT_04870b78 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870b78);
    if (iVar1 != 0) {
      _DAT_020a4320 = "hkxMaterialShader";
      _DAT_020a4328 = "hkxMaterialShader";
      __cxa_guard_release(&DAT_04870b78);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4320);
  if (DAT_04870b80 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870b80);
    if (iVar1 != 0) {
      _DAT_020a4360 = "hkxSkinBinding";
      _DAT_020a4368 = "hkxSkinBinding";
      __cxa_guard_release(&DAT_04870b80);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4360);
  if (DAT_04870b88 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870b88);
    if (iVar1 != 0) {
      _DAT_020a43a0 = "hkxCamera";
      _DAT_020a43a8 = "hkxCamera";
      __cxa_guard_release(&DAT_04870b88);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a43a0);
  if (DAT_04870b90 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870b90);
    if (iVar1 != 0) {
      _DAT_020a43e0 = "hkxVertexVectorDataChannel";
      _DAT_020a43e8 = "hkxVertexVectorDataChannel";
      __cxa_guard_release(&DAT_04870b90);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a43e0);
  if (DAT_04870b98 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870b98);
    if (iVar1 != 0) {
      _DAT_020a4420 = "hkxAnimatedVector";
      _DAT_020a4428 = "hkxAnimatedVector";
      __cxa_guard_release(&DAT_04870b98);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4420);
  if (DAT_04870ba0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870ba0);
    if (iVar1 != 0) {
      _DAT_020a4460 = "hkMemoryResourceHandleExternalLink";
      _DAT_020a4468 = "hkMemoryResourceHandleExternalLink";
      __cxa_guard_release(&DAT_04870ba0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4460);
  if (DAT_04870ba8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870ba8);
    if (iVar1 != 0) {
      _DAT_020a44a0 = "hkMemoryResourceHandle";
      _DAT_020a44a8 = "hkMemoryResourceHandle";
      __cxa_guard_release(&DAT_04870ba8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a44a0);
  if (DAT_04870bb0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870bb0);
    if (iVar1 != 0) {
      _DAT_020a44e0 = "hkMemoryResourceContainer";
      _DAT_020a44e8 = "hkMemoryResourceContainer";
      __cxa_guard_release(&DAT_04870bb0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a44e0);
  if (DAT_04870bb8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870bb8);
    if (iVar1 != 0) {
      _DAT_020a4520 = "hkMeshSectionCinfo";
      _DAT_020a4528 = "hkMeshSectionCinfo";
      __cxa_guard_release(&DAT_04870bb8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4520);
  if (DAT_04870bc0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870bc0);
    if (iVar1 != 0) {
      _DAT_020a4560 = "hkMeshSection";
      _DAT_020a4568 = "hkMeshSection";
      __cxa_guard_release(&DAT_04870bc0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4560);
  if (DAT_04870bc8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870bc8);
    if (iVar1 != 0) {
      _DAT_020a45a0 = "hkxEnvironment";
      _DAT_020a45a8 = "hkxEnvironment";
      __cxa_guard_release(&DAT_04870bc8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a45a0);
  if (DAT_04870bd0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870bd0);
    if (iVar1 != 0) {
      _DAT_020a45e0 = "hkMemoryResourceHandle";
      _DAT_020a45e8 = "hkMemoryResourceHandle";
      __cxa_guard_release(&DAT_04870bd0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a45e0);
  if (DAT_04870bd8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870bd8);
    if (iVar1 != 0) {
      _DAT_020a4620 = "hkAlignSceneToNodeOptions";
      _DAT_020a4628 = "hkAlignSceneToNodeOptions";
      __cxa_guard_release(&DAT_04870bd8);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4620);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4620);
  return;
}

