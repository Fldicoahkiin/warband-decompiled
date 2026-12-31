// FUN_0041b700  Windows 0x41b700

int __thiscall FUN_0041b700(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  
  iVar3 = param_2;
  if (param_1 != param_2) {
    iVar7 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4);
    iVar1 = iVar7 >> 0x1f;
    iVar7 = iVar7 / 0x48 + iVar1;
    uVar8 = iVar7 - iVar1;
    if (iVar7 == iVar1) {
      FUN_00407390(&param_2,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
      return param_1;
    }
    iVar1 = *(int *)(param_1 + 4);
    uVar2 = (*(int *)(param_1 + 8) - iVar1) / 0x48;
    if (uVar8 <= uVar2) {
      FUN_00406650(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),iVar1);
      *(int *)(param_1 + 8) =
           *(int *)(param_1 + 4) + ((*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4)) / 0x48) * 0x48;
      return param_1;
    }
    if (iVar1 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (*(int *)(param_1 + 0xc) - iVar1) / 0x48;
    }
    if (uVar8 <= uVar5) {
      iVar7 = *(int *)(param_2 + 4) + uVar2 * 0x48;
      FUN_00406650(*(int *)(param_2 + 4),iVar7,iVar1);
      uVar6 = FUN_0041b1d0(iVar7,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar6;
      return param_1;
    }
    if (iVar1 != 0) {
      FUN_00624159(iVar1);
    }
    cVar4 = FUN_0041b610((*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4)) / 0x48);
    if (cVar4 != '\0') {
      uVar6 = FUN_0041b1d0(*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),
                           *(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 8) = uVar6;
    }
  }
  return param_1;
}

