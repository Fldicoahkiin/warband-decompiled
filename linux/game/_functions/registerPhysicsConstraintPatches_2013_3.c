// registerPhysicsConstraintPatches_2013_3(hkVersionPatchManager&)  Linux 0x11ba310

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerPhysicsConstraintPatches_2013_3(hkVersionPatchManager&) */

void registerPhysicsConstraintPatches_2013_3(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_048711d0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048711d0);
    if (iVar1 != 0) {
      _DAT_020a6fc0 = "hkpSetupStabilizationAtom";
      _DAT_020a6fc8 = "hkpSetupStabilizationAtom";
      __cxa_guard_release(&DAT_048711d0);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6fc0);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6fc0);
  return;
}

