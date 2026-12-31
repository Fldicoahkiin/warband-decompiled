// FUN_005c08b0  Windows 0x5c08b0

uint __thiscall FUN_005c08b0(uint param_1,uint param_2)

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
    iVar7 = iVar7 / 0x10c + iVar1;
    uVar8 = iVar7 - iVar1;
    if (iVar7 == iVar1) {
      FUN_005bc550(&param_2,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
      return param_1;
    }
    iVar1 = *(int *)(param_1 + 4);
    uVar2 = (*(int *)(param_1 + 8) - iVar1) / 0x10c;
    if (uVar8 <= uVar2) {
      param_2 = param_2 & 0xffffff00;
      uVar5 = FUN_0059a2a0(*(undefined4 *)(uVar3 + 4),*(undefined4 *)(uVar3 + 8),iVar1,param_2,
                           param_2,param_2);
      FUN_005bc000(uVar5,*(undefined4 *)(param_1 + 8));
      *(int *)(param_1 + 8) =
           ((*(int *)(uVar3 + 8) - *(int *)(uVar3 + 4)) / 0x10c) * 0x10c + *(int *)(param_1 + 4);
      return param_1;
    }
    if (iVar1 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = (*(int *)(param_1 + 0xc) - iVar1) / 0x10c;
    }
    if (uVar8 <= uVar6) {
      iVar7 = uVar2 * 0x10c + *(int *)(param_2 + 4);
      FUN_005a9f30(*(int *)(param_2 + 4),iVar7,iVar1);
      uVar5 = FUN_005bda60(iVar7,*(undefined4 *)(uVar3 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar5;
      return param_1;
    }
    if (iVar1 != 0) {
      FUN_005bc000(iVar1,*(undefined4 *)(param_1 + 8));
      FUN_00624159(*(undefined4 *)(param_1 + 4));
    }
    cVar4 = FUN_00598530((*(int *)(uVar3 + 8) - *(int *)(uVar3 + 4)) / 0x10c);
    if (cVar4 != '\0') {
      uVar5 = FUN_005bda60(*(undefined4 *)(uVar3 + 4),*(undefined4 *)(uVar3 + 8),
                           *(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 8) = uVar5;
    }
  }
  return param_1;
}

