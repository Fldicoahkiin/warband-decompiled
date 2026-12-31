// FUN_1000938e0  macOS 0x1000938e0

int FUN_1000938e0(long param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  
  if (0 < *(int *)(*(long *)(param_1 + 0x30) + 0x14)) {
    iVar2 = 0;
    do {
      iVar1 = _strcmp((char *)((long)(*(int *)(param_1 + 0x40) * iVar2) + *(long *)(param_1 + 0x38))
                      ,param_2);
      if (iVar1 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(*(long *)(param_1 + 0x30) + 0x14));
  }
  return -1;
}

