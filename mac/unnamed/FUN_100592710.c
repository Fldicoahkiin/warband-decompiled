// FUN_100592710  macOS 0x100592710

void FUN_100592710(undefined8 param_1,undefined8 param_2,long *param_3)

{
  ushort uVar1;
  ushort uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  
  plVar7 = (long *)FUN_1007f3240();
  plVar8 = (long *)FUN_1007f3240(param_2);
  uVar9 = FUN_1007f3370(param_1);
  iVar5 = FUN_1007fcd80(uVar9);
  uVar9 = FUN_1007f3370(param_2);
  iVar6 = FUN_1007fcd80(uVar9);
  uVar9 = FUN_1007f3370(param_2);
  uVar9 = FUN_1007fcdc0(uVar9);
  lVar10 = FUN_10080e550(uVar9,"transition");
  uVar1 = *(ushort *)(lVar10 + 0x1e);
  lVar10 = FUN_10080e550(uVar9,"condition");
  if (0 < (int)plVar7[1]) {
    uVar2 = *(ushort *)(lVar10 + 0x1e);
    iVar14 = 0;
    iVar11 = 0;
    iVar13 = 0;
    do {
      lVar3 = *plVar8;
      lVar12 = (long)iVar13;
      FUN_10080c4b0(lVar3 + lVar12,(long)iVar11 + *plVar7);
      lVar10 = lVar12 + (ulong)uVar1;
      lVar4 = *(long *)(lVar3 + lVar10);
      if (lVar4 != 0) {
        (**(code **)(*param_3 + 0x38))(param_3,lVar4,lVar10 + lVar3);
      }
      lVar12 = lVar12 + (ulong)uVar2;
      lVar10 = *(long *)(lVar3 + lVar12);
      if (lVar10 != 0) {
        (**(code **)(*param_3 + 0x38))(param_3,lVar10,lVar3 + lVar12);
      }
      iVar13 = iVar13 + iVar6;
      iVar11 = iVar11 + iVar5;
      iVar14 = iVar14 + 1;
    } while (iVar14 < (int)plVar7[1]);
  }
  return;
}

