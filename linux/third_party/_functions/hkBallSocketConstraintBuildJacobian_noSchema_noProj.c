// _hkBallSocketConstraintBuildJacobian_noSchema_noProj  Linux 0x140cf20

undefined8
hkBallSocketConstraintBuildJacobian_noSchema_noProj
          (float *param_1,float *param_2,long param_3,undefined4 *param_4)

{
  float fVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar13;
  float fVar14;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  
  lVar2 = *(long *)(param_3 + 0x30);
  lVar3 = *(long *)(param_3 + 0x38);
  fVar1 = *(float *)(param_3 + 0x24);
  *param_4 = 0x3f800000;
  param_4[1] = 0;
  param_4[2] = 0;
  param_4[3] = 0;
  fVar15 = *param_1 - *(float *)(lVar2 + 0x70);
  fVar16 = param_1[1] - *(float *)(lVar2 + 0x74);
  fVar17 = param_1[2] - *(float *)(lVar2 + 0x78);
  fVar4 = *param_2 - *(float *)(lVar3 + 0x70);
  fVar6 = param_2[1] - *(float *)(lVar3 + 0x74);
  fVar8 = param_2[2] - *(float *)(lVar3 + 0x78);
  fVar10 = fVar15 * (float)0 - fVar16 * (float)0x3f800000;
  fVar13 = fVar16 * (float)0 - fVar17 * (float)0;
  fVar14 = fVar17 * (float)0x3f800000 - fVar15 * (float)0;
  fVar15 = fVar6 * (float)0x3f800000 - fVar4 * (float)0;
  fVar16 = fVar8 * (float)0 - fVar6 * (float)0;
  fVar17 = fVar4 * (float)0 - fVar8 * (float)0x3f800000;
  fVar4 = *(float *)(lVar2 + 0x4c);
  fVar6 = *(float *)(lVar2 + 0x5c);
  fVar8 = *(float *)(lVar2 + 0x6c);
  fVar5 = fVar13 * *(float *)(lVar2 + 0x40) + fVar14 * *(float *)(lVar2 + 0x50) +
          fVar10 * *(float *)(lVar2 + 0x60);
  fVar7 = fVar13 * *(float *)(lVar2 + 0x44) + fVar14 * *(float *)(lVar2 + 0x54) +
          fVar10 * *(float *)(lVar2 + 100);
  fVar9 = fVar13 * *(float *)(lVar2 + 0x48) + fVar14 * *(float *)(lVar2 + 0x58) +
          fVar10 * *(float *)(lVar2 + 0x68);
  param_4[4] = fVar5;
  param_4[5] = fVar7;
  param_4[6] = fVar9;
  param_4[7] = fVar13 * fVar4 + fVar14 * fVar6 + fVar10 * fVar8;
  fVar4 = fVar16 * *(float *)(lVar3 + 0x40) + fVar17 * *(float *)(lVar3 + 0x50) +
          fVar15 * *(float *)(lVar3 + 0x60);
  fVar6 = fVar16 * *(float *)(lVar3 + 0x44) + fVar17 * *(float *)(lVar3 + 0x54) +
          fVar15 * *(float *)(lVar3 + 100);
  fVar8 = fVar16 * *(float *)(lVar3 + 0x48) + fVar17 * *(float *)(lVar3 + 0x58) +
          fVar15 * *(float *)(lVar3 + 0x68);
  fVar15 = fVar16 * *(float *)(lVar3 + 0x4c) + fVar17 * *(float *)(lVar3 + 0x5c) +
           fVar15 * *(float *)(lVar3 + 0x6c);
  param_4[8] = fVar4;
  param_4[9] = fVar6;
  param_4[10] = fVar8;
  param_4[0xb] = fVar15;
  auVar25 = (undefined1  [16])g_vectorfConstants._576_16_;
  auVar18._0_4_ = *(float *)(lVar3 + 0x30) + *(float *)(lVar2 + 0x30);
  auVar18._4_4_ = *(float *)(lVar3 + 0x34) + *(float *)(lVar2 + 0x34);
  auVar18._8_4_ = *(float *)(lVar3 + 0x38) + *(float *)(lVar2 + 0x38);
  auVar18._12_4_ = *(float *)(lVar3 + 0x3c) + *(float *)(lVar2 + 0x3c);
  fVar16 = fVar5 * fVar5 * *(float *)(lVar2 + 0x30) + fVar4 * fVar4 * *(float *)(lVar3 + 0x30);
  fVar17 = fVar7 * fVar7 * *(float *)(lVar2 + 0x34) + fVar6 * fVar6 * *(float *)(lVar3 + 0x34);
  fVar10 = fVar9 * fVar9 * *(float *)(lVar2 + 0x38) + fVar8 * fVar8 * *(float *)(lVar3 + 0x38);
  auVar19 = maxps(auVar18,(undefined1  [16])g_vectorfConstants._576_16_);
  fVar13 = fVar10 + fVar16;
  fVar14 = auVar19._12_4_ + fVar17;
  fVar16 = fVar16 + fVar10;
  fVar17 = fVar17 + auVar19._12_4_;
  fVar10 = fVar17 + fVar16;
  fVar16 = fVar16 + fVar17;
  auVar20._4_4_ = fVar10;
  auVar20._0_4_ = fVar8;
  auVar20._8_4_ = fVar15;
  auVar20._12_4_ = fVar16;
  auVar19._4_4_ = fVar13 + fVar14;
  auVar19._0_4_ = fVar14 + fVar13;
  auVar19._8_4_ = fVar10;
  auVar19._12_4_ = fVar16;
  auVar19 = rcpps(auVar20,auVar19);
  param_4[8] = fVar4;
  param_4[9] = fVar6;
  param_4[10] = fVar8;
  param_4[0xb] = fVar16;
  param_4[4] = fVar5;
  param_4[5] = fVar7;
  param_4[6] = fVar9;
  param_4[7] = fVar1 * ((float)0x40000000 - fVar16 * auVar19._12_4_) * auVar19._12_4_;
  fVar4 = *param_2;
  fVar6 = param_2[1];
  fVar8 = param_2[2];
  fVar1 = *(float *)(param_3 + 0x20);
  fVar15 = *param_1;
  fVar16 = param_1[1];
  fVar17 = param_1[2];
  *param_4 = 0x3f800000;
  param_4[1] = 0;
  param_4[2] = 0;
  param_4[3] = ((fVar8 - fVar17) * (float)0 +
               (fVar6 - fVar16) * (float)0 + (fVar4 - fVar15) * (float)0x3f800000) * fVar1;
  fVar1 = *(float *)(param_3 + 0x24);
  param_4[0xc] = 0;
  param_4[0xd] = 0x3f800000;
  param_4[0xe] = 0;
  param_4[0xf] = 0;
  fVar15 = *param_1 - *(float *)(lVar2 + 0x70);
  fVar16 = param_1[1] - *(float *)(lVar2 + 0x74);
  fVar17 = param_1[2] - *(float *)(lVar2 + 0x78);
  fVar4 = *param_2 - *(float *)(lVar3 + 0x70);
  fVar6 = param_2[1] - *(float *)(lVar3 + 0x74);
  fVar8 = param_2[2] - *(float *)(lVar3 + 0x78);
  fVar10 = fVar15 * (float)0x3f800000 - fVar16 * (float)0;
  fVar13 = fVar16 * (float)0 - fVar17 * (float)0x3f800000;
  fVar14 = fVar17 * (float)0 - fVar15 * (float)0;
  fVar15 = fVar6 * (float)0 - fVar4 * (float)0x3f800000;
  fVar16 = fVar8 * (float)0x3f800000 - fVar6 * (float)0;
  fVar17 = fVar4 * (float)0 - fVar8 * (float)0;
  fVar4 = *(float *)(lVar2 + 0x4c);
  fVar6 = *(float *)(lVar2 + 0x5c);
  fVar8 = *(float *)(lVar2 + 0x6c);
  fVar5 = fVar13 * *(float *)(lVar2 + 0x40) + fVar14 * *(float *)(lVar2 + 0x50) +
          fVar10 * *(float *)(lVar2 + 0x60);
  fVar7 = fVar13 * *(float *)(lVar2 + 0x44) + fVar14 * *(float *)(lVar2 + 0x54) +
          fVar10 * *(float *)(lVar2 + 100);
  fVar9 = fVar13 * *(float *)(lVar2 + 0x48) + fVar14 * *(float *)(lVar2 + 0x58) +
          fVar10 * *(float *)(lVar2 + 0x68);
  param_4[0x10] = fVar5;
  param_4[0x11] = fVar7;
  param_4[0x12] = fVar9;
  param_4[0x13] = fVar13 * fVar4 + fVar14 * fVar6 + fVar10 * fVar8;
  fVar4 = fVar16 * *(float *)(lVar3 + 0x40) + fVar17 * *(float *)(lVar3 + 0x50) +
          fVar15 * *(float *)(lVar3 + 0x60);
  fVar6 = fVar16 * *(float *)(lVar3 + 0x44) + fVar17 * *(float *)(lVar3 + 0x54) +
          fVar15 * *(float *)(lVar3 + 100);
  fVar8 = fVar16 * *(float *)(lVar3 + 0x48) + fVar17 * *(float *)(lVar3 + 0x58) +
          fVar15 * *(float *)(lVar3 + 0x68);
  fVar15 = fVar16 * *(float *)(lVar3 + 0x4c) + fVar17 * *(float *)(lVar3 + 0x5c) +
           fVar15 * *(float *)(lVar3 + 0x6c);
  param_4[0x14] = fVar4;
  param_4[0x15] = fVar6;
  param_4[0x16] = fVar8;
  param_4[0x17] = fVar15;
  auVar22._0_4_ = *(float *)(lVar3 + 0x30) + *(float *)(lVar2 + 0x30);
  auVar22._4_4_ = *(float *)(lVar3 + 0x34) + *(float *)(lVar2 + 0x34);
  auVar22._8_4_ = *(float *)(lVar3 + 0x38) + *(float *)(lVar2 + 0x38);
  auVar22._12_4_ = *(float *)(lVar3 + 0x3c) + *(float *)(lVar2 + 0x3c);
  auVar19 = maxps(auVar22,auVar25);
  fVar16 = fVar5 * fVar5 * *(float *)(lVar2 + 0x30) + fVar4 * fVar4 * *(float *)(lVar3 + 0x30);
  fVar17 = fVar7 * fVar7 * *(float *)(lVar2 + 0x34) + fVar6 * fVar6 * *(float *)(lVar3 + 0x34);
  fVar10 = fVar9 * fVar9 * *(float *)(lVar2 + 0x38) + fVar8 * fVar8 * *(float *)(lVar3 + 0x38);
  fVar13 = fVar10 + fVar16;
  fVar14 = auVar19._12_4_ + fVar17;
  fVar16 = fVar16 + fVar10;
  fVar17 = fVar17 + auVar19._12_4_;
  auVar21._0_4_ = fVar14 + fVar13;
  auVar21._4_4_ = fVar13 + fVar14;
  auVar21._8_4_ = fVar17 + fVar16;
  auVar21._12_4_ = fVar16 + fVar17;
  auVar23._4_4_ = auVar21._8_4_;
  auVar23._0_4_ = fVar8;
  auVar23._8_4_ = fVar15;
  auVar23._12_4_ = auVar21._12_4_;
  auVar19 = rcpps(auVar23,auVar21);
  param_4[0x14] = fVar4;
  param_4[0x15] = fVar6;
  param_4[0x16] = fVar8;
  param_4[0x17] = auVar21._12_4_;
  param_4[0x10] = fVar5;
  param_4[0x11] = fVar7;
  param_4[0x12] = fVar9;
  param_4[0x13] = fVar1 * ((float)0x40000000 - auVar21._12_4_ * auVar19._12_4_) * auVar19._12_4_;
  fVar4 = *param_2;
  fVar6 = param_2[1];
  fVar8 = param_2[2];
  fVar1 = *(float *)(param_3 + 0x20);
  fVar15 = *param_1;
  fVar16 = param_1[1];
  fVar17 = param_1[2];
  param_4[0xc] = 0;
  param_4[0xd] = 0x3f800000;
  param_4[0xe] = 0;
  param_4[0xf] = ((fVar8 - fVar17) * (float)0 +
                 (fVar6 - fVar16) * (float)0x3f800000 + (fVar4 - fVar15) * (float)0) * fVar1;
  fVar1 = *(float *)(param_3 + 0x24);
  param_4[0x18] = 0;
  param_4[0x19] = 0;
  param_4[0x1a] = 0x3f800000;
  param_4[0x1b] = 0;
  fVar15 = *param_1 - *(float *)(lVar2 + 0x70);
  fVar16 = param_1[1] - *(float *)(lVar2 + 0x74);
  fVar17 = param_1[2] - *(float *)(lVar2 + 0x78);
  fVar4 = *param_2 - *(float *)(lVar3 + 0x70);
  fVar6 = param_2[1] - *(float *)(lVar3 + 0x74);
  fVar8 = param_2[2] - *(float *)(lVar3 + 0x78);
  fVar10 = fVar15 * (float)0 - fVar16 * (float)0;
  fVar13 = fVar16 * (float)0x3f800000 - fVar17 * (float)0;
  fVar14 = fVar17 * (float)0 - fVar15 * (float)0x3f800000;
  fVar15 = fVar6 * (float)0 - fVar4 * (float)0;
  fVar16 = fVar8 * (float)0 - fVar6 * (float)0x3f800000;
  fVar17 = fVar4 * (float)0x3f800000 - fVar8 * (float)0;
  fVar4 = *(float *)(lVar2 + 0x4c);
  fVar6 = *(float *)(lVar2 + 0x5c);
  fVar8 = *(float *)(lVar2 + 0x6c);
  fVar5 = fVar13 * *(float *)(lVar2 + 0x40) + fVar14 * *(float *)(lVar2 + 0x50) +
          fVar10 * *(float *)(lVar2 + 0x60);
  fVar7 = fVar13 * *(float *)(lVar2 + 0x44) + fVar14 * *(float *)(lVar2 + 0x54) +
          fVar10 * *(float *)(lVar2 + 100);
  fVar9 = fVar13 * *(float *)(lVar2 + 0x48) + fVar14 * *(float *)(lVar2 + 0x58) +
          fVar10 * *(float *)(lVar2 + 0x68);
  param_4[0x1c] = fVar5;
  param_4[0x1d] = fVar7;
  param_4[0x1e] = fVar9;
  param_4[0x1f] = fVar13 * fVar4 + fVar14 * fVar6 + fVar10 * fVar8;
  fVar4 = fVar16 * *(float *)(lVar3 + 0x40) + fVar17 * *(float *)(lVar3 + 0x50) +
          fVar15 * *(float *)(lVar3 + 0x60);
  fVar6 = fVar16 * *(float *)(lVar3 + 0x44) + fVar17 * *(float *)(lVar3 + 0x54) +
          fVar15 * *(float *)(lVar3 + 100);
  auVar11._0_8_ = CONCAT44(fVar6,fVar4);
  auVar11._8_4_ =
       fVar16 * *(float *)(lVar3 + 0x48) + fVar17 * *(float *)(lVar3 + 0x58) +
       fVar15 * *(float *)(lVar3 + 0x68);
  auVar11._12_4_ =
       fVar16 * *(float *)(lVar3 + 0x4c) + fVar17 * *(float *)(lVar3 + 0x5c) +
       fVar15 * *(float *)(lVar3 + 0x6c);
  *(undefined1 (*) [16])(param_4 + 0x20) = auVar11;
  auVar24._0_4_ = *(float *)(lVar3 + 0x30) + *(float *)(lVar2 + 0x30);
  auVar24._4_4_ = *(float *)(lVar3 + 0x34) + *(float *)(lVar2 + 0x34);
  auVar24._8_4_ = *(float *)(lVar3 + 0x38) + *(float *)(lVar2 + 0x38);
  auVar24._12_4_ = *(float *)(lVar3 + 0x3c) + *(float *)(lVar2 + 0x3c);
  auVar25 = maxps(auVar24,auVar25);
  fVar8 = fVar5 * fVar5 * *(float *)(lVar2 + 0x30) + fVar4 * fVar4 * *(float *)(lVar3 + 0x30);
  fVar6 = fVar7 * fVar7 * *(float *)(lVar2 + 0x34) + fVar6 * fVar6 * *(float *)(lVar3 + 0x34);
  fVar4 = fVar9 * fVar9 * *(float *)(lVar2 + 0x38) +
          auVar11._8_4_ * auVar11._8_4_ * *(float *)(lVar3 + 0x38);
  fVar15 = fVar4 + fVar8;
  fVar16 = auVar25._12_4_ + fVar6;
  fVar8 = fVar8 + fVar4;
  fVar6 = fVar6 + auVar25._12_4_;
  fVar4 = fVar8 + fVar6;
  auVar12._8_4_ = auVar11._8_4_;
  auVar12._0_8_ = auVar11._0_8_;
  auVar12._12_4_ = fVar4;
  *(undefined1 (*) [16])(param_4 + 0x20) = auVar12;
  auVar25._4_4_ = fVar15 + fVar16;
  auVar25._0_4_ = fVar16 + fVar15;
  auVar25._8_4_ = fVar6 + fVar8;
  auVar25._12_4_ = fVar4;
  auVar25 = rcpps(auVar12,auVar25);
  param_4[0x1c] = fVar5;
  param_4[0x1d] = fVar7;
  param_4[0x1e] = fVar9;
  param_4[0x1f] = fVar1 * ((float)0x40000000 - fVar4 * auVar25._12_4_) * auVar25._12_4_;
  fVar1 = *(float *)(param_3 + 0x20);
  fVar4 = (*param_2 - *param_1) * (float)0;
  fVar6 = (param_2[1] - param_1[1]) * (float)0;
  fVar8 = (param_2[2] - param_1[2]) * (float)0x3f800000;
  param_4[0x18] = 0;
  param_4[0x19] = 0;
  param_4[0x1a] = 0x3f800000;
  param_4[0x1b] = (fVar8 + fVar6 + fVar4) * fVar1;
  return CONCAT44((fVar8 + fVar6 + fVar4) * fVar1,(fVar8 + fVar6 + fVar4) * fVar1);
}

