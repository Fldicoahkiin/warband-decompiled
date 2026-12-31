// FUN_00675950  Windows 0x675950

void __thiscall FUN_00675950(int *param_1,float param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iStack_30;
  int iStack_2c;
  uint uStack_28;
  int iStack_24;
  float fStack_14;
  
  uVar4 = (**(code **)(*param_1 + 0x2c))();
  iStack_30 = 0;
  iStack_2c = 0;
  uStack_28 = 0x80000000;
  piVar5 = TlsGetValue(DAT_02dad240);
  iStack_24 = piVar5[8];
  iVar11 = (uVar4 + 1) * 0x10;
  uVar3 = iStack_24 + iVar11;
  if ((uint)piVar5[0xb] < uVar3) {
    iStack_24 = (**(code **)(*piVar5 + 0x14))(iVar11);
  }
  else {
    piVar5[8] = uVar3;
  }
  uStack_28 = uVar4 | 0x80000000;
  iStack_30 = iStack_24;
  FUN_00674bd0(&iStack_30);
  iVar11 = 0;
  if (3 < iStack_2c) {
    iVar9 = 0;
    iVar12 = (iStack_2c - 4U >> 2) + 1;
    iVar11 = iVar12 * 4;
    do {
      pfVar6 = (float *)(iStack_30 + iVar9);
      *pfVar6 = *(float *)(iStack_30 + iVar9) * param_2;
      pfVar6[1] = pfVar6[1] * param_2;
      pfVar6[2] = pfVar6[2] * param_2;
      pfVar6[3] = pfVar6[3] * param_2;
      pfVar6 = (float *)(iVar9 + 0x10 + iStack_30);
      *pfVar6 = *(float *)(iVar9 + 0x10 + iStack_30) * param_2;
      pfVar6[1] = pfVar6[1] * param_2;
      pfVar6[2] = pfVar6[2] * param_2;
      pfVar6[3] = pfVar6[3] * param_2;
      pfVar6 = (float *)(iVar9 + 0x20 + iStack_30);
      *pfVar6 = *(float *)(iVar9 + 0x20 + iStack_30) * param_2;
      pfVar6[1] = pfVar6[1] * param_2;
      pfVar6[2] = pfVar6[2] * param_2;
      pfVar6[3] = pfVar6[3] * param_2;
      iVar10 = iVar9 + 0x30;
      pfVar6 = (float *)(iVar9 + 0x30 + iStack_30);
      iVar9 = iVar9 + 0x40;
      iVar12 = iVar12 + -1;
      *pfVar6 = *(float *)(iVar10 + iStack_30) * param_2;
      pfVar6[1] = pfVar6[1] * param_2;
      pfVar6[2] = pfVar6[2] * param_2;
      pfVar6[3] = pfVar6[3] * param_2;
    } while (iVar12 != 0);
  }
  if (iVar11 < iStack_2c) {
    iVar9 = iVar11 << 4;
    iVar11 = iStack_2c - iVar11;
    do {
      pfVar6 = (float *)(iStack_30 + iVar9);
      pfVar7 = (float *)(iStack_30 + iVar9);
      iVar9 = iVar9 + 0x10;
      iVar11 = iVar11 + -1;
      *pfVar7 = *pfVar6 * param_2;
      pfVar7[1] = pfVar7[1] * param_2;
      pfVar7[2] = pfVar7[2] * param_2;
      pfVar7[3] = pfVar7[3] * param_2;
    } while (iVar11 != 0);
  }
  FUN_006750d0(iStack_30,0x10,iStack_2c);
  iVar12 = iStack_24;
  fStack_14 = (float)param_1[4];
  iVar9 = param_1[0x15];
  iVar11 = 0;
  if (3 < iVar9) {
    iVar10 = 0;
    iVar13 = (iVar9 - 4U >> 2) + 1;
    iVar11 = iVar13 * 4;
    do {
      pfVar6 = (float *)(param_1[0x14] + iVar10);
      *pfVar6 = *(float *)(param_1[0x14] + iVar10) - 0.0;
      pfVar6[1] = pfVar6[1] - 0.0;
      pfVar6[2] = pfVar6[2] - 0.0;
      pfVar6[3] = pfVar6[3] - fStack_14;
      puVar8 = (undefined4 *)(param_1[0x14] + iVar10);
      *puVar8 = *(undefined4 *)(param_1[0x14] + iVar10);
      puVar8[1] = puVar8[1];
      puVar8[2] = puVar8[2];
      puVar8[3] = (float)puVar8[3] * param_2;
      pfVar6 = (float *)(param_1[0x14] + iVar10);
      *pfVar6 = *(float *)(param_1[0x14] + iVar10) + 0.0;
      pfVar6[1] = pfVar6[1] + 0.0;
      pfVar6[2] = pfVar6[2] + 0.0;
      pfVar6[3] = pfVar6[3] + fStack_14;
      pfVar6 = (float *)(iVar10 + 0x10 + param_1[0x14]);
      *pfVar6 = *(float *)(iVar10 + 0x10 + param_1[0x14]) - 0.0;
      pfVar6[1] = pfVar6[1] - 0.0;
      pfVar6[2] = pfVar6[2] - 0.0;
      pfVar6[3] = pfVar6[3] - fStack_14;
      puVar8 = (undefined4 *)(iVar10 + 0x10 + param_1[0x14]);
      *puVar8 = *(undefined4 *)(iVar10 + 0x10 + param_1[0x14]);
      iVar1 = iVar10 + 0x30;
      iVar2 = iVar10 + 0x20;
      puVar8[1] = puVar8[1];
      puVar8[2] = puVar8[2];
      puVar8[3] = (float)puVar8[3] * param_2;
      pfVar6 = (float *)(iVar10 + 0x10 + param_1[0x14]);
      *pfVar6 = *(float *)(iVar10 + 0x10 + param_1[0x14]) + 0.0;
      pfVar6[1] = pfVar6[1] + 0.0;
      pfVar6[2] = pfVar6[2] + 0.0;
      pfVar6[3] = pfVar6[3] + fStack_14;
      pfVar6 = (float *)(param_1[0x14] + iVar2);
      iVar10 = iVar10 + 0x40;
      *pfVar6 = *(float *)(param_1[0x14] + iVar2) - 0.0;
      pfVar6[1] = pfVar6[1] - 0.0;
      pfVar6[2] = pfVar6[2] - 0.0;
      pfVar6[3] = pfVar6[3] - fStack_14;
      puVar8 = (undefined4 *)(param_1[0x14] + iVar2);
      *puVar8 = *(undefined4 *)(param_1[0x14] + iVar2);
      puVar8[1] = puVar8[1];
      puVar8[2] = puVar8[2];
      puVar8[3] = (float)puVar8[3] * param_2;
      pfVar6 = (float *)(param_1[0x14] + iVar2);
      *pfVar6 = *(float *)(param_1[0x14] + iVar2) + 0.0;
      pfVar6[1] = pfVar6[1] + 0.0;
      pfVar6[2] = pfVar6[2] + 0.0;
      pfVar6[3] = pfVar6[3] + fStack_14;
      pfVar6 = (float *)(param_1[0x14] + iVar1);
      *pfVar6 = *(float *)(param_1[0x14] + iVar1) - 0.0;
      pfVar6[1] = pfVar6[1] - 0.0;
      pfVar6[2] = pfVar6[2] - 0.0;
      pfVar6[3] = pfVar6[3] - fStack_14;
      puVar8 = (undefined4 *)(param_1[0x14] + iVar1);
      *puVar8 = *(undefined4 *)(param_1[0x14] + iVar1);
      puVar8[1] = puVar8[1];
      puVar8[2] = puVar8[2];
      puVar8[3] = (float)puVar8[3] * param_2;
      pfVar6 = (float *)(param_1[0x14] + iVar1);
      iVar13 = iVar13 + -1;
      *pfVar6 = *(float *)(param_1[0x14] + iVar1) + 0.0;
      pfVar6[1] = pfVar6[1] + 0.0;
      pfVar6[2] = pfVar6[2] + 0.0;
      pfVar6[3] = pfVar6[3] + fStack_14;
    } while (iVar13 != 0);
  }
  if (iVar11 < iVar9) {
    iVar10 = iVar11 << 4;
    iVar9 = iVar9 - iVar11;
    do {
      pfVar6 = (float *)(param_1[0x14] + iVar10);
      *pfVar6 = *(float *)(param_1[0x14] + iVar10) - 0.0;
      pfVar6[1] = pfVar6[1] - 0.0;
      pfVar6[2] = pfVar6[2] - 0.0;
      pfVar6[3] = pfVar6[3] - fStack_14;
      puVar8 = (undefined4 *)(param_1[0x14] + iVar10);
      *puVar8 = *(undefined4 *)(param_1[0x14] + iVar10);
      puVar8[1] = puVar8[1];
      puVar8[2] = puVar8[2];
      puVar8[3] = (float)puVar8[3] * param_2;
      pfVar6 = (float *)(param_1[0x14] + iVar10);
      pfVar7 = (float *)(param_1[0x14] + iVar10);
      iVar10 = iVar10 + 0x10;
      iVar9 = iVar9 + -1;
      *pfVar7 = *pfVar6 + 0.0;
      pfVar7[1] = pfVar7[1] + 0.0;
      pfVar7[2] = pfVar7[2] + 0.0;
      pfVar7[3] = pfVar7[3] + fStack_14;
    } while (iVar9 != 0);
  }
  piVar5 = TlsGetValue(DAT_02dad240);
  piVar5[8] = iVar12;
  if (iVar12 == piVar5[10]) {
    (**(code **)(*piVar5 + 0x18))(iVar12);
  }
  uVar3 = uStack_28;
  if (-1 < (int)uStack_28) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(iStack_30,uVar3 << 4,0x18);
  }
  return;
}

