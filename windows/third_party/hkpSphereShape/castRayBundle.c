// hkpSphereShape::castRayBundle(hkpShapeRayBundleCastInput const&, hkpShapeRayBundleCastOutput&, hkVector4fComparison const&) const  Windows 0x66c5a0

uint * __thiscall FUN_0066c5a0(int param_1,uint *param_2,float *param_3,float *param_4,uint param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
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
  float fVar20;
  LPVOID pvVar21;
  float *pfVar22;
  float *pfVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  float10 fVar32;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_70 [7];
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pvVar21 = TlsGetValue(DAT_02dad244);
  puVar6 = *(undefined4 **)((int)pvVar21 + 4);
  if (puVar6 < *(undefined4 **)((int)pvVar21 + 0xc)) {
    *puVar6 = "TtrcSphereBundle";
    uVar7 = rdtsc();
    puVar6[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar21 + 4) = puVar6 + 3;
  }
  fVar1 = *(float *)(param_1 + 0x10);
  fVar8 = fVar1 * fVar1;
  *param_2 = param_5;
  fVar9 = param_3[0xc] - *param_3;
  fVar10 = param_3[0xd] - param_3[1];
  fVar11 = param_3[0xe] - param_3[2];
  fVar2 = param_3[0xf] - param_3[3];
  fVar3 = param_3[0x10] - param_3[4];
  fVar4 = param_3[0x11] - param_3[5];
  fVar5 = param_3[0x12] - param_3[6];
  fVar12 = param_3[0x13] - param_3[7];
  fVar13 = param_3[0x14] - param_3[8];
  fVar14 = param_3[0x15] - param_3[9];
  fVar15 = param_3[0x16] - param_3[10];
  fVar16 = param_3[0x17] - param_3[0xb];
  fVar17 = fVar13 * fVar13 + fVar3 * fVar3 + fVar9 * fVar9;
  fVar18 = fVar14 * fVar14 + fVar4 * fVar4 + fVar10 * fVar10;
  fVar19 = fVar15 * fVar15 + fVar5 * fVar5 + fVar11 * fVar11;
  fVar20 = fVar16 * fVar16 + fVar12 * fVar12 + fVar2 * fVar2;
  local_90 = *param_3 * fVar9 + param_3[4] * fVar3 + param_3[8] * fVar13;
  local_8c = param_3[1] * fVar10 + param_3[5] * fVar4 + param_3[9] * fVar14;
  local_88 = fVar15 * param_3[10] + fVar5 * param_3[6] + fVar11 * param_3[2];
  local_84 = fVar16 * param_3[0xb] + fVar12 * param_3[7] + fVar2 * param_3[3];
  fVar9 = fVar17 * fVar8 * 100.0;
  fVar10 = fVar18 * fVar8 * 100.0;
  fVar11 = fVar19 * fVar8 * 100.0;
  fVar2 = fVar20 * fVar8 * 100.0;
  local_c0 = local_90 * local_90;
  local_bc = local_8c * local_8c;
  local_b8 = local_88 * local_88;
  local_b4 = local_84 * local_84;
  if (local_c0 <= fVar9) {
    local_d0 = 0.0;
  }
  else {
    local_d0 = local_90;
  }
  if (local_bc <= fVar10) {
    local_cc = 0.0;
  }
  else {
    local_cc = local_8c;
  }
  if (local_b8 <= fVar11) {
    local_c8 = 0.0;
  }
  else {
    local_c8 = local_88;
  }
  if (local_b4 <= fVar2) {
    local_c4 = 0.0;
  }
  else {
    local_c4 = local_84;
  }
  if (fVar9 < local_c0) {
    local_90 = 0.0;
  }
  if (fVar10 < local_bc) {
    local_8c = 0.0;
  }
  if (fVar11 < local_b8) {
    local_88 = 0.0;
  }
  if (fVar2 < local_b4) {
    local_84 = 0.0;
  }
  if (fVar9 < local_c0) {
    local_c0 = 0.0;
  }
  if (fVar10 < local_bc) {
    local_bc = 0.0;
  }
  if (fVar11 < local_b8) {
    local_b8 = 0.0;
  }
  if (fVar2 < local_b4) {
    local_b4 = 0.0;
  }
  local_20 = 1.0;
  local_1c = 1.0;
  local_18 = 1.0;
  local_14 = 1.0;
  fVar9 = -local_d0 * (1.0 / fVar17);
  fVar10 = (1.0 / fVar18) * -local_cc;
  fVar11 = (1.0 / fVar19) * -local_c8;
  fVar2 = (1.0 / fVar20) * -local_c4;
  local_30 = 1.0 - fVar9;
  local_2c = 1.0 - fVar10;
  local_28 = 1.0 - fVar11;
  fVar3 = 1.0 - fVar2;
  local_24 = fVar3;
  local_a4 = 0.0;
  local_a8 = 0.0;
  local_ac = 0.0;
  local_b0 = 0.0;
  pfVar22 = local_70 + 2;
  pfVar23 = param_3 + 0xe;
  iVar26 = 3;
  do {
    iVar25 = iVar26;
    iVar26 = iVar25 + -1;
    pfVar22[-2] = pfVar23[-0xe] * local_30;
    pfVar22[-1] = pfVar23[-0xd] * local_2c;
    *pfVar22 = pfVar23[-0xc] * local_28;
    pfVar22[1] = pfVar23[-0xb] * fVar3;
    pfVar22[-2] = pfVar23[-2] * fVar9 + pfVar22[-2];
    pfVar22[-1] = pfVar23[-1] * fVar10 + pfVar22[-1];
    *pfVar22 = fVar11 * *pfVar23 + *pfVar22;
    pfVar22[1] = pfVar23[1] * fVar2 + pfVar22[1];
    local_b0 = pfVar22[-2] * pfVar22[-2] + local_b0;
    local_ac = pfVar22[-1] * pfVar22[-1] + local_ac;
    local_a8 = *pfVar22 * *pfVar22 + local_a8;
    local_a4 = pfVar22[1] * pfVar22[1] + local_a4;
    pfVar22 = pfVar22 + 4;
    pfVar23 = pfVar23 + 4;
  } while (iVar26 != 0);
  if (-fVar17 * (local_b0 - fVar8) + local_c0 <= 0.0) {
    uVar29 = 0;
  }
  else {
    uVar29 = iVar25 + 7;
  }
  if (-fVar18 * (local_ac - fVar8) + local_bc <= 0.0) {
    uVar27 = 0;
  }
  else {
    uVar27 = 4;
  }
  if (-fVar19 * (local_a8 - fVar8) + local_b8 <= 0.0) {
    uVar24 = 0;
  }
  else {
    uVar24 = 2;
  }
  uVar27 = 0.0 < -fVar20 * (local_a4 - fVar8) + local_b4 | uVar24 | uVar27 | uVar29;
  *param_2 = *param_2 & uVar27;
  fVar32 = (float10)FUN_00623ff0();
  local_c0 = (float)fVar32;
  fVar32 = (float10)FUN_00623ff0();
  local_bc = (float)fVar32;
  fVar32 = (float10)FUN_00623ff0();
  local_b8 = (float)fVar32;
  fVar32 = (float10)FUN_00623ff0();
  local_b4 = (float)fVar32;
  if ((uVar29 & 8) == 0) {
    local_c0 = 0.0;
  }
  if ((uVar27 & 4) == 0) {
    local_bc = 0.0;
  }
  if ((uVar27 & 2) == 0) {
    local_b8 = 0.0;
  }
  if ((uVar27 & 1) == 0) {
    local_b4 = 0.0;
  }
  local_30 = param_4[4];
  local_2c = param_4[0x18];
  local_28 = param_4[0x2c];
  local_24 = param_4[0x40];
  fVar8 = ((-local_d0 - local_90) - local_c0) * (1.0 / fVar17);
  fVar9 = ((-local_cc - local_8c) - local_bc) * (1.0 / fVar18);
  fVar10 = ((-local_c8 - local_88) - local_b8) * (1.0 / fVar19);
  fVar11 = ((-local_c4 - local_84) - local_b4) * (1.0 / fVar20);
  if (local_30 <= fVar8) {
    uVar29 = 0;
  }
  else {
    uVar29 = 8;
  }
  if (local_2c <= fVar9) {
    uVar27 = 0;
  }
  else {
    uVar27 = 4;
  }
  if (local_28 <= fVar10) {
    uVar24 = 0;
  }
  else {
    uVar24 = 2;
  }
  if (NAN(fVar8) || 0.0 < fVar8 == (fVar8 == 0.0)) {
    uVar31 = 0;
  }
  else {
    uVar31 = 8;
  }
  if (NAN(fVar9) || 0.0 < fVar9 == (fVar9 == 0.0)) {
    uVar30 = 0;
  }
  else {
    uVar30 = 4;
  }
  if (NAN(fVar10) || 0.0 < fVar10 == (fVar10 == 0.0)) {
    uVar28 = 0;
  }
  else {
    uVar28 = 2;
  }
  fVar1 = 1.0 / fVar1;
  uVar29 = ((!NAN(fVar11) && 0.0 < fVar11 != (fVar11 == 0.0)) | uVar28 | uVar30 | uVar31) & *param_2
           & (fVar11 < local_24 | uVar24 | uVar27 | uVar29);
  *param_2 = uVar29;
  fVar12 = local_20 - fVar8;
  fVar15 = local_1c - fVar9;
  fVar14 = local_18 - fVar10;
  fVar13 = local_14 - fVar11;
  fVar2 = *param_3;
  fVar3 = param_3[0xc];
  local_70[4] = (param_3[0xd] * fVar9 + fVar15 * param_3[1]) * fVar1;
  local_50 = (param_3[0xe] * fVar10 + fVar14 * param_3[2]) * fVar1;
  local_70[3] = (param_3[0xf] * fVar11 + fVar13 * param_3[3]) * fVar1;
  fVar4 = param_3[4];
  fVar5 = param_3[0x10];
  local_70[5] = fVar1 * (param_3[0x11] * fVar9 + param_3[5] * fVar15);
  local_4c = (param_3[0x12] * fVar10 + param_3[6] * fVar14) * fVar1;
  local_54 = fVar1 * (param_3[0x13] * fVar11 + param_3[7] * fVar13);
  local_70[2] = (param_3[0x14] * fVar8 + param_3[8] * fVar12) * fVar1;
  local_70[6] = fVar1 * (param_3[0x15] * fVar9 + fVar15 * param_3[9]);
  local_48 = fVar1 * (param_3[0x16] * fVar10 + param_3[10] * fVar14);
  local_44 = fVar1 * (param_3[0x17] * fVar11 + param_3[0xb] * fVar13);
  if ((uVar29 & 8) != 0) {
    param_4[4] = fVar8;
    *param_4 = fVar1 * (fVar3 * fVar8 + fVar12 * fVar2);
    param_4[1] = (fVar5 * fVar8 + fVar4 * fVar12) * fVar1;
    param_4[2] = local_70[2];
    param_4[3] = 0.0;
    param_4[(int)param_4[0x10] + 8] = -NAN;
  }
  if ((uVar29 & 4) != 0) {
    param_4[0x18] = fVar9;
    param_4[0x14] = local_70[4];
    param_4[0x15] = local_70[5];
    param_4[0x16] = local_70[6];
    param_4[0x17] = 0.0;
    param_4[(int)param_4[0x24] + 0x1c] = -NAN;
  }
  if ((uVar29 & 2) != 0) {
    param_4[0x2c] = fVar10;
    param_4[0x28] = local_50;
    param_4[0x29] = local_4c;
    param_4[0x2a] = local_48;
    param_4[0x2b] = 0.0;
    param_4[(int)param_4[0x38] + 0x30] = -NAN;
  }
  if ((uVar29 & 1) != 0) {
    param_4[0x40] = fVar11;
    param_4[0x3c] = local_70[3];
    param_4[0x3d] = local_54;
    param_4[0x3e] = local_44;
    param_4[0x3f] = 0.0;
    param_4[(int)param_4[0x4c] + 0x44] = -NAN;
  }
  pvVar21 = TlsGetValue(DAT_02dad244);
  puVar6 = *(undefined4 **)((int)pvVar21 + 4);
  if (puVar6 < *(undefined4 **)((int)pvVar21 + 0xc)) {
    *puVar6 = &DAT_0083b1d0;
    uVar7 = rdtsc();
    puVar6[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar21 + 4) = puVar6 + 3;
  }
  return param_2;
}

