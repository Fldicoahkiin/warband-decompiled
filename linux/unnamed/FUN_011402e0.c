// FUN_011402e0  Linux 0x11402e0

bool FUN_011402e0(double *param_1,double *param_2,double *param_3,double *param_4,double *param_5,
                 double *param_6,undefined4 *param_7)

{
  undefined1 auVar1 [16];
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  float fVar10;
  float fVar18;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  double dVar19;
  double dVar23;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar24 [16];
  double dVar25;
  double dVar27;
  undefined1 auVar26 [16];
  double dVar28;
  double dVar31;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  
  dVar36 = *param_6;
  dVar37 = param_6[1];
  dVar34 = *param_5;
  dVar35 = param_5[1];
  dVar32 = *param_2 + -dVar36;
  dVar33 = param_2[1] + dVar37;
  dVar19 = *param_2 + dVar36;
  dVar23 = param_2[1] + -dVar37;
  auVar20._0_4_ = (float)dVar32;
  auVar20._4_4_ = (float)dVar33;
  dVar28 = *param_1 + dVar34;
  dVar31 = param_1[1] + -dVar35;
  fVar10 = (float)dVar19;
  fVar18 = (float)dVar23;
  auVar11._0_8_ = CONCAT44(fVar18,fVar10);
  auVar11._8_8_ = 0;
  auVar20._8_8_ = auVar11._0_8_;
  dVar25 = *param_1 + -dVar34;
  dVar27 = param_1[1] + dVar35;
  auVar12 = rcpps(auVar11,auVar20);
  uVar3 = -(ulong)(dVar32 == 0.0);
  uVar5 = -(ulong)(dVar33 == 0.0);
  uVar4 = -(ulong)(dVar19 == 0.0);
  uVar6 = -(ulong)(dVar23 == 0.0);
  auVar13._0_8_ =
       ~uVar4 & (ulong)((double)(((float)0x40000000 - fVar10 * auVar12._8_4_) * auVar12._8_4_) *
                       dVar25);
  auVar13._8_8_ =
       ~uVar6 & (ulong)((double)(((float)0x40000000 - fVar18 * auVar12._12_4_) * auVar12._12_4_) *
                       dVar27);
  auVar29._0_8_ = (-(ulong)(dVar28 < 0.0) & 0x8000000000000000 ^ 0x7feffcd7672f2096) & uVar3;
  auVar29._8_8_ = (-(ulong)(dVar31 < 0.0) & 0x8000000000000000 ^ 0x7feffcd7672f2096) & uVar5;
  auVar15._8_8_ =
       ~uVar5 & (ulong)((double)(((float)0x40000000 - auVar20._4_4_ * auVar12._4_4_) * auVar12._4_4_
                                ) * dVar31);
  auVar15._0_8_ =
       ~uVar3 & (ulong)((double)(((float)0x40000000 - auVar20._0_4_ * auVar12._0_4_) * auVar12._0_4_
                                ) * dVar28);
  auVar26._0_8_ = (-(ulong)(dVar25 < 0.0) & 0x8000000000000000 ^ 0x7feffcd7672f2096) & uVar4;
  auVar26._8_8_ = (-(ulong)(dVar27 < 0.0) & 0x8000000000000000 ^ 0x7feffcd7672f2096) & uVar6;
  auVar20 = minpd(auVar29 | auVar15,auVar26 | auVar13);
  auVar12 = maxpd(auVar26 | auVar13,auVar29 | auVar15);
  auVar14._8_8_ = auVar20._0_8_;
  auVar14._0_8_ = auVar20._8_8_;
  auVar15 = minpd(auVar14,auVar20);
  dVar19 = auVar15._0_8_;
  auVar16._8_8_ = auVar12._0_8_;
  auVar16._0_8_ = auVar12._8_8_;
  auVar15 = maxpd(auVar16,auVar12);
  dVar23 = auVar15._0_8_;
  dVar25 = dVar34 + *param_3;
  dVar27 = -dVar35 + param_3[1];
  dVar34 = -dVar34 + *param_3;
  dVar35 = dVar35 + param_3[1];
  dVar28 = -dVar36 + *param_4;
  dVar31 = dVar37 + param_4[1];
  dVar36 = dVar36 + *param_4;
  dVar37 = -dVar37 + param_4[1];
  auVar30._0_4_ = (float)dVar28;
  auVar30._4_4_ = (float)dVar31;
  uVar3 = -(ulong)(dVar28 == 0.0);
  uVar5 = -(ulong)(dVar31 == 0.0);
  fVar10 = (float)dVar36;
  fVar18 = (float)dVar37;
  auVar17._0_8_ = CONCAT44(fVar18,fVar10);
  auVar17._8_8_ = 0;
  auVar30._8_8_ = auVar17._0_8_;
  uVar4 = -(ulong)(dVar36 == 0.0);
  uVar6 = -(ulong)(dVar37 == 0.0);
  auVar15 = rcpps(auVar17,auVar30);
  auVar12._0_8_ =
       ~uVar3 & (ulong)((double)(((float)0x40000000 - auVar30._0_4_ * auVar15._0_4_) * auVar15._0_4_
                                ) * dVar25);
  auVar12._8_8_ =
       ~uVar5 & (ulong)((double)(((float)0x40000000 - auVar30._4_4_ * auVar15._4_4_) * auVar15._4_4_
                                ) * dVar27);
  auVar24._0_8_ = (-(ulong)(dVar25 < 0.0) & 0x8000000000000000 ^ 0x7feffcd7672f2096) & uVar3;
  auVar24._8_8_ = (-(ulong)(dVar27 < 0.0) & 0x8000000000000000 ^ 0x7feffcd7672f2096) & uVar5;
  auVar7._0_8_ = ~uVar4 & (ulong)((double)(((float)0x40000000 - fVar10 * auVar15._8_4_) *
                                          auVar15._8_4_) * dVar34);
  auVar7._8_8_ = ~uVar6 & (ulong)((double)(((float)0x40000000 - fVar18 * auVar15._12_4_) *
                                          auVar15._12_4_) * dVar35);
  auVar21._0_8_ = (-(ulong)(dVar34 < 0.0) & 0x8000000000000000 ^ 0x7feffcd7672f2096) & uVar4;
  auVar21._8_8_ = (-(ulong)(dVar35 < 0.0) & 0x8000000000000000 ^ 0x7feffcd7672f2096) & uVar6;
  auVar15 = minpd(auVar24 | auVar12,auVar21 | auVar7);
  auVar20 = maxpd(auVar21 | auVar7,auVar24 | auVar12);
  auVar8._8_8_ = auVar15._0_8_;
  auVar8._0_8_ = auVar15._8_8_;
  auVar15 = minpd(auVar8,auVar15);
  dVar36 = auVar15._0_8_;
  auVar9._8_8_ = auVar20._0_8_;
  auVar9._0_8_ = auVar20._8_8_;
  auVar15 = maxpd(auVar9,auVar20);
  dVar37 = auVar15._0_8_;
  auVar22._8_8_ =
       -(ulong)(dVar37 * 5.9604644775390625e-08 + dVar37 < dVar19 - dVar19 * 5.9604644775390625e-08)
  ;
  auVar22._0_8_ =
       -(ulong)(dVar37 * 5.9604644775390625e-08 + dVar37 < dVar19 - dVar19 * 5.9604644775390625e-08)
  ;
  iVar2 = movmskpd(0x1444210,auVar22);
  if (iVar2 != 0) {
    *param_7 = 1;
    return true;
  }
  auVar1._8_8_ = -(ulong)(dVar23 * 5.9604644775390625e-08 + dVar23 <
                         dVar36 - dVar36 * 5.9604644775390625e-08);
  auVar1._0_8_ = -(ulong)(dVar23 * 5.9604644775390625e-08 + dVar23 <
                         dVar36 - dVar36 * 5.9604644775390625e-08);
  iVar2 = movmskpd((int)param_3,auVar1);
  if (iVar2 != 0) {
    *param_7 = 0xffffffff;
  }
  return iVar2 != 0;
}

