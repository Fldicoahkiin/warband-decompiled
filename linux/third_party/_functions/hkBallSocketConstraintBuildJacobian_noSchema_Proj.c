// _hkBallSocketConstraintBuildJacobian_noSchema_Proj  Linux 0x140ca90

undefined8
hkBallSocketConstraintBuildJacobian_noSchema_Proj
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
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  
  fVar4 = *param_1;
  fVar5 = param_1[1];
  fVar6 = param_1[2];
  fVar7 = *param_2;
  fVar11 = param_2[1];
  fVar13 = param_2[2];
  lVar2 = *(long *)(param_3 + 0x30);
  lVar3 = *(long *)(param_3 + 0x38);
  fVar1 = *(float *)(param_3 + 0x24);
  *param_4 = 0x3f800000;
  param_4[1] = 0;
  param_4[2] = 0;
  param_4[3] = 0;
  fVar4 = (fVar7 - fVar4) * (float)0x3f000000 + fVar4;
  fVar5 = (fVar11 - fVar5) * (float)0x3f000000 + fVar5;
  fVar6 = (fVar13 - fVar6) * (float)0x3f000000 + fVar6;
  fVar18 = fVar4 - *(float *)(lVar2 + 0x70);
  fVar19 = fVar5 - *(float *)(lVar2 + 0x74);
  fVar20 = fVar6 - *(float *)(lVar2 + 0x78);
  fVar7 = fVar4 - *(float *)(lVar3 + 0x70);
  fVar11 = fVar5 - *(float *)(lVar3 + 0x74);
  fVar13 = fVar6 - *(float *)(lVar3 + 0x78);
  fVar15 = fVar18 * (float)0 - fVar19 * (float)0x3f800000;
  fVar16 = fVar19 * (float)0 - fVar20 * (float)0;
  fVar17 = fVar20 * (float)0x3f800000 - fVar18 * (float)0;
  fVar18 = fVar11 * (float)0x3f800000 - fVar7 * (float)0;
  fVar19 = fVar13 * (float)0 - fVar11 * (float)0;
  fVar20 = fVar7 * (float)0 - fVar13 * (float)0x3f800000;
  fVar7 = *(float *)(lVar2 + 0x4c);
  fVar11 = *(float *)(lVar2 + 0x5c);
  fVar13 = *(float *)(lVar2 + 0x6c);
  fVar8 = fVar16 * *(float *)(lVar2 + 0x40) + fVar17 * *(float *)(lVar2 + 0x50) +
          fVar15 * *(float *)(lVar2 + 0x60);
  fVar12 = fVar16 * *(float *)(lVar2 + 0x44) + fVar17 * *(float *)(lVar2 + 0x54) +
           fVar15 * *(float *)(lVar2 + 100);
  fVar14 = fVar16 * *(float *)(lVar2 + 0x48) + fVar17 * *(float *)(lVar2 + 0x58) +
           fVar15 * *(float *)(lVar2 + 0x68);
  param_4[4] = fVar8;
  param_4[5] = fVar12;
  param_4[6] = fVar14;
  param_4[7] = fVar16 * fVar7 + fVar17 * fVar11 + fVar15 * fVar13;
  fVar7 = fVar19 * *(float *)(lVar3 + 0x40) + fVar20 * *(float *)(lVar3 + 0x50) +
          fVar18 * *(float *)(lVar3 + 0x60);
  fVar11 = fVar19 * *(float *)(lVar3 + 0x44) + fVar20 * *(float *)(lVar3 + 0x54) +
           fVar18 * *(float *)(lVar3 + 100);
  fVar13 = fVar19 * *(float *)(lVar3 + 0x48) + fVar20 * *(float *)(lVar3 + 0x58) +
           fVar18 * *(float *)(lVar3 + 0x68);
  fVar18 = fVar19 * *(float *)(lVar3 + 0x4c) + fVar20 * *(float *)(lVar3 + 0x5c) +
           fVar18 * *(float *)(lVar3 + 0x6c);
  param_4[8] = fVar7;
  param_4[9] = fVar11;
  param_4[10] = fVar13;
  param_4[0xb] = fVar18;
  auVar26 = (undefined1  [16])g_vectorfConstants._576_16_;
  auVar21._0_4_ = *(float *)(lVar3 + 0x30) + *(float *)(lVar2 + 0x30);
  auVar21._4_4_ = *(float *)(lVar3 + 0x34) + *(float *)(lVar2 + 0x34);
  auVar21._8_4_ = *(float *)(lVar3 + 0x38) + *(float *)(lVar2 + 0x38);
  auVar21._12_4_ = *(float *)(lVar3 + 0x3c) + *(float *)(lVar2 + 0x3c);
  fVar19 = fVar8 * fVar8 * *(float *)(lVar2 + 0x30) + fVar7 * fVar7 * *(float *)(lVar3 + 0x30);
  fVar20 = fVar12 * fVar12 * *(float *)(lVar2 + 0x34) + fVar11 * fVar11 * *(float *)(lVar3 + 0x34);
  fVar15 = fVar14 * fVar14 * *(float *)(lVar2 + 0x38) + fVar13 * fVar13 * *(float *)(lVar3 + 0x38);
  auVar22 = maxps(auVar21,(undefined1  [16])g_vectorfConstants._576_16_);
  fVar16 = fVar15 + fVar19;
  fVar17 = auVar22._12_4_ + fVar20;
  fVar19 = fVar19 + fVar15;
  fVar20 = fVar20 + auVar22._12_4_;
  fVar15 = fVar20 + fVar19;
  fVar19 = fVar19 + fVar20;
  auVar23._4_4_ = fVar15;
  auVar23._0_4_ = fVar13;
  auVar23._8_4_ = fVar18;
  auVar23._12_4_ = fVar19;
  auVar22._4_4_ = fVar16 + fVar17;
  auVar22._0_4_ = fVar17 + fVar16;
  auVar22._8_4_ = fVar15;
  auVar22._12_4_ = fVar19;
  auVar22 = rcpps(auVar23,auVar22);
  param_4[8] = fVar7;
  param_4[9] = fVar11;
  param_4[10] = fVar13;
  param_4[0xb] = fVar19;
  param_4[4] = fVar8;
  param_4[5] = fVar12;
  param_4[6] = fVar14;
  param_4[7] = fVar1 * ((float)0x40000000 - fVar19 * auVar22._12_4_) * auVar22._12_4_;
  fVar7 = *param_2;
  fVar11 = param_2[1];
  fVar13 = param_2[2];
  fVar1 = *(float *)(param_3 + 0x20);
  fVar18 = *param_1;
  fVar19 = param_1[1];
  fVar20 = param_1[2];
  *param_4 = 0x3f800000;
  param_4[1] = 0;
  param_4[2] = 0;
  param_4[3] = ((fVar13 - fVar20) * (float)0 +
               (fVar11 - fVar19) * (float)0 + (fVar7 - fVar18) * (float)0x3f800000) * fVar1;
  fVar1 = *(float *)(param_3 + 0x24);
  param_4[0xc] = 0;
  param_4[0xd] = 0x3f800000;
  param_4[0xe] = 0;
  param_4[0xf] = 0;
  fVar18 = fVar4 - *(float *)(lVar2 + 0x70);
  fVar19 = fVar5 - *(float *)(lVar2 + 0x74);
  fVar20 = fVar6 - *(float *)(lVar2 + 0x78);
  fVar7 = fVar4 - *(float *)(lVar3 + 0x70);
  fVar11 = fVar5 - *(float *)(lVar3 + 0x74);
  fVar13 = fVar6 - *(float *)(lVar3 + 0x78);
  fVar15 = fVar18 * (float)0x3f800000 - fVar19 * (float)0;
  fVar16 = fVar19 * (float)0 - fVar20 * (float)0x3f800000;
  fVar17 = fVar20 * (float)0 - fVar18 * (float)0;
  fVar18 = fVar11 * (float)0 - fVar7 * (float)0x3f800000;
  fVar19 = fVar13 * (float)0x3f800000 - fVar11 * (float)0;
  fVar20 = fVar7 * (float)0 - fVar13 * (float)0;
  fVar7 = *(float *)(lVar2 + 0x4c);
  fVar11 = *(float *)(lVar2 + 0x5c);
  fVar13 = *(float *)(lVar2 + 0x6c);
  fVar8 = fVar16 * *(float *)(lVar2 + 0x40) + fVar17 * *(float *)(lVar2 + 0x50) +
          fVar15 * *(float *)(lVar2 + 0x60);
  fVar12 = fVar16 * *(float *)(lVar2 + 0x44) + fVar17 * *(float *)(lVar2 + 0x54) +
           fVar15 * *(float *)(lVar2 + 100);
  fVar14 = fVar16 * *(float *)(lVar2 + 0x48) + fVar17 * *(float *)(lVar2 + 0x58) +
           fVar15 * *(float *)(lVar2 + 0x68);
  param_4[0x10] = fVar8;
  param_4[0x11] = fVar12;
  param_4[0x12] = fVar14;
  param_4[0x13] = fVar16 * fVar7 + fVar17 * fVar11 + fVar15 * fVar13;
  fVar7 = fVar19 * *(float *)(lVar3 + 0x40) + fVar20 * *(float *)(lVar3 + 0x50) +
          fVar18 * *(float *)(lVar3 + 0x60);
  fVar11 = fVar19 * *(float *)(lVar3 + 0x44) + fVar20 * *(float *)(lVar3 + 0x54) +
           fVar18 * *(float *)(lVar3 + 100);
  fVar13 = fVar19 * *(float *)(lVar3 + 0x48) + fVar20 * *(float *)(lVar3 + 0x58) +
           fVar18 * *(float *)(lVar3 + 0x68);
  fVar18 = fVar19 * *(float *)(lVar3 + 0x4c) + fVar20 * *(float *)(lVar3 + 0x5c) +
           fVar18 * *(float *)(lVar3 + 0x6c);
  param_4[0x14] = fVar7;
  param_4[0x15] = fVar11;
  param_4[0x16] = fVar13;
  param_4[0x17] = fVar18;
  auVar27._0_4_ = *(float *)(lVar3 + 0x30) + *(float *)(lVar2 + 0x30);
  auVar27._4_4_ = *(float *)(lVar3 + 0x34) + *(float *)(lVar2 + 0x34);
  auVar27._8_4_ = *(float *)(lVar3 + 0x38) + *(float *)(lVar2 + 0x38);
  auVar27._12_4_ = *(float *)(lVar3 + 0x3c) + *(float *)(lVar2 + 0x3c);
  auVar22 = maxps(auVar27,auVar26);
  fVar19 = fVar8 * fVar8 * *(float *)(lVar2 + 0x30) + fVar7 * fVar7 * *(float *)(lVar3 + 0x30);
  fVar20 = fVar12 * fVar12 * *(float *)(lVar2 + 0x34) + fVar11 * fVar11 * *(float *)(lVar3 + 0x34);
  fVar15 = fVar14 * fVar14 * *(float *)(lVar2 + 0x38) + fVar13 * fVar13 * *(float *)(lVar3 + 0x38);
  fVar16 = fVar15 + fVar19;
  fVar17 = auVar22._12_4_ + fVar20;
  fVar19 = fVar19 + fVar15;
  fVar20 = fVar20 + auVar22._12_4_;
  auVar24._0_4_ = fVar17 + fVar16;
  auVar24._4_4_ = fVar16 + fVar17;
  auVar24._8_4_ = fVar20 + fVar19;
  auVar24._12_4_ = fVar19 + fVar20;
  auVar28._4_4_ = auVar24._8_4_;
  auVar28._0_4_ = fVar13;
  auVar28._8_4_ = fVar18;
  auVar28._12_4_ = auVar24._12_4_;
  auVar22 = rcpps(auVar28,auVar24);
  param_4[0x14] = fVar7;
  param_4[0x15] = fVar11;
  param_4[0x16] = fVar13;
  param_4[0x17] = auVar24._12_4_;
  param_4[0x10] = fVar8;
  param_4[0x11] = fVar12;
  param_4[0x12] = fVar14;
  param_4[0x13] = fVar1 * ((float)0x40000000 - auVar24._12_4_ * auVar22._12_4_) * auVar22._12_4_;
  fVar7 = *param_2;
  fVar11 = param_2[1];
  fVar13 = param_2[2];
  fVar1 = *(float *)(param_3 + 0x20);
  fVar18 = *param_1;
  fVar19 = param_1[1];
  fVar20 = param_1[2];
  param_4[0xc] = 0;
  param_4[0xd] = 0x3f800000;
  param_4[0xe] = 0;
  param_4[0xf] = ((fVar13 - fVar20) * (float)0 +
                 (fVar11 - fVar19) * (float)0x3f800000 + (fVar7 - fVar18) * (float)0) * fVar1;
  fVar1 = *(float *)(param_3 + 0x24);
  param_4[0x18] = 0;
  param_4[0x19] = 0;
  param_4[0x1a] = 0x3f800000;
  param_4[0x1b] = 0;
  fVar7 = fVar4 - *(float *)(lVar2 + 0x70);
  fVar11 = fVar5 - *(float *)(lVar2 + 0x74);
  fVar13 = fVar6 - *(float *)(lVar2 + 0x78);
  fVar4 = fVar4 - *(float *)(lVar3 + 0x70);
  fVar5 = fVar5 - *(float *)(lVar3 + 0x74);
  fVar6 = fVar6 - *(float *)(lVar3 + 0x78);
  fVar8 = fVar7 * (float)0 - fVar11 * (float)0;
  fVar12 = fVar11 * (float)0x3f800000 - fVar13 * (float)0;
  fVar14 = fVar13 * (float)0 - fVar7 * (float)0x3f800000;
  fVar7 = fVar5 * (float)0 - fVar4 * (float)0;
  fVar11 = fVar6 * (float)0 - fVar5 * (float)0x3f800000;
  fVar13 = fVar4 * (float)0x3f800000 - fVar6 * (float)0;
  fVar4 = *(float *)(lVar2 + 0x4c);
  fVar5 = *(float *)(lVar2 + 0x5c);
  fVar6 = *(float *)(lVar2 + 0x6c);
  fVar18 = fVar12 * *(float *)(lVar2 + 0x40) + fVar14 * *(float *)(lVar2 + 0x50) +
           fVar8 * *(float *)(lVar2 + 0x60);
  fVar19 = fVar12 * *(float *)(lVar2 + 0x44) + fVar14 * *(float *)(lVar2 + 0x54) +
           fVar8 * *(float *)(lVar2 + 100);
  fVar20 = fVar12 * *(float *)(lVar2 + 0x48) + fVar14 * *(float *)(lVar2 + 0x58) +
           fVar8 * *(float *)(lVar2 + 0x68);
  param_4[0x1c] = fVar18;
  param_4[0x1d] = fVar19;
  param_4[0x1e] = fVar20;
  param_4[0x1f] = fVar12 * fVar4 + fVar14 * fVar5 + fVar8 * fVar6;
  fVar4 = fVar11 * *(float *)(lVar3 + 0x40) + fVar13 * *(float *)(lVar3 + 0x50) +
          fVar7 * *(float *)(lVar3 + 0x60);
  fVar5 = fVar11 * *(float *)(lVar3 + 0x44) + fVar13 * *(float *)(lVar3 + 0x54) +
          fVar7 * *(float *)(lVar3 + 100);
  auVar9._0_8_ = CONCAT44(fVar5,fVar4);
  auVar9._8_4_ = fVar11 * *(float *)(lVar3 + 0x48) + fVar13 * *(float *)(lVar3 + 0x58) +
                 fVar7 * *(float *)(lVar3 + 0x68);
  auVar9._12_4_ =
       fVar11 * *(float *)(lVar3 + 0x4c) + fVar13 * *(float *)(lVar3 + 0x5c) +
       fVar7 * *(float *)(lVar3 + 0x6c);
  *(undefined1 (*) [16])(param_4 + 0x20) = auVar9;
  auVar25._0_4_ = *(float *)(lVar3 + 0x30) + *(float *)(lVar2 + 0x30);
  auVar25._4_4_ = *(float *)(lVar3 + 0x34) + *(float *)(lVar2 + 0x34);
  auVar25._8_4_ = *(float *)(lVar3 + 0x38) + *(float *)(lVar2 + 0x38);
  auVar25._12_4_ = *(float *)(lVar3 + 0x3c) + *(float *)(lVar2 + 0x3c);
  auVar26 = maxps(auVar25,auVar26);
  fVar4 = fVar18 * fVar18 * *(float *)(lVar2 + 0x30) + fVar4 * fVar4 * *(float *)(lVar3 + 0x30);
  fVar5 = fVar19 * fVar19 * *(float *)(lVar2 + 0x34) + fVar5 * fVar5 * *(float *)(lVar3 + 0x34);
  fVar6 = fVar20 * fVar20 * *(float *)(lVar2 + 0x38) +
          auVar9._8_4_ * auVar9._8_4_ * *(float *)(lVar3 + 0x38);
  fVar7 = fVar6 + fVar4;
  fVar11 = auVar26._12_4_ + fVar5;
  fVar4 = fVar4 + fVar6;
  fVar5 = fVar5 + auVar26._12_4_;
  fVar6 = fVar4 + fVar5;
  auVar10._8_4_ = auVar9._8_4_;
  auVar10._0_8_ = auVar9._0_8_;
  auVar10._12_4_ = fVar6;
  *(undefined1 (*) [16])(param_4 + 0x20) = auVar10;
  auVar26._4_4_ = fVar7 + fVar11;
  auVar26._0_4_ = fVar11 + fVar7;
  auVar26._8_4_ = fVar5 + fVar4;
  auVar26._12_4_ = fVar6;
  auVar26 = rcpps(auVar10,auVar26);
  param_4[0x1c] = fVar18;
  param_4[0x1d] = fVar19;
  param_4[0x1e] = fVar20;
  param_4[0x1f] = fVar1 * ((float)0x40000000 - fVar6 * auVar26._12_4_) * auVar26._12_4_;
  fVar1 = *(float *)(param_3 + 0x20);
  fVar4 = (*param_2 - *param_1) * (float)0;
  fVar5 = (param_2[1] - param_1[1]) * (float)0;
  fVar6 = (param_2[2] - param_1[2]) * (float)0x3f800000;
  param_4[0x18] = 0;
  param_4[0x19] = 0;
  param_4[0x1a] = 0x3f800000;
  param_4[0x1b] = (fVar6 + fVar5 + fVar4) * fVar1;
  return CONCAT44((fVar6 + fVar5 + fVar4) * fVar1,(fVar6 + fVar5 + fVar4) * fVar1);
}

