// FUN_10086d900  macOS 0x10086d900

int FUN_10086d900(long param_1)

{
  int iVar1;
  long lVar2;
  
  iVar1 = *(int *)(param_1 + 0x48);
  for (lVar2 = *(long *)(param_1 + 0x28); lVar2 != 0; lVar2 = *(long *)(lVar2 + 0x28)) {
    iVar1 = iVar1 + *(int *)(lVar2 + 0x48);
  }
  return iVar1;
}

