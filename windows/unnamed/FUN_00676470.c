// FUN_00676470  Windows 0x676470

void __thiscall FUN_00676470(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  uVar1 = *(uint *)(param_1 + 0x58);
  if ((int)(uVar1 & 0x3fffffff) < param_2[1]) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(*(undefined4 *)(param_1 + 0x50),uVar1 << 4,0x18);
    }
    TlsGetValue(DAT_02dad240);
    uVar4 = FUN_00645ab0(param_2[1] << 4,0x18);
    *(undefined4 *)(param_1 + 0x50) = uVar4;
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) & 0x40000000 | param_2[1];
  }
  iVar9 = param_2[1];
  iVar2 = *(int *)(param_1 + 0x50);
  iVar7 = 0;
  *(int *)(param_1 + 0x54) = iVar9;
  iVar3 = *param_2;
  if (3 < iVar9) {
    iVar8 = (iVar9 - 4U >> 2) + 1;
    iVar7 = iVar8 * 4;
    puVar5 = (undefined4 *)(iVar2 + 0x14);
    puVar6 = (undefined4 *)(iVar3 + 0x1c);
    do {
      puVar5[-5] = puVar6[-7];
      iVar8 = iVar8 + -1;
      puVar5[-4] = puVar6[-6];
      puVar5[-3] = puVar6[-5];
      puVar5[-2] = puVar6[-4];
      puVar5[-1] = puVar6[-3];
      *puVar5 = *(undefined4 *)((int)puVar5 + (iVar3 - iVar2));
      puVar5[1] = puVar6[-1];
      puVar5[2] = *puVar6;
      puVar5[3] = puVar6[1];
      puVar5[4] = puVar6[2];
      puVar5[5] = puVar6[3];
      puVar5[6] = puVar6[4];
      puVar5[7] = puVar6[5];
      puVar5[8] = puVar6[6];
      puVar5[9] = puVar6[7];
      puVar5[10] = puVar6[8];
      puVar5 = puVar5 + 0x10;
      puVar6 = puVar6 + 0x10;
    } while (iVar8 != 0);
  }
  if (iVar7 < iVar9) {
    iVar9 = iVar9 - iVar7;
    puVar5 = (undefined4 *)(iVar7 * 0x10 + 4 + iVar2);
    puVar6 = (undefined4 *)(iVar7 * 0x10 + 0xc + iVar3);
    do {
      puVar5[-1] = puVar6[-3];
      iVar9 = iVar9 + -1;
      *puVar5 = *(undefined4 *)((iVar3 - iVar2) + -0x10 + (int)(puVar5 + 4));
      puVar5[1] = puVar6[-1];
      puVar5[2] = *puVar6;
      puVar5 = puVar5 + 4;
      puVar6 = puVar6 + 4;
    } while (iVar9 != 0);
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    FUN_00675dc0();
  }
  return;
}

