// FUN_0050c6a0  Windows 0x50c6a0

int __thiscall FUN_0050c6a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_1 != param_2) {
    iVar2 = *(int *)(param_2 + 4);
    uVar5 = *(int *)(param_2 + 8) - iVar2 >> 3;
    if (uVar5 == 0) {
      FUN_00475530();
      return param_1;
    }
    iVar3 = *(int *)(param_1 + 4);
    uVar7 = *(int *)(param_1 + 8) - iVar3 >> 3;
    if (uVar5 <= uVar7) {
      FUN_004749c0(iVar2,*(int *)(param_2 + 8),iVar3);
      *(int *)(param_1 + 8) =
           *(int *)(param_1 + 4) + (*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 3) * 8;
      return param_1;
    }
    if (iVar3 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(int *)(param_1 + 0xc) - iVar3 >> 3;
    }
    if (uVar5 <= uVar8) {
      iVar1 = iVar2 + uVar7 * 8;
      FUN_004749c0(iVar2,iVar1,iVar3);
      uVar6 = FUN_00507a60(iVar1,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar6;
      return param_1;
    }
    if (iVar3 != 0) {
      FUN_00624159(iVar3);
    }
    cVar4 = FUN_00408250(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 3);
    if (cVar4 != '\0') {
      uVar6 = FUN_00507a60(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                           *(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 8) = uVar6;
    }
  }
  return param_1;
}

