// hkpWorldAgentUtil::invalidateTim(hkpEntity*, hkpCollisionInput const&)  Windows 0x6d2be0

void FUN_006d2be0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 100)) {
    do {
      FUN_007187d0(*(undefined4 *)(*(int *)(param_1 + 0x60) + iVar1 * 8),param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 100));
  }
  return;
}

