// FUN_0047c140  Windows 0x47c140

uint __thiscall FUN_0047c140(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  uVar3 = param_2;
  if (param_1 != param_2) {
    iVar7 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4);
    iVar1 = iVar7 >> 0x1f;
    iVar7 = iVar7 / 0x318 + iVar1;
    uVar8 = iVar7 - iVar1;
    if (iVar7 == iVar1) {
      FUN_0047bf80(&param_2,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
      return param_1;
    }
    iVar1 = *(int *)(param_1 + 4);
    uVar2 = (*(int *)(param_1 + 8) - iVar1) / 0x318;
    if (uVar8 <= uVar2) {
      param_2 = param_2 & 0xffffff00;
      uVar5 = FUN_0047b5f0(*(undefined4 *)(uVar3 + 4),*(undefined4 *)(uVar3 + 8),iVar1,param_2,
                           param_2,param_2);
      FUN_00477540(uVar5,*(undefined4 *)(param_1 + 8));
      *(int *)(param_1 + 8) =
           ((*(int *)(uVar3 + 8) - *(int *)(uVar3 + 4)) / 0x318) * 0x318 + *(int *)(param_1 + 4);
      return param_1;
    }
    if (iVar1 == 0) {
      uVar6 = 0;
    }
    else {
      param_2 = *(int *)(param_1 + 0xc) - iVar1;
      uVar6 = (int)param_2 / 0x318;
    }
    if (uVar8 <= uVar6) {
      iVar7 = uVar2 * 0x318 + *(int *)(uVar3 + 4);
      FUN_0047bea0(*(int *)(uVar3 + 4),iVar7,iVar1);
      uVar5 = FUN_0047c020(iVar7,*(undefined4 *)(uVar3 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar5;
      return param_1;
    }
    if (iVar1 != 0) {
      FUN_00477540(iVar1,*(undefined4 *)(param_1 + 8));
      FUN_00624159(*(undefined4 *)(param_1 + 4));
    }
    cVar4 = FUN_0047b170((*(int *)(uVar3 + 8) - *(int *)(uVar3 + 4)) / 0x318);
    if (cVar4 != '\0') {
      uVar5 = FUN_0047c020(*(undefined4 *)(uVar3 + 4),*(undefined4 *)(uVar3 + 8),
                           *(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 8) = uVar5;
    }
  }
  return param_1;
}

