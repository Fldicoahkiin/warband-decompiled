// FUN_1008b3780  macOS 0x1008b3780

int FUN_1008b3780(long param_1)

{
  int iVar1;
  long lVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x60)) {
    lVar2 = 0;
    iVar3 = 0;
    do {
      iVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 0x58) + lVar2 * 8) + 0x68))();
      iVar3 = iVar3 + iVar1;
      lVar2 = lVar2 + 1;
    } while ((int)lVar2 < *(int *)(param_1 + 0x60));
  }
  return iVar3;
}

