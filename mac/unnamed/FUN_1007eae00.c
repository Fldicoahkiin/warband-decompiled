// FUN_1007eae00  macOS 0x1007eae00

undefined8 FUN_1007eae00(long param_1,long param_2)

{
  int iVar1;
  long *plVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x1a8)) {
    plVar2 = (long *)(*(long *)(param_1 + 0x1a0) + 8);
    do {
      if (*plVar2 == param_2) {
        return 1;
      }
      plVar2 = plVar2 + 2;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x1a8));
  }
  return 0;
}

