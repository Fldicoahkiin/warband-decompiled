// FUN_10080ea90  macOS 0x10080ea90

bool FUN_10080ea90(long param_1,int param_2)

{
  int iVar1;
  
  if (*(long *)(param_1 + 0x38) == 0) {
    return false;
  }
  iVar1 = *(int *)(*(long *)(param_1 + 0x38) + (long)param_2 * 4);
  return iVar1 == -2 || -1 < iVar1;
}

