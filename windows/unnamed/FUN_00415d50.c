// FUN_00415d50  Windows 0x415d50

int __thiscall FUN_00415d50(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  
  iVar3 = param_2;
  if (param_1 != param_2) {
    iVar1 = *(int *)(param_2 + 4);
    uVar8 = *(int *)(param_2 + 8) - iVar1 >> 5;
    if (uVar8 == 0) {
      FUN_00415690(&param_2,*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 8));
      return param_1;
    }
    iVar2 = *(int *)(param_1 + 4);
    uVar5 = *(int *)(param_1 + 8) - iVar2 >> 5;
    if (uVar8 <= uVar5) {
      FUN_004153d0(iVar1,*(int *)(param_2 + 8),iVar2);
      *(int *)(param_1 + 8) =
           (*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 5) * 0x20 + *(int *)(param_1 + 4);
      return param_1;
    }
    if (iVar2 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = *(int *)(param_1 + 0xc) - iVar2 >> 5;
    }
    if (uVar8 <= uVar9) {
      iVar6 = uVar5 * 0x20 + iVar1;
      FUN_004153d0(iVar1,iVar6,iVar2);
      uVar7 = FUN_00415710(iVar6,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar7;
      return param_1;
    }
    if (iVar2 != 0) {
      FUN_00624159(iVar2);
    }
    cVar4 = FUN_004145b0(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 5);
    if (cVar4 != '\0') {
      uVar7 = FUN_00415710(*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),
                           *(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 8) = uVar7;
    }
  }
  return param_1;
}

