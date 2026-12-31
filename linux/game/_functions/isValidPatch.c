// isValidPatch(hkVersionPatchManager::PatchInfo const*)  Linux 0x136c720

/* isValidPatch(hkVersionPatchManager::PatchInfo const*) */

undefined8 isValidPatch(PatchInfo *param_1)

{
  if (*(int *)(param_1 + 0x10) == -1) {
    if (((*(long *)param_1 != 0) || (*(int *)(param_1 + 0x14) == -1)) ||
       (*(long *)(param_1 + 8) == 0)) {
      return 0;
    }
  }
  else if (*(int *)(param_1 + 0x14) == -1) {
    if (*(long *)param_1 == 0) {
      return 0;
    }
    if (*(long *)(param_1 + 8) != 0) {
      return 0;
    }
  }
  else if (*(long *)param_1 == 0) {
    return 0;
  }
  return 1;
}

