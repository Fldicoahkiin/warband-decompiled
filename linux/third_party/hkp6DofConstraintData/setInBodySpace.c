// hkp6DofConstraintData::setInBodySpace(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&)  Linux 0x1240db0

/* hkp6DofConstraintData::setInBodySpace(hkVector4f const&, hkVector4f const&, hkVector4f const&,
   hkVector4f const&, hkVector4f const&, hkVector4f const&) */

void __thiscall
hkp6DofConstraintData::setInBodySpace
          (hkp6DofConstraintData *this,hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,
          hkVector4f *param_4,hkVector4f *param_5,hkVector4f *param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined8 uVar5;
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
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float fVar21;
  float fVar22;
  undefined1 auVar23 [16];
  undefined1 in_XMM8 [16];
  
  fVar15 = *(float *)param_3;
  fVar16 = *(float *)(param_3 + 4);
  fVar17 = *(float *)(param_3 + 8);
  fVar6 = fVar15 * fVar15;
  fVar8 = fVar16 * fVar16;
  fVar11 = fVar17 * fVar17;
  auVar19._4_4_ = fVar6;
  auVar19._0_4_ = fVar6;
  auVar19._8_4_ = fVar6;
  auVar19._12_4_ = fVar6;
  fVar7 = fVar11 + fVar8 + fVar6;
  fVar9 = fVar11 + fVar8 + fVar6;
  fVar12 = fVar11 + fVar8 + fVar6;
  fVar11 = fVar11 + fVar8 + fVar6;
  auVar20._4_4_ = fVar9;
  auVar20._0_4_ = fVar7;
  auVar20._8_4_ = fVar12;
  auVar20._12_4_ = fVar11;
  auVar20 = rsqrtps(auVar19,auVar20);
  fVar6 = auVar20._0_4_;
  fVar8 = auVar20._4_4_;
  fVar10 = auVar20._8_4_;
  fVar13 = auVar20._12_4_;
  fVar15 = (float)(~-(uint)(fVar7 <= 0.0) &
                  (uint)(fVar6 * (float)0x3f000000 * ((float)0x40400000 - fVar7 * fVar6 * fVar6))) *
           fVar15;
  fVar16 = (float)(~-(uint)(fVar9 <= 0.0) &
                  (uint)(fVar8 * (float)0x3f000000 * ((float)0x40400000 - fVar9 * fVar8 * fVar8))) *
           fVar16;
  fVar17 = (float)(~-(uint)(fVar12 <= 0.0) &
                  (uint)(fVar10 * (float)0x3f000000 * ((float)0x40400000 - fVar12 * fVar10 * fVar10)
                        )) * fVar17;
  fVar18 = (float)(~-(uint)(fVar11 <= 0.0) &
                  (uint)(fVar13 * (float)0x3f000000 * ((float)0x40400000 - fVar11 * fVar13 * fVar13)
                        )) * *(float *)(param_3 + 0xc);
  *(float *)(this + 0x40) = fVar15;
  *(float *)(this + 0x44) = fVar16;
  *(float *)(this + 0x48) = fVar17;
  *(float *)(this + 0x4c) = fVar18;
  fVar6 = *(float *)param_5;
  fVar7 = *(float *)(param_5 + 4);
  fVar8 = *(float *)(param_5 + 8);
  fVar9 = fVar6 * fVar6;
  fVar12 = fVar7 * fVar7;
  fVar13 = fVar8 * fVar8;
  fVar11 = fVar13 + fVar12 + fVar9;
  fVar10 = fVar13 + fVar12 + fVar9;
  fVar14 = fVar13 + fVar12 + fVar9;
  fVar13 = fVar13 + fVar12 + fVar9;
  auVar1._4_4_ = fVar10;
  auVar1._0_4_ = fVar11;
  auVar1._8_4_ = fVar14;
  auVar1._12_4_ = fVar13;
  auVar20 = rsqrtps(in_XMM8,auVar1);
  fVar9 = auVar20._0_4_;
  fVar12 = auVar20._4_4_;
  fVar21 = auVar20._8_4_;
  fVar22 = auVar20._12_4_;
  auVar23._0_4_ = fVar9 * (float)0x3f000000 * ((float)0x40400000 - fVar11 * fVar9 * fVar9);
  auVar23._4_4_ = fVar12 * (float)0x3f000000 * ((float)0x40400000 - fVar10 * fVar12 * fVar12);
  auVar23._8_4_ = fVar21 * (float)0x3f000000 * ((float)0x40400000 - fVar14 * fVar21 * fVar21);
  auVar23._12_4_ = fVar22 * (float)0x3f000000 * ((float)0x40400000 - fVar13 * fVar22 * fVar22);
  fVar6 = (float)(~-(uint)(fVar11 <= 0.0) & (uint)auVar23._0_4_) * fVar6;
  fVar7 = (float)(~-(uint)(fVar10 <= 0.0) & (uint)auVar23._4_4_) * fVar7;
  fVar8 = (float)(~-(uint)(fVar14 <= 0.0) & (uint)auVar23._8_4_) * fVar8;
  fVar9 = (float)(~-(uint)(fVar13 <= 0.0) & (uint)auVar23._12_4_) * *(float *)(param_5 + 0xc);
  *(float *)(this + 0x50) = fVar6;
  *(float *)(this + 0x54) = fVar7;
  *(float *)(this + 0x58) = fVar8;
  *(float *)(this + 0x5c) = fVar9;
  *(float *)(this + 0x60) = fVar8 * fVar16 - fVar17 * fVar7;
  *(float *)(this + 100) = fVar6 * fVar17 - fVar15 * fVar8;
  *(float *)(this + 0x68) = fVar7 * fVar15 - fVar16 * fVar6;
  *(float *)(this + 0x6c) = fVar9 * fVar18 - fVar18 * fVar9;
  uVar4 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x70) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x78) = uVar4;
  fVar15 = *(float *)param_4;
  fVar16 = *(float *)(param_4 + 4);
  fVar17 = *(float *)(param_4 + 8);
  fVar6 = fVar15 * fVar15;
  fVar8 = fVar16 * fVar16;
  fVar11 = fVar17 * fVar17;
  fVar7 = fVar11 + fVar8 + fVar6;
  fVar9 = fVar11 + fVar8 + fVar6;
  fVar12 = fVar11 + fVar8 + fVar6;
  fVar11 = fVar11 + fVar8 + fVar6;
  auVar2._4_4_ = fVar9;
  auVar2._0_4_ = fVar7;
  auVar2._8_4_ = fVar12;
  auVar2._12_4_ = fVar11;
  auVar20 = rsqrtps(auVar23,auVar2);
  fVar6 = auVar20._0_4_;
  fVar8 = auVar20._4_4_;
  fVar10 = auVar20._8_4_;
  fVar13 = auVar20._12_4_;
  fVar15 = (float)(~-(uint)(fVar7 <= 0.0) &
                  (uint)(fVar6 * (float)0x3f000000 * ((float)0x40400000 - fVar7 * fVar6 * fVar6))) *
           fVar15;
  fVar16 = (float)(~-(uint)(fVar9 <= 0.0) &
                  (uint)(fVar8 * (float)0x3f000000 * ((float)0x40400000 - fVar9 * fVar8 * fVar8))) *
           fVar16;
  fVar17 = (float)(~-(uint)(fVar12 <= 0.0) &
                  (uint)(fVar10 * (float)0x3f000000 * ((float)0x40400000 - fVar12 * fVar10 * fVar10)
                        )) * fVar17;
  fVar18 = (float)(~-(uint)(fVar11 <= 0.0) &
                  (uint)(fVar13 * (float)0x3f000000 * ((float)0x40400000 - fVar11 * fVar13 * fVar13)
                        )) * *(float *)(param_4 + 0xc);
  *(float *)(this + 0x80) = fVar15;
  *(float *)(this + 0x84) = fVar16;
  *(float *)(this + 0x88) = fVar17;
  *(float *)(this + 0x8c) = fVar18;
  fVar6 = *(float *)param_6;
  fVar7 = *(float *)(param_6 + 4);
  fVar8 = *(float *)(param_6 + 8);
  fVar9 = fVar6 * fVar6;
  fVar12 = fVar7 * fVar7;
  fVar13 = fVar8 * fVar8;
  fVar11 = fVar13 + fVar12 + fVar9;
  fVar10 = fVar13 + fVar12 + fVar9;
  fVar14 = fVar13 + fVar12 + fVar9;
  fVar13 = fVar13 + fVar12 + fVar9;
  auVar3._4_4_ = fVar10;
  auVar3._0_4_ = fVar11;
  auVar3._8_4_ = fVar14;
  auVar3._12_4_ = fVar13;
  auVar20 = rsqrtps(ZEXT816(0),auVar3);
  fVar9 = auVar20._0_4_;
  fVar12 = auVar20._4_4_;
  fVar21 = auVar20._8_4_;
  fVar22 = auVar20._12_4_;
  fVar6 = (float)(~-(uint)(fVar11 <= 0.0) &
                 (uint)(fVar9 * (float)0x3f000000 * ((float)0x40400000 - fVar11 * fVar9 * fVar9))) *
          fVar6;
  fVar7 = (float)(~-(uint)(fVar10 <= 0.0) &
                 (uint)(fVar12 * (float)0x3f000000 * ((float)0x40400000 - fVar10 * fVar12 * fVar12))
                 ) * fVar7;
  fVar8 = (float)(~-(uint)(fVar14 <= 0.0) &
                 (uint)(fVar21 * (float)0x3f000000 * ((float)0x40400000 - fVar14 * fVar21 * fVar21))
                 ) * fVar8;
  fVar13 = (float)(~-(uint)(fVar13 <= 0.0) &
                  (uint)(fVar22 * (float)0x3f000000 * ((float)0x40400000 - fVar13 * fVar22 * fVar22)
                        )) * *(float *)(param_6 + 0xc);
  *(float *)(this + 0x90) = fVar6;
  *(float *)(this + 0x94) = fVar7;
  *(float *)(this + 0x98) = fVar8;
  *(float *)(this + 0x9c) = fVar13;
  fVar9 = fVar7 * fVar15 - fVar16 * fVar6;
  fVar11 = fVar8 * fVar16 - fVar17 * fVar7;
  fVar12 = fVar6 * fVar17 - fVar15 * fVar8;
  fVar10 = fVar13 * fVar18 - fVar18 * fVar13;
  *(float *)(this + 0xa0) = fVar11;
  *(float *)(this + 0xa4) = fVar12;
  *(float *)(this + 0xa8) = fVar9;
  *(float *)(this + 0xac) = fVar10;
  uVar4 = *(undefined8 *)param_2;
  uVar5 = *(undefined8 *)(param_2 + 8);
  *(float *)(this + 0xe0) = fVar15;
  *(float *)(this + 0xe4) = fVar16;
  *(float *)(this + 0xe8) = fVar17;
  *(float *)(this + 0xec) = fVar18;
  *(float *)(this + 0xf0) = fVar6;
  *(float *)(this + 0xf4) = fVar7;
  *(float *)(this + 0xf8) = fVar8;
  *(float *)(this + 0xfc) = fVar13;
  *(undefined8 *)(this + 0xb0) = uVar4;
  *(undefined8 *)(this + 0xb8) = uVar5;
  *(float *)(this + 0x100) = fVar11;
  *(float *)(this + 0x104) = fVar12;
  *(float *)(this + 0x108) = fVar9;
  *(float *)(this + 0x10c) = fVar10;
  this[0x220] = (hkp6DofConstraintData)0x1;
  return;
}

