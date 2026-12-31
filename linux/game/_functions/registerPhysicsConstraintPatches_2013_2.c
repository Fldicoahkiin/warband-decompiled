// registerPhysicsConstraintPatches_2013_2(hkVersionPatchManager&)  Linux 0x11ba2a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerPhysicsConstraintPatches_2013_2(hkVersionPatchManager&) */

void registerPhysicsConstraintPatches_2013_2(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_048711c0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048711c0);
    if (iVar1 != 0) {
      _DAT_020a6f80 = 0;
      _DAT_020a6f88 = "hkpWrappedConstraintData";
      __cxa_guard_release(&DAT_048711c0);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6f80);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a6f80);
  return;
}

