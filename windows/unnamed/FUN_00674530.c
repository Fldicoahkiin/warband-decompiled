// FUN_00674530  Windows 0x674530

undefined4 * __thiscall FUN_00674530(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  puVar6 = *(undefined4 **)(param_1 + 0x40);
  iVar4 = *(uint *)(param_1 + 0x4c) - 1;
  puVar9 = param_2;
  if (2 < iVar4) {
    uVar7 = *(uint *)(param_1 + 0x4c) >> 2;
    iVar4 = iVar4 + uVar7 * -4;
    puVar5 = puVar6;
    puVar8 = param_2;
    do {
      uVar1 = puVar5[4];
      puVar6 = puVar5 + 0xc;
      uVar2 = puVar5[8];
      uVar3 = *(undefined4 *)(param_1 + 0x10);
      *puVar8 = *puVar5;
      puVar8[1] = uVar1;
      puVar8[2] = uVar2;
      puVar8[3] = uVar3;
      uVar1 = puVar5[5];
      uVar2 = puVar5[9];
      uVar3 = *(undefined4 *)(param_1 + 0x10);
      puVar8[4] = puVar5[1];
      puVar8[5] = uVar1;
      puVar8[6] = uVar2;
      puVar8[7] = uVar3;
      uVar1 = puVar5[6];
      uVar2 = puVar5[10];
      uVar3 = *(undefined4 *)(param_1 + 0x10);
      puVar8[8] = puVar5[2];
      puVar8[9] = uVar1;
      puVar8[10] = uVar2;
      puVar8[0xb] = uVar3;
      puVar9 = puVar8 + 0x10;
      uVar7 = uVar7 - 1;
      uVar1 = puVar5[7];
      uVar2 = puVar5[0xb];
      uVar3 = *(undefined4 *)(param_1 + 0x10);
      puVar8[0xc] = puVar5[3];
      puVar8[0xd] = uVar1;
      puVar8[0xe] = uVar2;
      puVar8[0xf] = uVar3;
      puVar5 = puVar6;
      puVar8 = puVar9;
    } while (uVar7 != 0);
  }
  puVar5 = puVar9;
  if (-1 < iVar4) {
    puVar5 = puVar9 + 4;
    uVar1 = puVar6[4];
    uVar2 = puVar6[8];
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    *puVar9 = *puVar6;
    puVar9[1] = uVar1;
    puVar9[2] = uVar2;
    puVar9[3] = uVar3;
  }
  puVar9 = puVar5;
  if (0 < iVar4) {
    puVar9 = puVar5 + 4;
    uVar1 = puVar6[5];
    uVar2 = puVar6[9];
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    *puVar5 = puVar6[1];
    puVar5[1] = uVar1;
    puVar5[2] = uVar2;
    puVar5[3] = uVar3;
  }
  if (1 < iVar4) {
    uVar1 = puVar6[6];
    uVar2 = puVar6[10];
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    *puVar9 = puVar6[2];
    puVar9[1] = uVar1;
    puVar9[2] = uVar2;
    puVar9[3] = uVar3;
  }
  return param_2;
}

