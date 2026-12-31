// registerPhysicsPatches_2013_3(hkVersionPatchManager&)  Linux 0x11bf020

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerPhysicsPatches_2013_3(hkVersionPatchManager&) */

void registerPhysicsPatches_2013_3(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_04871590 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871590);
    if (iVar1 != 0) {
      _DAT_020a8c40 = "hkpBreakableConstraintData";
      _DAT_020a8c48 = "hkpBreakableConstraintData";
      __cxa_guard_release(&DAT_04871590);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8c40);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8c40);
  return;
}

