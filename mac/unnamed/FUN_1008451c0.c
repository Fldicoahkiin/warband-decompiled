// FUN_1008451c0  macOS 0x1008451c0

void FUN_1008451c0(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  long lVar6;
  
  FUN_100817940(param_4,"\n%s<hkobject>",*param_1);
  iVar3 = (int)param_1[1];
  iVar2 = iVar3 + 2;
  uVar5 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
  iVar1 = iVar3;
  if ((int)uVar5 < iVar2) {
    iVar1 = uVar5 * 2;
    if (iVar1 < iVar2) {
      iVar1 = iVar2;
    }
    FUN_1007fb270(&DAT_103b87f60,param_1,iVar1,1);
    iVar1 = (int)param_1[1];
  }
  lVar6 = *param_1;
  if (0 < iVar2 - iVar1) {
    _memset((void *)(lVar6 + iVar1),9,(ulong)(uint)((iVar3 + 1) - iVar1) + 1);
    lVar6 = *param_1;
  }
  *(int *)(param_1 + 1) = iVar2;
  *(undefined1 *)(lVar6 + (iVar3 + 1)) = 0;
  *(int *)(param_1 + 1) = (int)param_1[1] + -1;
  iVar2 = FUN_10080e440(param_2);
  if (0 < iVar2) {
    iVar2 = 0;
    do {
      uVar4 = FUN_10080e460(param_2,iVar2);
      FUN_100843690(param_1,uVar4,param_3,param_4,param_5);
      iVar2 = iVar2 + 1;
      iVar3 = FUN_10080e440(param_2);
    } while (iVar2 < iVar3);
  }
  iVar2 = (int)param_1[1];
  uVar5 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
  iVar3 = iVar2;
  if ((int)uVar5 < iVar2) {
    iVar3 = uVar5 * 2;
    if (iVar3 < iVar2) {
      iVar3 = iVar2;
    }
    FUN_1007fb270(&DAT_103b87f60,param_1,iVar3,1);
    iVar3 = (int)param_1[1];
  }
  lVar6 = *param_1;
  if (0 < iVar2 - iVar3) {
    _memset((void *)(lVar6 + iVar3),9,(ulong)(uint)((iVar2 + -1) - iVar3) + 1);
    lVar6 = *param_1;
  }
  *(int *)(param_1 + 1) = iVar2;
  *(undefined1 *)(lVar6 + (iVar2 + -1)) = 0;
  *(int *)(param_1 + 1) = (int)param_1[1] + -1;
  FUN_100817940(param_4,"\n%s</hkobject>",*param_1);
  return;
}

