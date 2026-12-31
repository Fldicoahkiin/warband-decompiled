// FUN_006bee00  Windows 0x6bee00

void __thiscall FUN_006bee00(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  
  uVar1 = param_2[2];
  if ((int)(uVar1 & 0x3fffffff) < *(int *)(param_1 + 0x24)) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(*param_2,uVar1 << 4,0x18);
    }
    TlsGetValue(DAT_02dad240);
    iVar4 = FUN_00645ab0(*(int *)(param_1 + 0x24) << 4,0x18);
    *param_2 = iVar4;
    param_2[2] = param_2[2] & 0x40000000U | *(uint *)(param_1 + 0x24);
  }
  iVar8 = *(int *)(param_1 + 0x24);
  param_2[1] = iVar8;
  iVar2 = *(int *)(param_1 + 0x20);
  iVar3 = *param_2;
  iVar4 = 0;
  if (3 < iVar8) {
    iVar7 = (iVar8 - 4U >> 2) + 1;
    iVar4 = iVar7 * 4;
    puVar5 = (undefined4 *)(iVar3 + 0x14);
    puVar6 = (undefined4 *)(iVar2 + 0x1c);
    do {
      puVar5[-5] = puVar6[-7];
      iVar7 = iVar7 + -1;
      puVar5[-4] = puVar6[-6];
      puVar5[-3] = puVar6[-5];
      puVar5[-2] = puVar6[-4];
      puVar5[-1] = puVar6[-3];
      *puVar5 = *(undefined4 *)((int)puVar5 + (iVar2 - iVar3));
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
    } while (iVar7 != 0);
  }
  if (iVar4 < iVar8) {
    iVar8 = iVar8 - iVar4;
    puVar5 = (undefined4 *)(iVar4 * 0x10 + 4 + iVar3);
    puVar6 = (undefined4 *)(iVar4 * 0x10 + 0xc + iVar2);
    do {
      puVar5[-1] = puVar6[-3];
      iVar8 = iVar8 + -1;
      *puVar5 = *(undefined4 *)((iVar2 - iVar3) + -0x10 + (int)(puVar5 + 4));
      puVar5[1] = puVar6[-1];
      puVar5[2] = *puVar6;
      puVar5 = puVar5 + 4;
      puVar6 = puVar6 + 4;
    } while (iVar8 != 0);
  }
  return;
}

