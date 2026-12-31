// FUN_1007c4da0  macOS 0x1007c4da0

void FUN_1007c4da0(undefined8 param_1,long param_2,long *param_3,long *param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  if (*(char *)(param_2 + 0xc) == '\t') {
    param_2 = *(long *)(param_2 + 0x58);
  }
  iVar7 = (int)param_3[1];
  iVar2 = (int)param_4[1];
  iVar1 = iVar2 + iVar7;
  uVar6 = *(uint *)((long)param_4 + 0xc) & 0x3fffffff;
  iVar5 = iVar2;
  if ((int)uVar6 < iVar1) {
    iVar5 = uVar6 * 2;
    if (iVar5 < iVar1) {
      iVar5 = iVar1;
    }
    FUN_1007fb270(&DAT_103b87f60,param_4,iVar5,2);
    iVar5 = (int)param_4[1];
  }
  *(int *)(param_4 + 1) = iVar5 + iVar7;
  if (0 < iVar7) {
    lVar4 = (long)iVar7;
    lVar3 = *param_4;
    do {
      lVar4 = lVar4 + -1;
      *(undefined2 *)(lVar3 + (long)iVar2 * 2 + lVar4 * 2) =
           *(undefined2 *)
            (*(long *)(param_2 + 0x28) + 0xc + (long)*(int *)(*param_3 + lVar4 * 4) * 0x20);
      iVar7 = iVar7 + -1;
    } while (0 < iVar7);
  }
  return;
}

