// FUN_10080e700  macOS 0x10080e700

int FUN_10080e700(long param_1,char *param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  
  if (0 < *(int *)(param_1 + 0x30)) {
    lVar2 = 0;
    iVar3 = 0;
    do {
      iVar1 = _strcmp(*(char **)(*(long *)(param_1 + 0x28) + lVar2),param_2);
      if (iVar1 == 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      lVar2 = lVar2 + 0x28;
    } while (iVar3 < *(int *)(param_1 + 0x30));
  }
  return -1;
}

