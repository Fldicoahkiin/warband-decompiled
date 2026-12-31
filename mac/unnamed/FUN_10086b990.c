// FUN_10086b990  macOS 0x10086b990

long FUN_10086b990(long param_1,int param_2)

{
  long lVar1;
  
  lVar1 = 0;
  if (*(int *)(param_1 + 0x18) == 1) {
    lVar1 = *(long *)(*(long *)(param_1 + 0x30) + (long)param_2 * 8);
  }
  else if (*(int *)(param_1 + 0x18) == 0) {
    return (long)*(int *)(*(long *)(param_1 + 0x20) + (long)param_2 * 4);
  }
  return lVar1;
}

