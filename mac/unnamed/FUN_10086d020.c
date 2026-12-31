// FUN_10086d020  macOS 0x10086d020

void FUN_10086d020(long param_1,int param_2)

{
  int *piVar1;
  long *plVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  
  iVar3 = *(int *)(param_1 + 0x18);
  if (param_2 < iVar3) {
    lVar5 = (long)param_2 << 3;
    iVar6 = param_2;
    do {
      plVar2 = *(long **)(*(long *)(param_1 + 0x10) + lVar5);
      if (plVar2 != (long *)0x0) {
        piVar1 = (int *)((long)plVar2 + 0xc);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)(*plVar2 + 8))();
        }
      }
      iVar3 = *(int *)(param_1 + 0x18);
      lVar5 = lVar5 + 8;
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar3);
  }
  uVar4 = *(uint *)(param_1 + 0x1c) & 0x3fffffff;
  if ((int)uVar4 < param_2) {
    iVar3 = uVar4 * 2;
    if (iVar3 < param_2) {
      iVar3 = param_2;
    }
    FUN_1007fb270(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x18),(long *)(param_1 + 0x10),iVar3,8
                 );
    iVar3 = *(int *)(param_1 + 0x18);
  }
  if (0 < param_2 - iVar3) {
    _memset((void *)(*(long *)(param_1 + 0x10) + (long)iVar3 * 8),0,
            (ulong)(uint)((param_2 + -1) - iVar3) * 8 + 8);
  }
  *(int *)(param_1 + 0x18) = param_2;
  return;
}

