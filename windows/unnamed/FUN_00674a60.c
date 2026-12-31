// FUN_00674a60  Windows 0x674a60

void __thiscall FUN_00674a60(int param_1,ushort *param_2,uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  ushort *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  iVar8 = param_3 - 1;
  puVar6 = param_4;
  if (3 < (int)param_3) {
    iVar8 = iVar8 + (param_3 >> 2) * -4;
    puVar2 = param_4 + 6;
    puVar4 = param_2;
    puVar5 = param_4;
    param_4 = (undefined4 *)(param_3 >> 2);
    do {
      uVar7 = (uint)*puVar4;
      iVar3 = ((int)uVar7 >> 2) * 0x30 + *(int *)(param_1 + 0x40);
      uVar9 = uVar7 & 3;
      param_2 = puVar4 + 4;
      puVar6 = puVar5 + 0x10;
      *puVar5 = *(undefined4 *)(iVar3 + uVar9 * 4);
      puVar2[-5] = *(undefined4 *)(iVar3 + 0x10 + uVar9 * 4);
      puVar2[-4] = *(undefined4 *)(iVar3 + 0x20 + uVar9 * 4);
      puVar2[-3] = uVar7 | 0x3f000000;
      uVar7 = (uint)puVar4[1];
      iVar3 = ((int)uVar7 >> 2) * 0x30 + *(int *)(param_1 + 0x40);
      uVar9 = uVar7 & 3;
      puVar2[-2] = *(undefined4 *)(iVar3 + uVar9 * 4);
      puVar2[-1] = *(undefined4 *)(iVar3 + 0x10 + uVar9 * 4);
      *puVar2 = *(undefined4 *)(iVar3 + 0x20 + uVar9 * 4);
      puVar2[1] = uVar7 | 0x3f000000;
      uVar7 = (uint)puVar4[2];
      iVar3 = ((int)uVar7 >> 2) * 0x30 + *(int *)(param_1 + 0x40);
      uVar9 = uVar7 & 3;
      puVar2[2] = *(undefined4 *)(iVar3 + uVar9 * 4);
      puVar2[3] = *(undefined4 *)(iVar3 + 0x10 + uVar9 * 4);
      puVar2[4] = *(undefined4 *)(iVar3 + 0x20 + uVar9 * 4);
      puVar2[5] = uVar7 | 0x3f000000;
      uVar7 = (uint)puVar4[3];
      iVar3 = ((int)uVar7 >> 2) * 0x30 + *(int *)(param_1 + 0x40);
      uVar9 = uVar7 & 3;
      param_4 = (undefined4 *)((int)param_4 - 1);
      puVar2[6] = *(undefined4 *)(iVar3 + uVar9 * 4);
      puVar2[7] = *(undefined4 *)(iVar3 + 0x10 + uVar9 * 4);
      puVar2[8] = *(undefined4 *)(iVar3 + 0x20 + uVar9 * 4);
      puVar2[9] = uVar7 | 0x3f000000;
      puVar2 = puVar2 + 0x10;
      puVar4 = param_2;
      puVar5 = puVar6;
    } while (param_4 != (undefined4 *)0x0);
  }
  for (; -1 < iVar8; iVar8 = iVar8 + -1) {
    uVar7 = (uint)*param_2;
    iVar3 = ((int)uVar7 >> 2) * 0x30 + *(int *)(param_1 + 0x40);
    uVar9 = uVar7 & 3;
    param_2 = param_2 + 1;
    *puVar6 = *(undefined4 *)(iVar3 + uVar9 * 4);
    puVar6[1] = *(undefined4 *)(iVar3 + 0x10 + uVar9 * 4);
    uVar1 = *(undefined4 *)(iVar3 + 0x20 + uVar9 * 4);
    puVar6[3] = uVar7 | 0x3f000000;
    puVar6[2] = uVar1;
    puVar6 = puVar6 + 4;
  }
  return;
}

