// FUN_005904b0  Windows 0x5904b0

undefined4 FUN_005904b0(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  
  uVar3 = *(uint *)(DAT_008b82a0 + 0x194e4);
  if ((((int)uVar3 < 0) || (*(int *)(DAT_008b829c + 0xc760) <= (int)uVar3)) ||
     (iVar1 = *(int *)(DAT_008b829c + 0xc778),
     *(int *)(*(int *)(iVar1 + (uVar3 >> 4) * 4) + 4 + (uVar3 & 0xf) * 0x298) == 0)) {
    return 0;
  }
  uVar3 = *(uint *)(DAT_008b82a0 + 0x194e4);
  iVar4 = *(int *)(*(int *)(iVar1 + (uVar3 >> 4) * 4) + 0x254 + (uVar3 & 0xf) * 0x298);
  iVar1 = *(int *)(*(int *)(iVar1 + (uVar3 >> 4) * 4) + 0x254 + (uVar3 & 0xf) * 0x298);
  piVar2 = *(int **)(iVar4 + 0x108);
  uVar3 = *(int *)(iVar4 + 0x10c) - (int)piVar2 >> 2;
  uVar6 = 0;
  if ((uVar3 != 0) && (uVar7 = 0, uVar3 != 0)) {
    do {
      if (param_1 < 0) break;
      uVar6 = *(undefined4 *)(*piVar2 + 0x134);
      uVar7 = uVar7 + 1;
      param_1 = param_1 + -1;
      piVar2 = piVar2 + 1;
    } while (uVar7 < uVar3);
  }
  iVar4 = *(int *)(iVar1 + 0xfc) - *(int *)(iVar1 + 0xf8) >> 2;
  if (iVar4 != 0) {
    piVar2 = *(int **)(iVar1 + 0xf8);
    do {
      iVar1 = *piVar2;
      iVar5 = *(int *)(iVar1 + 0x9c) * 0x10;
      piVar8 = *(int **)(iVar5 + 0x4c + iVar1);
      uVar3 = *(int *)(iVar5 + iVar1 + 0x50) - (int)piVar8 >> 2;
      uVar7 = 0;
      if (uVar3 != 0) {
        do {
          if (param_1 < 0) break;
          uVar6 = *(undefined4 *)(*piVar8 + 0x134);
          uVar7 = uVar7 + 1;
          param_1 = param_1 + -1;
          piVar8 = piVar8 + 1;
        } while (uVar7 < uVar3);
      }
      piVar2 = piVar2 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return uVar6;
}

