// hkVersionPatchManager::addPatch(hkVersionPatchManager::PatchInfo const*)  macOS 0x100862d70

void FUN_100862d70(long param_1,long *param_2)

{
  long lVar1;
  uint uVar2;
  
  if ((int)param_2[2] == -1) {
    if (*param_2 != 0) {
      return;
    }
    if (*(int *)((long)param_2 + 0x14) == -1) {
      return;
    }
    lVar1 = param_2[1];
  }
  else {
    lVar1 = *param_2;
    if (*(int *)((long)param_2 + 0x14) == -1) {
      if (lVar1 == 0) {
        return;
      }
      if (param_2[1] != 0) {
        return;
      }
      goto LAB_100862db9;
    }
  }
  if (lVar1 == 0) {
    return;
  }
LAB_100862db9:
  uVar2 = *(uint *)(param_1 + 0x20);
  if (uVar2 == (*(uint *)(param_1 + 0x24) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1 + 0x18,8);
    uVar2 = *(uint *)(param_1 + 0x20);
  }
  *(long **)(*(long *)(param_1 + 0x18) + (long)(int)uVar2 * 8) = param_2;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::clear();
  return;
}

