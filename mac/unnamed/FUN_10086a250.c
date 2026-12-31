// FUN_10086a250  macOS 0x10086a250

undefined8 FUN_10086a250(long param_1,long *param_2)

{
  int iVar1;
  long *plVar2;
  int iVar3;
  
  iVar1 = *(int *)(*(long *)(param_1 + 0x10) + 0x18);
  if (0 < iVar1) {
    plVar2 = *(long **)(*(long *)(param_1 + 0x10) + 0x10);
    iVar3 = 0;
    do {
      if (*param_2 == *plVar2) {
        return 1;
      }
      plVar2 = plVar2 + 2;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return 0;
}

