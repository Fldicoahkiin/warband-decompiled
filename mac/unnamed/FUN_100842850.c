// FUN_100842850  macOS 0x100842850

void FUN_100842850(long param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    FUN_100849730(*(undefined8 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  lVar4 = 0;
  if (**(long **)(param_1 + 0x18) != 0) {
    lVar4 = 0;
    do {
      lVar2 = lVar4 + 1;
      lVar4 = lVar4 + 1;
    } while ((*(long **)(param_1 + 0x18))[lVar2] != 0);
  }
  iVar1 = (int)param_2[1];
  iVar3 = iVar1 + (int)lVar4;
  uVar6 = *(uint *)((long)param_2 + 0xc) & 0x3fffffff;
  iVar5 = iVar1;
  if ((int)uVar6 < iVar3) {
    iVar5 = uVar6 * 2;
    if (iVar5 < iVar3) {
      iVar5 = iVar3;
    }
    FUN_1007fb270(&DAT_103b87f60,param_2,iVar5,8);
    iVar5 = (int)param_2[1];
  }
  *(int *)(param_2 + 1) = iVar5 + (int)lVar4;
  lVar4 = **(long **)(param_1 + 0x18);
  if (lVar4 != 0) {
    lVar2 = *param_2;
    lVar7 = 0;
    do {
      *(long *)(lVar2 + (long)iVar1 * 8 + lVar7) = lVar4;
      lVar4 = *(long *)(*(long *)(param_1 + 0x18) + 8 + lVar7);
      lVar7 = lVar7 + 8;
    } while (lVar4 != 0);
  }
  return;
}

