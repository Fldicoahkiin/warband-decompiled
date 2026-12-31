// FUN_1008042a0  macOS 0x1008042a0

undefined8 FUN_1008042a0(long param_1,int param_2,int param_3)

{
  int iVar1;
  long *plVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  
  if (param_3 == 2) {
    iVar6 = *(int *)(*(long *)(param_1 + 0x10) + 8) - param_2;
  }
  else if (param_3 == 1) {
    iVar6 = *(int *)(param_1 + 0x20) + param_2;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x20);
    if (param_3 == 0) {
      iVar6 = param_2;
    }
  }
  uVar4 = 1;
  if (-1 < iVar6) {
    plVar2 = *(long **)(param_1 + 0x10);
    iVar3 = (int)plVar2[1];
    if (iVar3 < iVar6) {
      iVar1 = iVar6 + 1;
      uVar5 = *(uint *)((long)plVar2 + 0xc) & 0x3fffffff;
      if ((int)uVar5 < iVar1) {
        iVar3 = uVar5 * 2;
        if (iVar3 < iVar1) {
          iVar3 = iVar1;
        }
        FUN_1007fb270(*(undefined8 *)(param_1 + 0x18),plVar2,iVar3,1);
        iVar3 = (int)plVar2[1];
      }
      if (0 < iVar1 - iVar3) {
        _memset((void *)((long)iVar3 + *plVar2),0,(ulong)(uint)(iVar6 - iVar3) + 1);
      }
      *(int *)(plVar2 + 1) = iVar1;
      *(int *)(*(long *)(param_1 + 0x10) + 8) = iVar6;
    }
    *(int *)(param_1 + 0x20) = iVar6;
    uVar4 = 0;
  }
  return uVar4;
}

