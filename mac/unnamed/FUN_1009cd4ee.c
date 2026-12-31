// FUN_1009cd4ee  macOS 0x1009cd4ee

int FUN_1009cd4ee(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_100947d74((long)param_2 * 0x1070 + *(long *)(DAT_1018450c0 + 0x141a8));
  if (((*(int *)(DAT_1018450c0 + 0x750) != param_2) || (iVar1 < 9)) ||
     (iVar2 = -1, *(int *)(param_1 + 8) != 0)) {
    iVar2 = iVar1;
  }
  return iVar2;
}

