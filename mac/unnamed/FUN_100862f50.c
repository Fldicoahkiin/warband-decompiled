// FUN_100862f50  macOS 0x100862f50

void FUN_100862f50(long *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  
  uVar7 = *(uint *)(param_1 + 1);
  if (0 < (int)uVar7) {
    lVar6 = *param_1;
    iVar3 = 0;
    lVar5 = 0;
    do {
      if (*(int *)(param_2 + 1) < *(int *)(lVar6 + 8 + lVar5)) {
        iVar3 = uVar7 + 1;
        uVar4 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
        if ((int)uVar4 < iVar3) {
          iVar2 = uVar4 * 2;
          if (iVar2 < iVar3) {
            iVar2 = iVar3;
          }
          FUN_1007fb270(&DAT_103b87f60,param_1,iVar2,0x10);
          lVar6 = *param_1;
        }
        FUN_10080f170(lVar6 + 0x10 + lVar5,lVar6 + lVar5,uVar7 * 0x10 - (int)lVar5);
        lVar6 = *param_1;
        uVar1 = *param_2;
        *(undefined8 *)(lVar6 + 8 + lVar5) = param_2[1];
        *(undefined8 *)(lVar6 + lVar5) = uVar1;
        goto LAB_100863033;
      }
      lVar5 = lVar5 + 0x10;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)uVar7);
  }
  if (uVar7 == (*(uint *)((long)param_1 + 0xc) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1,0x10);
    uVar7 = *(uint *)(param_1 + 1);
  }
  lVar6 = *param_1;
  uVar1 = *param_2;
  *(undefined8 *)(lVar6 + 8 + (long)(int)uVar7 * 0x10) = param_2[1];
  *(undefined8 *)(lVar6 + (long)(int)uVar7 * 0x10) = uVar1;
  iVar3 = (int)param_1[1] + 1;
LAB_100863033:
  *(int *)(param_1 + 1) = iVar3;
  return;
}

