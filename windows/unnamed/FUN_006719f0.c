// FUN_006719f0  Windows 0x6719f0

void __thiscall FUN_006719f0(int param_1,uint param_2,undefined4 *param_3)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined4 uVar20;
  undefined1 uVar21;
  int iVar22;
  uint uVar23;
  float *pfVar24;
  byte bVar25;
  ushort *puVar26;
  float *pfVar27;
  undefined2 uVar28;
  uint uVar29;
  float *pfVar30;
  int *piVar31;
  
  bVar25 = (byte)*(undefined4 *)(param_1 + 0x20);
  uVar23 = 0xffffffffU >> (bVar25 & 0x1f) & param_2;
  param_2 = param_2 >> (0x20 - bVar25 & 0x1f);
  iVar22 = *(int *)(*(int *)(param_1 + 0x24) + 4 + param_2 * 0x38);
  piVar1 = (int *)(*(int *)(param_1 + 0x24) + param_2 * 0x38);
  uVar29 = piVar1[6] & uVar23;
  if ((char)piVar1[4] == '\x01') {
    puVar26 = (ushort *)(piVar1[5] * uVar23 + piVar1[3]);
    pfVar24 = (float *)((uint)*puVar26 * iVar22 + *piVar1);
    pfVar27 = (float *)((uint)puVar26[uVar29 + 1] * iVar22 + *piVar1);
    pfVar30 = (float *)((uint)puVar26[(uVar29 ^ 1) + 1] * piVar1[1] + *piVar1);
  }
  else {
    piVar31 = (int *)(piVar1[5] * uVar23 + piVar1[3]);
    pfVar24 = (float *)(*piVar31 * iVar22 + *piVar1);
    pfVar27 = (float *)(piVar31[uVar29 + 1] * iVar22 + *piVar1);
    pfVar30 = (float *)(piVar31[(uVar29 ^ 1) + 1] * piVar1[1] + *piVar1);
  }
  fVar2 = *pfVar24;
  fVar3 = *(float *)(param_1 + 0x10);
  fVar4 = pfVar24[1];
  fVar5 = *(float *)(param_1 + 0x14);
  fVar6 = pfVar24[2];
  fVar7 = *(float *)(param_1 + 0x18);
  fVar8 = *(float *)(param_1 + 0x10);
  fVar9 = *pfVar27;
  fVar10 = pfVar27[1];
  fVar11 = *(float *)(param_1 + 0x14);
  fVar12 = pfVar27[2];
  fVar13 = *(float *)(param_1 + 0x18);
  fVar14 = *(float *)(param_1 + 0x10);
  fVar15 = *pfVar30;
  fVar16 = pfVar30[1];
  fVar17 = *(float *)(param_1 + 0x14);
  fVar18 = pfVar30[2];
  fVar19 = *(float *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar28 = 0;
  }
  else {
    uVar28 = *(undefined2 *)(*(int *)(param_1 + 0x30) + (piVar1[0xd] + uVar23) * 2);
  }
  if (param_3 == (undefined4 *)0x0) {
    param_3 = (undefined4 *)0x0;
  }
  else {
    uVar20 = *(undefined4 *)(param_1 + 0x40);
    uVar21 = *(undefined1 *)(param_1 + 0x3c);
    param_3[2] = 0;
    param_3[3] = 3;
    param_3[4] = uVar20;
    *param_3 = hkpTriangleShape::vftable;
    *(undefined2 *)(param_3 + 5) = uVar28;
    *(undefined1 *)((int)param_3 + 0x16) = uVar21;
    *(undefined2 *)((int)param_3 + 6) = 1;
    param_3[0x17] = 0;
    param_3[0x16] = 0;
    param_3[0x15] = 0;
    param_3[0x14] = 0;
    *(undefined1 *)((int)param_3 + 0x17) = 0;
  }
  param_3[8] = fVar2 * fVar3;
  param_3[9] = fVar4 * fVar5;
  param_3[10] = fVar6 * fVar7;
  param_3[0xb] = 0;
  param_3[0xc] = fVar8 * fVar9;
  param_3[0xd] = fVar10 * fVar11;
  param_3[0xe] = fVar12 * fVar13;
  param_3[0xf] = 0;
  param_3[0x10] = fVar14 * fVar15;
  param_3[0x11] = fVar16 * fVar17;
  param_3[0x12] = fVar18 * fVar19;
  param_3[0x13] = 0;
  return;
}

