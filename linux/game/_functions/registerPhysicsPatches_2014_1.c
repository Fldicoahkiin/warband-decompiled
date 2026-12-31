// registerPhysicsPatches_2014_1(hkVersionPatchManager&)  Linux 0x11bf090

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerPhysicsPatches_2014_1(hkVersionPatchManager&) */

void registerPhysicsPatches_2014_1(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_048715a0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048715a0);
    if (iVar1 != 0) {
      _DAT_020a8c80 = "hkpBallSocketChainDataConstraintInfo";
      _DAT_020a8c88 = "hkpBallSocketChainDataConstraintInfo";
      __cxa_guard_release(&DAT_048715a0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8c80);
  if (DAT_048715a8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048715a8);
    if (iVar1 != 0) {
      _DAT_020a8cc0 = "hkpBallSocketChainData";
      _DAT_020a8cc8 = "hkpBallSocketChainData";
      __cxa_guard_release(&DAT_048715a8);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8cc0);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8cc0);
  return;
}

