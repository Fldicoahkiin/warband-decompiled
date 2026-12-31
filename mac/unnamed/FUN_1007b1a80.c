// FUN_1007b1a80  macOS 0x1007b1a80

void FUN_1007b1a80(long *param_1,float *param_2,float *param_3)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  float *pfVar5;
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
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auVar23 [16];
  float fVar24;
  
  fVar7 = param_2[4];
  fVar11 = param_2[5];
  fVar14 = param_2[6];
  fVar22 = param_2[7];
  fVar15 = (*param_2 - fVar7) * 0.5 + fVar7;
  fVar16 = (param_2[1] - fVar11) * 0.5 + fVar11;
  fVar17 = (param_2[2] - fVar14) * 0.5 + fVar14;
  fVar18 = (param_2[3] - fVar22) * 0.5 + fVar22;
  fVar19 = *(float *)(param_1 + 0x30) * fVar17 +
           *(float *)(param_1 + 0x2e) * fVar16 + *(float *)(param_1 + 0x2c) * fVar15 +
           *(float *)(param_1 + 0x32);
  fVar13 = *(float *)((long)param_1 + 0x184) * fVar17 +
           *(float *)((long)param_1 + 0x174) * fVar16 + *(float *)((long)param_1 + 0x164) * fVar15 +
           *(float *)((long)param_1 + 0x194);
  fVar12 = *(float *)(param_1 + 0x31) * fVar17 +
           *(float *)(param_1 + 0x2f) * fVar16 + *(float *)(param_1 + 0x2d) * fVar15 +
           *(float *)(param_1 + 0x33);
  fVar6 = *(float *)(param_1 + 0x2a) +
          fVar12 * *(float *)(param_1 + 0x28) +
          fVar13 * *(float *)(param_1 + 0x26) + fVar19 * *(float *)(param_1 + 0x24);
  fVar8 = *(float *)((long)param_1 + 0x154) +
          fVar12 * *(float *)((long)param_1 + 0x144) +
          fVar13 * *(float *)((long)param_1 + 0x134) + fVar19 * *(float *)((long)param_1 + 0x124);
  fVar9 = *(float *)(param_1 + 0x2b) +
          fVar12 * *(float *)(param_1 + 0x29) +
          fVar13 * *(float *)(param_1 + 0x27) + fVar19 * *(float *)(param_1 + 0x25);
  fVar10 = *(float *)((long)param_1 + 0x15c) +
           fVar12 * *(float *)((long)param_1 + 0x14c) +
           fVar13 * *(float *)((long)param_1 + 0x13c) + fVar19 * *(float *)((long)param_1 + 300);
  fVar20 = fVar16;
  if (fVar8 <= fVar16) {
    fVar20 = fVar8;
  }
  fVar24 = fVar17;
  if (fVar9 <= fVar17) {
    fVar24 = fVar9;
  }
  fVar21 = fVar18;
  if (fVar10 <= fVar18) {
    fVar21 = fVar10;
  }
  auVar23._4_4_ = fVar16;
  auVar23._0_4_ = fVar15;
  auVar23._8_4_ = fVar17;
  auVar23._12_4_ = fVar18;
  if (fVar6 <= fVar15) {
    fVar15 = fVar6;
  }
  auVar2._4_4_ = fVar8;
  auVar2._0_4_ = fVar6;
  auVar2._8_4_ = fVar9;
  auVar2._12_4_ = fVar10;
  auVar23 = maxps(auVar23,auVar2);
  if (0 < (int)param_1[0x22]) {
    lVar1 = *param_1;
    pfVar5 = (float *)((long)param_1 + 0x4c);
    iVar4 = 0;
    do {
      fVar6 = *pfVar5;
      fVar9 = *(float *)(lVar1 + 0x80) + fVar6 * (fVar19 - *(float *)(lVar1 + 0x80));
      fVar10 = fVar6 * (fVar13 - *(float *)(lVar1 + 0x84)) + *(float *)(lVar1 + 0x84);
      fVar8 = fVar6 * (fVar12 - *(float *)(lVar1 + 0x88)) + *(float *)(lVar1 + 0x88);
      fVar16 = pfVar5[-3] + fVar8 * pfVar5[-7] + fVar10 * pfVar5[-0xb] + pfVar5[-0xf] * fVar9;
      fVar17 = pfVar5[-2] + fVar8 * pfVar5[-6] + fVar10 * pfVar5[-10] + pfVar5[-0xe] * fVar9;
      fVar18 = pfVar5[-1] + fVar8 * pfVar5[-5] + fVar10 * pfVar5[-9] + pfVar5[-0xd] * fVar9;
      fVar6 = fVar6 + fVar8 * pfVar5[-4] + fVar10 * pfVar5[-8] + pfVar5[-0xc] * fVar9;
      if (fVar16 <= fVar15) {
        fVar15 = fVar16;
      }
      if (fVar17 <= fVar20) {
        fVar20 = fVar17;
      }
      if (fVar18 <= fVar24) {
        fVar24 = fVar18;
      }
      if (fVar6 <= fVar21) {
        fVar21 = fVar6;
      }
      auVar3._4_4_ = fVar17;
      auVar3._0_4_ = fVar16;
      auVar3._8_4_ = fVar18;
      auVar3._12_4_ = fVar6;
      auVar23 = maxps(auVar23,auVar3);
      pfVar5 = pfVar5 + 0x10;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)param_1[0x22]);
  }
  fVar6 = (fVar7 - *param_2) * 0.5;
  fVar8 = (fVar11 - param_2[1]) * 0.5;
  fVar14 = (fVar14 - param_2[2]) * 0.5;
  fVar11 = fVar14 * fVar14 + fVar8 * fVar8 + fVar6 * fVar6;
  fVar7 = 0.0;
  if (0.0 < fVar11) {
    fVar7 = SQRT(fVar11);
  }
  fVar11 = *(float *)(*param_1 + 0x9c);
  if (fVar7 * 0.73205084 <= *(float *)(*param_1 + 0x9c)) {
    fVar11 = fVar7 * 0.73205084;
  }
  fVar11 = fVar11 * fVar7;
  fVar9 = (fVar22 - param_2[3]) * 0.5 + fVar11;
  fVar22 = fVar7;
  if (fVar6 + fVar11 <= fVar7) {
    fVar22 = fVar6 + fVar11;
  }
  fVar6 = fVar7;
  if (fVar8 + fVar11 <= fVar7) {
    fVar6 = fVar8 + fVar11;
  }
  fVar8 = fVar7;
  if (fVar14 + fVar11 <= fVar7) {
    fVar8 = fVar14 + fVar11;
  }
  if (fVar9 <= fVar7) {
    fVar7 = fVar9;
  }
  fVar15 = fVar15 - fVar22;
  *param_3 = fVar15;
  fVar20 = fVar20 - fVar6;
  param_3[1] = fVar20;
  fVar24 = fVar24 - fVar8;
  param_3[2] = fVar24;
  fVar21 = fVar21 - fVar7;
  param_3[3] = fVar21;
  fVar22 = auVar23._0_4_ + fVar22;
  param_3[4] = fVar22;
  fVar6 = auVar23._4_4_ + fVar6;
  param_3[5] = fVar6;
  fVar8 = auVar23._8_4_ + fVar8;
  param_3[6] = fVar8;
  fVar7 = auVar23._12_4_ + fVar7;
  param_3[7] = fVar7;
  fVar11 = *param_2;
  if (fVar15 <= *param_2) {
    fVar11 = fVar15;
  }
  *param_3 = fVar11;
  fVar11 = param_2[1];
  if (fVar20 <= param_2[1]) {
    fVar11 = fVar20;
  }
  param_3[1] = fVar11;
  fVar11 = param_2[2];
  if (fVar24 <= param_2[2]) {
    fVar11 = fVar24;
  }
  param_3[2] = fVar11;
  fVar11 = param_2[3];
  if (fVar21 <= param_2[3]) {
    fVar11 = fVar21;
  }
  param_3[3] = fVar11;
  fVar11 = param_2[4];
  if (param_2[4] <= fVar22) {
    fVar11 = fVar22;
  }
  param_3[4] = fVar11;
  fVar11 = param_2[5];
  if (param_2[5] <= fVar6) {
    fVar11 = fVar6;
  }
  param_3[5] = fVar11;
  fVar11 = param_2[6];
  if (param_2[6] <= fVar8) {
    fVar11 = fVar8;
  }
  param_3[6] = fVar11;
  fVar11 = param_2[7];
  if (param_2[7] <= fVar7) {
    fVar11 = fVar7;
  }
  param_3[7] = fVar11;
  return;
}

