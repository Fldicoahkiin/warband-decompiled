// FUN_1008a6280  macOS 0x1008a6280

void FUN_1008a6280(long param_1,int param_2)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 == 6) {
    *(undefined4 *)(param_1 + 0x40) = 0;
    if (-1 < *(int *)(param_1 + 0x44)) {
      (**(code **)(DAT_103b87f60 + 0x28))
                (&DAT_103b87f60,*(undefined8 *)(param_1 + 0x38),
                 *(int *)(param_1 + 0x44) * 2 & 0x7ffffffe);
    }
    *(undefined8 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0x80000000;
  }
  else {
    iVar2 = *(int *)(*(long *)(param_1 + 0x28) + 0x34);
    iVar5 = *(int *)(*(long *)(param_1 + 0x28) + 0x38) + -1;
    iVar6 = (iVar2 * 2 + -2) * iVar5;
    plVar1 = (long *)(param_1 + 0x38);
    uVar4 = *(uint *)(param_1 + 0x44);
    if ((int)(uVar4 & 0x3fffffff) < iVar6) {
      FUN_1007fb270(&DAT_103b87f60,plVar1,iVar6,2);
      uVar4 = *(uint *)(param_1 + 0x44);
    }
    if ((int)(uVar4 & 0x3fffffff) < iVar6) {
      iVar3 = (uVar4 & 0x3fffffff) * 2;
      if (iVar3 < iVar6) {
        iVar3 = iVar6;
      }
      FUN_1007fb270(&DAT_103b87f60,plVar1,iVar3,2);
    }
    iVar3 = *(int *)(param_1 + 0x40);
    if (0 < iVar6 - iVar3) {
      _memset((void *)(*plVar1 + (long)iVar3 * 2),0,
              (ulong)(uint)((iVar5 * (iVar2 * 2 + -2) + -1) - iVar3) * 2 + 2);
    }
    *(int *)(param_1 + 0x40) = iVar6;
  }
  return;
}

