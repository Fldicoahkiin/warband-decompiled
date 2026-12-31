// FUN_0041bb50  Windows 0x41bb50

int __thiscall FUN_0041bb50(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  
  if (param_1 != param_2) {
    iVar6 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4);
    iVar1 = iVar6 >> 0x1f;
    iVar6 = iVar6 / 6 + iVar1;
    uVar7 = iVar6 - iVar1;
    if (iVar6 == iVar1) {
      FUN_0041b490();
      return param_1;
    }
    iVar1 = *(int *)(param_1 + 4);
    uVar2 = (*(int *)(param_1 + 8) - iVar1) / 6;
    if (uVar7 <= uVar2) {
      FUN_004066e0(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),iVar1);
      *(int *)(param_1 + 8) =
           *(int *)(param_1 + 4) + ((*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 6) * 6;
      return param_1;
    }
    if (iVar1 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (*(int *)(param_1 + 0xc) - iVar1) / 6;
    }
    if (uVar7 <= uVar4) {
      iVar6 = *(int *)(param_2 + 4) + uVar2 * 6;
      FUN_004066e0(*(int *)(param_2 + 4),iVar6,iVar1);
      uVar5 = FUN_0041b260(iVar6,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar5;
      return param_1;
    }
    if (iVar1 != 0) {
      FUN_00624159(iVar1);
    }
    cVar3 = FUN_0041b6b0((*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 6);
    if (cVar3 != '\0') {
      uVar5 = FUN_0041b260(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                           *(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 8) = uVar5;
    }
  }
  return param_1;
}

