// FUN_100804200  macOS 0x100804200

int FUN_100804200(long param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long *plVar5;
  
  plVar5 = *(long **)(param_1 + 0x10);
  iVar1 = (int)plVar5[1];
  iVar3 = iVar1 - *(int *)(param_1 + 0x20);
  if (iVar3 < param_3) {
    iVar3 = (iVar1 + param_3) - iVar3;
    iVar1 = iVar3 + 1;
    uVar4 = *(uint *)((long)plVar5 + 0xc) & 0x3fffffff;
    if ((int)uVar4 < iVar1) {
      iVar2 = uVar4 * 2;
      if (iVar2 < iVar1) {
        iVar2 = iVar1;
      }
      FUN_1007fb270(*(undefined8 *)(param_1 + 0x18),plVar5,iVar2,1);
      plVar5 = *(long **)(param_1 + 0x10);
    }
    *(int *)(plVar5 + 1) = iVar3;
    *(undefined1 *)(**(long **)(param_1 + 0x10) + (long)iVar3) = 0;
  }
  else if (iVar1 < (int)(*(uint *)((long)plVar5 + 0xc) & 0x3fffffff)) {
    *(undefined1 *)(*plVar5 + (long)iVar1) = 0;
  }
  FUN_10080c4b0((long)*(int *)(param_1 + 0x20) + **(long **)(param_1 + 0x10),param_2,param_3);
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + param_3;
  return param_3;
}

