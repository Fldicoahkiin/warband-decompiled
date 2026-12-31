// _hk1dLinearLimitBuildJacobian  Linux 0x124a670

void hk1dLinearLimitBuildJacobian(float *param_1,long param_2,undefined8 *param_3)

{
  float fVar1;
  float *pfVar2;
  long lVar3;
  long lVar4;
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
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  
  pfVar2 = (float *)*param_3;
  fVar5 = param_1[8];
  fVar6 = param_1[9];
  fVar7 = param_1[10];
  fVar12 = param_1[0xb];
  lVar3 = *(long *)(param_2 + 0x30);
  lVar4 = *(long *)(param_2 + 0x38);
  fVar1 = *(float *)(param_2 + 0x24);
  *pfVar2 = fVar5;
  pfVar2[1] = fVar6;
  pfVar2[2] = fVar7;
  pfVar2[3] = fVar12;
  fVar12 = param_1[8];
  fVar14 = param_1[9];
  fVar16 = param_1[10];
  fVar17 = *param_1 - *(float *)(lVar3 + 0x70);
  fVar18 = param_1[1] - *(float *)(lVar3 + 0x74);
  fVar19 = param_1[2] - *(float *)(lVar3 + 0x78);
  fVar8 = param_1[4] - *(float *)(lVar4 + 0x70);
  fVar9 = param_1[5] - *(float *)(lVar4 + 0x74);
  fVar10 = param_1[6] - *(float *)(lVar4 + 0x78);
  fVar11 = fVar17 * fVar14 - fVar18 * fVar12;
  fVar13 = fVar18 * fVar16 - fVar19 * fVar14;
  fVar15 = fVar19 * fVar12 - fVar17 * fVar16;
  fVar17 = fVar9 * fVar12 - fVar8 * fVar14;
  fVar9 = fVar10 * fVar14 - fVar9 * fVar16;
  fVar8 = fVar8 * fVar16 - fVar10 * fVar12;
  fVar12 = *(float *)(lVar3 + 0x4c);
  fVar14 = *(float *)(lVar3 + 0x5c);
  fVar16 = *(float *)(lVar3 + 0x6c);
  fVar10 = fVar13 * *(float *)(lVar3 + 0x40) + fVar15 * *(float *)(lVar3 + 0x50) +
           fVar11 * *(float *)(lVar3 + 0x60);
  fVar18 = fVar13 * *(float *)(lVar3 + 0x44) + fVar15 * *(float *)(lVar3 + 0x54) +
           fVar11 * *(float *)(lVar3 + 100);
  fVar19 = fVar13 * *(float *)(lVar3 + 0x48) + fVar15 * *(float *)(lVar3 + 0x58) +
           fVar11 * *(float *)(lVar3 + 0x68);
  pfVar2[4] = fVar10;
  pfVar2[5] = fVar18;
  pfVar2[6] = fVar19;
  pfVar2[7] = fVar13 * fVar12 + fVar15 * fVar14 + fVar11 * fVar16;
  fVar12 = fVar9 * *(float *)(lVar4 + 0x40) + fVar8 * *(float *)(lVar4 + 0x50) +
           fVar17 * *(float *)(lVar4 + 0x60);
  fVar14 = fVar9 * *(float *)(lVar4 + 0x44) + fVar8 * *(float *)(lVar4 + 0x54) +
           fVar17 * *(float *)(lVar4 + 100);
  fVar16 = fVar9 * *(float *)(lVar4 + 0x48) + fVar8 * *(float *)(lVar4 + 0x58) +
           fVar17 * *(float *)(lVar4 + 0x68);
  fVar17 = fVar9 * *(float *)(lVar4 + 0x4c) + fVar8 * *(float *)(lVar4 + 0x5c) +
           fVar17 * *(float *)(lVar4 + 0x6c);
  pfVar2[8] = fVar12;
  pfVar2[9] = fVar14;
  pfVar2[10] = fVar16;
  pfVar2[0xb] = fVar17;
  auVar20._0_4_ = *(float *)(lVar4 + 0x30) + *(float *)(lVar3 + 0x30);
  auVar20._4_4_ = *(float *)(lVar4 + 0x34) + *(float *)(lVar3 + 0x34);
  auVar20._8_4_ = *(float *)(lVar4 + 0x38) + *(float *)(lVar3 + 0x38);
  auVar20._12_4_ = *(float *)(lVar4 + 0x3c) + *(float *)(lVar3 + 0x3c);
  auVar21 = maxps(auVar20,(undefined1  [16])g_vectorfConstants._576_16_);
  fVar9 = fVar10 * fVar10 * *(float *)(lVar3 + 0x30) + fVar12 * fVar12 * *(float *)(lVar4 + 0x30);
  fVar8 = fVar18 * fVar18 * *(float *)(lVar3 + 0x34) + fVar14 * fVar14 * *(float *)(lVar4 + 0x34);
  fVar11 = fVar19 * fVar19 * *(float *)(lVar3 + 0x38) + fVar16 * fVar16 * *(float *)(lVar4 + 0x38);
  fVar13 = fVar11 + fVar9;
  fVar15 = auVar21._12_4_ + fVar8;
  fVar9 = fVar9 + fVar11;
  fVar8 = fVar8 + auVar21._12_4_;
  fVar11 = fVar8 + fVar9;
  fVar9 = fVar9 + fVar8;
  auVar22._4_4_ = fVar11;
  auVar22._0_4_ = fVar16;
  auVar22._8_4_ = fVar17;
  auVar22._12_4_ = fVar9;
  auVar21._4_4_ = fVar13 + fVar15;
  auVar21._0_4_ = fVar15 + fVar13;
  auVar21._8_4_ = fVar11;
  auVar21._12_4_ = fVar9;
  auVar21 = rcpps(auVar22,auVar21);
  pfVar2[8] = fVar12;
  pfVar2[9] = fVar14;
  pfVar2[10] = fVar16;
  pfVar2[0xb] = fVar9;
  pfVar2[4] = fVar10;
  pfVar2[5] = fVar18;
  pfVar2[6] = fVar19;
  pfVar2[7] = fVar1 * ((float)0x40000000 - fVar9 * auVar21._12_4_) * auVar21._12_4_;
  fVar12 = param_1[4];
  fVar14 = param_1[5];
  fVar16 = param_1[6];
  fVar1 = *(float *)(param_2 + 0x20);
  fVar17 = *param_1;
  fVar9 = param_1[1];
  fVar8 = param_1[2];
  fVar10 = param_1[8];
  fVar18 = param_1[9];
  fVar19 = param_1[10];
  *pfVar2 = fVar5;
  pfVar2[1] = fVar6;
  pfVar2[2] = fVar7;
  pfVar2[3] = ((fVar16 - fVar8) * fVar19 + (fVar14 - fVar9) * fVar18 + (fVar12 - fVar17) * fVar10) *
              fVar1;
  fVar1 = *(float *)(param_2 + 0x20);
  fVar12 = param_1[0xc];
  fVar14 = param_1[0xd];
  *param_3 = pfVar2 + 0x10;
  *(undefined1 *)pfVar2 = 8;
  pfVar2[0xc] = fVar12 * -fVar1;
  pfVar2[0xd] = -fVar1 * fVar14;
  return;
}

