// _hkMatrix3f_invertSymmetric  Linux 0x110fc90

void hkMatrix3f_invertSymmetric(float *param_1)

{
  float fVar1;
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
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar25;
  float fVar26;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  
  fVar1 = param_1[4];
  fVar2 = param_1[5];
  fVar3 = param_1[6];
  fVar4 = param_1[7];
  fVar5 = param_1[8];
  fVar6 = param_1[9];
  fVar7 = param_1[10];
  fVar8 = param_1[0xb];
  fVar9 = *param_1;
  fVar10 = param_1[1];
  fVar11 = param_1[2];
  fVar12 = param_1[3];
  fVar27 = fVar1 * fVar6 - fVar5 * fVar2;
  fVar28 = fVar2 * fVar7 - fVar6 * fVar3;
  fVar29 = fVar3 * fVar5 - fVar7 * fVar1;
  fVar22 = ABS(fVar5);
  fVar25 = ABS(fVar6);
  fVar26 = ABS(fVar7);
  fVar19 = ABS(fVar1);
  fVar20 = ABS(fVar2);
  fVar21 = ABS(fVar3);
  fVar30 = fVar9 * fVar28;
  fVar32 = fVar10 * fVar29;
  fVar34 = fVar11 * fVar27;
  fVar17 = ABS(fVar9);
  fVar18 = ABS(fVar11);
  fVar31 = fVar34 + fVar32 + fVar30;
  fVar33 = fVar34 + fVar32 + fVar30;
  fVar35 = fVar34 + fVar32 + fVar30;
  fVar34 = fVar34 + fVar32 + fVar30;
  auVar23._0_4_ = ABS(fVar10) + fVar17;
  auVar23._4_4_ = ABS(fVar10) + fVar17;
  auVar23._8_4_ = ABS(fVar10) + fVar17;
  auVar23._12_4_ = ABS(fVar10) + fVar17;
  auVar24._4_4_ = fVar33;
  auVar24._0_4_ = fVar31;
  auVar24._8_4_ = fVar35;
  auVar24._12_4_ = fVar34;
  auVar24 = rcpps(auVar23,auVar24);
  uVar13 = -(uint)((fVar18 + auVar23._0_4_) * (float)0x34000000 *
                   (fVar21 + fVar20 + fVar19) * (fVar26 + fVar25 + fVar22) < ABS(fVar31));
  uVar14 = -(uint)((fVar18 + auVar23._4_4_) * (float)0x34000000 *
                   (fVar21 + fVar20 + fVar19) * (fVar26 + fVar25 + fVar22) < ABS(fVar33));
  uVar15 = -(uint)((fVar18 + auVar23._8_4_) * (float)0x34000000 *
                   (fVar21 + fVar20 + fVar19) * (fVar26 + fVar25 + fVar22) < ABS(fVar35));
  uVar16 = -(uint)((fVar18 + auVar23._12_4_) * (float)0x34000000 *
                   (fVar21 + fVar20 + fVar19) * (fVar26 + fVar25 + fVar22) < ABS(fVar34));
  fVar17 = ((float)0x40000000 - fVar31 * auVar24._0_4_) * auVar24._0_4_;
  fVar18 = ((float)0x40000000 - fVar33 * auVar24._4_4_) * auVar24._4_4_;
  fVar19 = ((float)0x40000000 - fVar35 * auVar24._8_4_) * auVar24._8_4_;
  fVar20 = ((float)0x40000000 - fVar34 * auVar24._12_4_) * auVar24._12_4_;
  *param_1 = (float)((uint)(fVar28 * fVar17) & uVar13);
  param_1[1] = (float)((uint)(fVar29 * fVar18) & uVar14);
  param_1[2] = (float)((uint)(fVar27 * fVar19) & uVar15);
  param_1[3] = (float)((uint)((fVar4 * fVar8 - fVar8 * fVar4) * fVar20) & uVar16);
  param_1[4] = (float)((uint)((fVar6 * fVar11 - fVar7 * fVar10) * fVar17) & uVar13);
  param_1[5] = (float)((uint)((fVar7 * fVar9 - fVar5 * fVar11) * fVar18) & uVar14);
  param_1[6] = (float)((uint)((fVar5 * fVar10 - fVar6 * fVar9) * fVar19) & uVar15);
  param_1[7] = (float)((uint)((fVar8 * fVar12 - fVar8 * fVar12) * fVar20) & uVar16);
  param_1[8] = (float)((uint)((fVar3 * fVar10 - fVar11 * fVar2) * fVar17) & uVar13);
  param_1[9] = (float)((uint)((fVar1 * fVar11 - fVar9 * fVar3) * fVar18) & uVar14);
  param_1[10] = (float)((uint)((fVar2 * fVar9 - fVar10 * fVar1) * fVar19) & uVar15);
  param_1[0xb] = (float)((uint)((fVar4 * fVar12 - fVar12 * fVar4) * fVar20) & uVar16);
  return;
}

