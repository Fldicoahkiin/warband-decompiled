// FUN_0071ba20  Windows 0x71ba20

void FUN_0071ba20(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar11 = 0;
  if (0 < param_2[1]) {
    do {
      iVar3 = *(int *)(*param_2 + iVar11 * 4);
      iVar9 = *(int *)(param_1 + 0xc) + *(int *)(iVar3 + 0xa0);
      iVar4 = *(int *)(param_1 + 0x18);
      *(undefined4 *)(iVar9 + 0x10) = *(undefined4 *)(iVar3 + 0x1b0);
      puVar1 = (undefined4 *)(iVar9 + 0x50);
      *(undefined4 *)(iVar9 + 0x14) = *(undefined4 *)(iVar3 + 0x1b4);
      *(undefined4 *)(iVar9 + 0x18) = *(undefined4 *)(iVar3 + 0x1b8);
      *(undefined4 *)(iVar9 + 0x1c) = *(undefined4 *)(iVar3 + 0x1bc);
      uVar5 = *puVar1;
      uVar6 = *(undefined4 *)(iVar9 + 0x54);
      uVar7 = *(undefined4 *)(iVar9 + 0x58);
      uVar8 = *(undefined4 *)(iVar9 + 0x5c);
      iVar10 = (*(uint *)(iVar3 + 0xa0) >> 7) * 0x20;
      iVar2 = iVar10 + 0x10 + iVar4;
      *puVar1 = *(undefined4 *)(iVar10 + 0x10 + iVar4);
      *(undefined4 *)(iVar9 + 0x54) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar9 + 0x58) = *(undefined4 *)(iVar2 + 8);
      *(undefined4 *)(iVar9 + 0x5c) = *(undefined4 *)(iVar2 + 0xc);
      FUN_00646270(puVar1,iVar3 + 0x1c0);
      *puVar1 = uVar5;
      iVar11 = iVar11 + 1;
      *(undefined4 *)(iVar9 + 0x54) = uVar6;
      *(undefined4 *)(iVar9 + 0x58) = uVar7;
      *(undefined4 *)(iVar9 + 0x5c) = uVar8;
    } while (iVar11 < param_2[1]);
  }
  return;
}

