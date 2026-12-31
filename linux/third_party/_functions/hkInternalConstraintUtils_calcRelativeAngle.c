// _hkInternalConstraintUtils_calcRelativeAngle  Linux 0x140da00

void hkInternalConstraintUtils_calcRelativeAngle
               (float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
               float *param_6)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar6;
  float fVar7;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  float fVar8;
  undefined1 auVar9 [16];
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 in_XMM4 [16];
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  
  fVar10 = *param_2;
  fVar11 = param_2[1];
  fVar12 = param_2[2];
  fVar13 = param_2[3];
  fVar15 = *param_1 + fVar10;
  fVar16 = param_1[1] + fVar11;
  fVar17 = param_1[2] + fVar12;
  fVar3 = fVar15 * fVar15;
  fVar6 = fVar16 * fVar16;
  fVar7 = fVar17 * fVar17;
  auVar5._0_4_ = fVar7 + fVar6 + fVar3;
  auVar5._4_4_ = fVar7 + fVar6 + fVar3;
  auVar5._8_4_ = fVar7 + fVar6 + fVar3;
  auVar5._12_4_ = fVar7 + fVar6 + fVar3;
  auVar14 = rsqrtps(in_XMM4,auVar5);
  fVar3 = auVar14._0_4_;
  fVar6 = auVar14._4_4_;
  fVar7 = auVar14._8_4_;
  fVar8 = auVar14._12_4_;
  auVar14._0_4_ =
       (float)(~-(uint)(auVar5._0_4_ <= 0.0) &
              (uint)(fVar3 * (float)0x3f000000 * ((float)0x40400000 - auVar5._0_4_ * fVar3 * fVar3)
                    * auVar5._0_4_));
  auVar14._4_4_ =
       (float)(~-(uint)(auVar5._4_4_ <= 0.0) &
              (uint)(fVar6 * (float)0x3f000000 * ((float)0x40400000 - auVar5._4_4_ * fVar6 * fVar6)
                    * auVar5._4_4_));
  auVar14._8_4_ =
       (float)(~-(uint)(auVar5._8_4_ <= 0.0) &
              (uint)(fVar7 * (float)0x3f000000 * ((float)0x40400000 - auVar5._8_4_ * fVar7 * fVar7)
                    * auVar5._8_4_));
  auVar14._12_4_ =
       (float)(~-(uint)(auVar5._12_4_ <= 0.0) &
              (uint)(fVar8 * (float)0x3f000000 * ((float)0x40400000 - auVar5._12_4_ * fVar8 * fVar8)
                    * auVar5._12_4_));
  if (1e-16 < auVar14._0_4_) {
    auVar5 = rcpps(auVar5,auVar14);
    fVar10 = ((float)0x40000000 - auVar14._0_4_ * auVar5._0_4_) * auVar5._0_4_ * fVar15;
    fVar11 = ((float)0x40000000 - auVar14._4_4_ * auVar5._4_4_) * auVar5._4_4_ * fVar16;
    fVar12 = ((float)0x40000000 - auVar14._8_4_ * auVar5._8_4_) * auVar5._8_4_ * fVar17;
    fVar13 = ((float)0x40000000 - auVar14._12_4_ * auVar5._12_4_) * auVar5._12_4_ *
             (param_1[3] + fVar13);
  }
  fVar6 = param_4[1] * fVar10 - *param_4 * fVar11;
  fVar7 = param_4[2] * fVar11 - param_4[1] * fVar12;
  fVar16 = *param_4 * fVar12 - param_4[2] * fVar10;
  fVar8 = fVar7 * *param_3;
  fVar15 = fVar16 * param_3[1];
  fVar17 = fVar6 * param_3[2];
  fVar3 = (fVar12 * fVar16 - fVar6 * fVar11) * *param_3;
  fVar6 = (fVar10 * fVar6 - fVar7 * fVar12) * param_3[1];
  fVar7 = (fVar11 * fVar7 - fVar16 * fVar10) * param_3[2];
  auVar9._0_4_ = fVar17 + fVar15 + fVar8;
  auVar9._4_4_ = fVar17 + fVar15 + fVar8;
  auVar9._8_4_ = fVar17 + fVar15 + fVar8;
  auVar9._12_4_ = fVar17 + fVar15 + fVar8;
  auVar4._0_4_ = fVar7 + fVar6 + fVar3;
  auVar4._4_4_ = fVar7 + fVar6 + fVar3;
  auVar4._8_4_ = fVar7 + fVar6 + fVar3;
  auVar4._12_4_ = fVar7 + fVar6 + fVar3;
  auVar14 = divps(auVar9,auVar4);
  uVar1 = -(uint)(auVar4._0_4_ == 0.0);
  auVar5 = rcpps(auVar4,auVar14);
  fVar3 = auVar14._0_4_;
  uVar2 = -(uint)((float)0x3f800000 < ABS(fVar3));
  fVar7 = (float)(~uVar2 & (uint)fVar3 |
                 (uint)-(((float)0x40000000 - fVar3 * auVar5._0_4_) * auVar5._0_4_) & uVar2);
  fVar6 = fVar7 * fVar7;
  *param_6 = (float)(~-(uint)(auVar9._0_4_ == 0.0) & ((uint)auVar9._0_4_ & 0x80000000 ^ 0x3fc90fdb)
                     & uVar1 |
                    ~uVar1 & (-(uint)(auVar4._0_4_ < 0.0) & 0x40490fdb ^
                             (uint)auVar9._0_4_ & 0x80000000)) +
             (float)(~(uVar1 | -(uint)(auVar9._0_4_ == 0.0)) &
                    (uint)(((fVar6 + -1.0048817) * fVar6 + 3.768408) *
                           ((fVar6 + -3.8319519) * fVar6 + 5.503148) *
                           fVar6 * fVar7 * (fVar6 * 0.0028662258 + -0.007186844) *
                           ((fVar6 + 1.7041799) * fVar6 + 2.2365003) +
                          (float)(((uint)fVar3 & 0x80000000 | 0x3fc90fdb) & uVar2) + fVar7));
  *param_5 = fVar10;
  param_5[1] = fVar11;
  param_5[2] = fVar12;
  param_5[3] = fVar13;
  return;
}

