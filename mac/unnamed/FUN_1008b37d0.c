// FUN_1008b37d0  macOS 0x1008b37d0

long FUN_1008b37d0(long param_1,long param_2)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  if (0 < *(int *)(param_1 + 0x60)) {
    lVar4 = 0;
    lVar3 = param_2;
    do {
      plVar1 = *(long **)(*(long *)(param_1 + 0x58) + lVar4 * 8);
      (**(code **)(*plVar1 + 0x70))(plVar1,lVar3);
      iVar2 = (**(code **)(*plVar1 + 0x68))(plVar1);
      lVar3 = lVar3 + (long)iVar2 * 0x10;
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < *(int *)(param_1 + 0x60));
  }
  return param_2;
}

