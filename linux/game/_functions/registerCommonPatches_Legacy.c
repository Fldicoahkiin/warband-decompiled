// registerCommonPatches_Legacy(hkVersionPatchManager&)  Linux 0x11a6e80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerCommonPatches_Legacy(hkVersionPatchManager&) */

void registerCommonPatches_Legacy(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_04870ca0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870ca0);
    if (iVar1 != 0) {
      _DAT_020a4c60 = 0;
      _DAT_020a4c68 = "hkLocalFrameGroup";
      __cxa_guard_release(&DAT_04870ca0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4c60);
  if (DAT_04870ca8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870ca8);
    if (iVar1 != 0) {
      _DAT_020a4ca0 = 0;
      _DAT_020a4ca8 = "hkSemanticsAttribute";
      __cxa_guard_release(&DAT_04870ca8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4ca0);
  if (DAT_04870cb0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870cb0);
    if (iVar1 != 0) {
      _DAT_020a4ce0 = 0;
      _DAT_020a4ce8 = "hkRangeInt32Attribute";
      __cxa_guard_release(&DAT_04870cb0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4ce0);
  if (DAT_04870cb8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870cb8);
    if (iVar1 != 0) {
      _DAT_020a4d20 = 0;
      _DAT_020a4d28 = "hkMeshVertexBuffer";
      __cxa_guard_release(&DAT_04870cb8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4d20);
  if (DAT_04870cc0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870cc0);
    if (iVar1 != 0) {
      _DAT_020a4d60 = 0;
      _DAT_020a4d68 = "hkArrayTypeAttribute";
      __cxa_guard_release(&DAT_04870cc0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4d60);
  if (DAT_04870cc8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870cc8);
    if (iVar1 != 0) {
      _DAT_020a4da0 = 0;
      _DAT_020a4da8 = "hkRangeRealAttribute";
      __cxa_guard_release(&DAT_04870cc8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4da0);
  if (DAT_04870cd0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870cd0);
    if (iVar1 != 0) {
      _DAT_020a4de0 = 0;
      _DAT_020a4de8 = "hkDataObjectTypeAttribute";
      __cxa_guard_release(&DAT_04870cd0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4de0);
  if (DAT_04870cd8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870cd8);
    if (iVar1 != 0) {
      _DAT_020a4e20 = 0;
      _DAT_020a4e28 = "hkLinkAttribute";
      __cxa_guard_release(&DAT_04870cd8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4e20);
  if (DAT_04870ce0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870ce0);
    if (iVar1 != 0) {
      _DAT_020a4e60 = 0;
      _DAT_020a4e68 = "hkDescriptionAttribute";
      __cxa_guard_release(&DAT_04870ce0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4e60);
  if (DAT_04870ce8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870ce8);
    if (iVar1 != 0) {
      _DAT_020a4ea0 = 0;
      _DAT_020a4ea8 = "hkMeshShape";
      __cxa_guard_release(&DAT_04870ce8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4ea0);
  if (DAT_04870cf0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870cf0);
    if (iVar1 != 0) {
      _DAT_020a4ee0 = 0;
      _DAT_020a4ee8 = "hkGizmoAttribute";
      __cxa_guard_release(&DAT_04870cf0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4ee0);
  if (DAT_04870cf8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870cf8);
    if (iVar1 != 0) {
      _DAT_020a4f20 = 0;
      _DAT_020a4f28 = "hkMeshSectionCinfo";
      __cxa_guard_release(&DAT_04870cf8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4f20);
  if (DAT_04870d00 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870d00);
    if (iVar1 != 0) {
      _DAT_020a4f60 = 0;
      _DAT_020a4f68 = "hkUiAttribute";
      __cxa_guard_release(&DAT_04870d00);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4f60);
  if (DAT_04870d08 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870d08);
    if (iVar1 != 0) {
      _DAT_020a4fa0 = 0;
      _DAT_020a4fa8 = "hkDocumentationAttribute";
      __cxa_guard_release(&DAT_04870d08);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4fa0);
  if (DAT_04870d10 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870d10);
    if (iVar1 != 0) {
      _DAT_020a4fe0 = 0;
      _DAT_020a4fe8 = "hkMemoryMeshShape";
      __cxa_guard_release(&DAT_04870d10);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a4fe0);
  if (DAT_04870d18 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870d18);
    if (iVar1 != 0) {
      _DAT_020a5020 = 0;
      _DAT_020a5028 = "hkMeshMaterial";
      __cxa_guard_release(&DAT_04870d18);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5020);
  if (DAT_04870d20 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870d20);
    if (iVar1 != 0) {
      _DAT_020a5060 = 0;
      _DAT_020a5068 = "hkMeshSection";
      __cxa_guard_release(&DAT_04870d20);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5060);
  if (DAT_04870d28 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870d28);
    if (iVar1 != 0) {
      _DAT_020a50a0 = 0;
      _DAT_020a50a8 = "hkModelerNodeTypeAttribute";
      __cxa_guard_release(&DAT_04870d28);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a50a0);
  if (DAT_04870d30 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870d30);
    if (iVar1 != 0) {
      _DAT_020a50e0 = 0;
      _DAT_020a50e8 = "hkHalf";
      __cxa_guard_release(&DAT_04870d30);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a50e0);
  if (DAT_04870d38 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870d38);
    if (iVar1 != 0) {
      _DAT_020a5120 = "hkSimpleLocalFrame";
      _DAT_020a5128 = "hkSimpleLocalFrame";
      __cxa_guard_release(&DAT_04870d38);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5120);
  if (DAT_04870d40 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870d40);
    if (iVar1 != 0) {
      _DAT_020a5160 = 0;
      _DAT_020a5168 = "hkAlignSceneToNodeOptions";
      __cxa_guard_release(&DAT_04870d40);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5160);
  if (DAT_04870d48 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870d48);
    if (iVar1 != 0) {
      _DAT_020a51a0 = "hkxVertexP4N4C1T10";
      _DAT_020a51a8 = "hkxVertexP4N4C1T10";
      __cxa_guard_release(&DAT_04870d48);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a51a0);
  if (DAT_04870d50 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870d50);
    if (iVar1 != 0) {
      _DAT_020a51e0 = "hkxVertexP4N4T4B4W4I4C1T12";
      _DAT_020a51e8 = "hkxVertexP4N4T4B4W4I4C1T12";
      __cxa_guard_release(&DAT_04870d50);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a51e0);
  if (DAT_04870d58 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870d58);
    if (iVar1 != 0) {
      _DAT_020a5220 = "hkxVertexP4N4C1T2";
      _DAT_020a5228 = "hkxVertexP4N4C1T2";
      __cxa_guard_release(&DAT_04870d58);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5220);
  if (DAT_04870d60 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870d60);
    if (iVar1 != 0) {
      _DAT_020a5260 = "hkxVertexP4N4C1T6";
      _DAT_020a5268 = "hkxVertexP4N4C1T6";
      __cxa_guard_release(&DAT_04870d60);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5260);
  if (DAT_04870d68 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870d68);
    if (iVar1 != 0) {
      _DAT_020a52a0 = "hkxVertexP4N4T4B4C1T2";
      _DAT_020a52a8 = "hkxVertexP4N4T4B4C1T2";
      __cxa_guard_release(&DAT_04870d68);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a52a0);
  if (DAT_04870d70 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870d70);
    if (iVar1 != 0) {
      _DAT_020a52e0 = "hkxVertexP4N4T4B4C1T6";
      _DAT_020a52e8 = "hkxVertexP4N4T4B4C1T6";
      __cxa_guard_release(&DAT_04870d70);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a52e0);
  if (DAT_04870d78 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870d78);
    if (iVar1 != 0) {
      _DAT_020a5320 = "hkxVertexP4N4T4B4C1T10";
      _DAT_020a5328 = "hkxVertexP4N4T4B4C1T10";
      __cxa_guard_release(&DAT_04870d78);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5320);
  if (DAT_04870d80 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870d80);
    if (iVar1 != 0) {
      _DAT_020a5360 = "hkxVertexP4N4T4B4W4I4C1T4";
      _DAT_020a5368 = "hkxVertexP4N4T4B4W4I4C1T4";
      __cxa_guard_release(&DAT_04870d80);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5360);
  if (DAT_04870d88 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870d88);
    if (iVar1 != 0) {
      _DAT_020a53a0 = "hkxVertexP4N4T4B4W4I4C1T8";
      _DAT_020a53a8 = "hkxVertexP4N4T4B4W4I4C1T8";
      __cxa_guard_release(&DAT_04870d88);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a53a0);
  if (DAT_04870d90 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870d90);
    if (iVar1 != 0) {
      _DAT_020a53e0 = "hkxVertexP4N4W4I4C1T4";
      _DAT_020a53e8 = "hkxVertexP4N4W4I4C1T4";
      __cxa_guard_release(&DAT_04870d90);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a53e0);
  if (DAT_04870d98 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870d98);
    if (iVar1 != 0) {
      _DAT_020a5420 = "hkxVertexP4N4W4I4C1T8";
      _DAT_020a5428 = "hkxVertexP4N4W4I4C1T8";
      __cxa_guard_release(&DAT_04870d98);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5420);
  if (DAT_04870da0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870da0);
    if (iVar1 != 0) {
      _DAT_020a5460 = "hkxVertexP4N4W4I4C1T12";
      _DAT_020a5468 = "hkxVertexP4N4W4I4C1T12";
      __cxa_guard_release(&DAT_04870da0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5460);
  if (DAT_04870da8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870da8);
    if (iVar1 != 0) {
      _DAT_020a54a0 = "hkUiAttribute";
      _DAT_020a54a8 = "hkUiAttribute";
      __cxa_guard_release(&DAT_04870da8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a54a0);
  if (DAT_04870db0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870db0);
    if (iVar1 != 0) {
      _DAT_020a54e8 = 0;
      _DAT_020a54e0 = "hkHalf";
      __cxa_guard_release(&DAT_04870db0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a54e0);
  if (DAT_04870db8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870db8);
    if (iVar1 != 0) {
      _DAT_020a5520 = "hkUiAttribute";
      _DAT_020a5528 = "hkUiAttribute";
      __cxa_guard_release(&DAT_04870db8);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5520);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a5520);
  return;
}

