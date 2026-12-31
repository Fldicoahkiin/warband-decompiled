// registerCommonPatches_2013_3(hkVersionPatchManager&)  Linux 0x11a2da0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerCommonPatches_2013_3(hkVersionPatchManager&) */

void registerCommonPatches_2013_3(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_04870950 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870950);
    if (iVar1 != 0) {
      _DAT_020a3260 = "hkxVertexDescriptionElementDecl";
      _DAT_020a3268 = "hkxVertexDescriptionElementDecl";
      __cxa_guard_release(&DAT_04870950);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3260);
  if (DAT_04870958 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870958);
    if (iVar1 != 0) {
      _DAT_020a32a0 = "hkxMeshSection";
      _DAT_020a32a8 = "hkxMeshSection";
      __cxa_guard_release(&DAT_04870958);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a32a0);
  if (DAT_04870960 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870960);
    if (iVar1 != 0) {
      _DAT_020a32e0 = "hkMeshSectionCinfo";
      _DAT_020a32e8 = "hkMeshSectionCinfo";
      __cxa_guard_release(&DAT_04870960);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a32e0);
  if (DAT_04870968 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870968);
    if (iVar1 != 0) {
      _DAT_020a3320 = "hkMeshSection";
      _DAT_020a3328 = "hkMeshSection";
      __cxa_guard_release(&DAT_04870968);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3320);
  if (DAT_04870970 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870970);
    if (iVar1 != 0) {
      _DAT_020a3360 = 0;
      _DAT_020a3368 = "hkMemoryMeshShapeSection";
      __cxa_guard_release(&DAT_04870970);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3360);
  if (DAT_04870978 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870978);
    if (iVar1 != 0) {
      _DAT_020a33a0 = "hkMemoryMeshShape";
      _DAT_020a33a8 = "hkMemoryMeshShape";
      __cxa_guard_release(&DAT_04870978);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a33a0);
  if (DAT_04870980 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870980);
    if (iVar1 != 0) {
      _DAT_020a33e0 = "hkUiAttribute";
      _DAT_020a33e8 = "hkUiAttribute";
      __cxa_guard_release(&DAT_04870980);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a33e0);
  if (DAT_04870988 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870988);
    if (iVar1 != 0) {
      _DAT_020a3420 = "hkxVertexBufferVertexData";
      _DAT_020a3428 = "hkxVertexBufferVertexData";
      __cxa_guard_release(&DAT_04870988);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3420);
  if (DAT_04870990 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04870990);
    if (iVar1 != 0) {
      _DAT_020a3460 = 0;
      _DAT_020a3468 = "hkQTransform";
      __cxa_guard_release(&DAT_04870990);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3460);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a3460);
  return;
}

