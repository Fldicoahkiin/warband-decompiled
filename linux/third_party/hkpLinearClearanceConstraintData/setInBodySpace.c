// hkpLinearClearanceConstraintData::setInBodySpace(hkpLinearClearanceConstraintData::Type, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&)  Linux 0x12449d0

/* hkpLinearClearanceConstraintData::setInBodySpace(hkpLinearClearanceConstraintData::Type,
   hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&,
   hkVector4f const&) */

void __thiscall
hkpLinearClearanceConstraintData::setInBodySpace
          (hkpLinearClearanceConstraintData *this,int param_2,undefined8 *param_3,
          undefined8 *param_4,float *param_5,float *param_6,float *param_7,float *param_8)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 uVar4;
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
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float fVar21;
  float fVar22;
  undefined1 auVar23 [16];
  undefined1 in_XMM8 [16];
  hkpLinearClearanceConstraintData local_18 [24];
  
  uVar4 = param_3[1];
  local_18[0] = (hkpLinearClearanceConstraintData)0x3;
  local_18[1] = (hkpLinearClearanceConstraintData)0x2;
  *(undefined8 *)(this + 0x60) = *param_3;
  *(undefined8 *)(this + 0x68) = uVar4;
  uVar4 = param_4[1];
  local_18[2] = (hkpLinearClearanceConstraintData)0x0;
  *(undefined8 *)(this + 0xa0) = *param_4;
  *(undefined8 *)(this + 0xa8) = uVar4;
  fVar14 = *param_5;
  fVar15 = param_5[1];
  fVar16 = param_5[2];
  fVar5 = fVar14 * fVar14;
  fVar7 = fVar15 * fVar15;
  fVar10 = fVar16 * fVar16;
  auVar19._4_4_ = fVar5;
  auVar19._0_4_ = fVar5;
  auVar19._8_4_ = fVar5;
  auVar19._12_4_ = fVar5;
  fVar6 = fVar10 + fVar7 + fVar5;
  fVar8 = fVar10 + fVar7 + fVar5;
  fVar11 = fVar10 + fVar7 + fVar5;
  fVar10 = fVar10 + fVar7 + fVar5;
  auVar20._4_4_ = fVar8;
  auVar20._0_4_ = fVar6;
  auVar20._8_4_ = fVar11;
  auVar20._12_4_ = fVar10;
  auVar20 = rsqrtps(auVar19,auVar20);
  fVar5 = auVar20._0_4_;
  fVar7 = auVar20._4_4_;
  fVar9 = auVar20._8_4_;
  fVar12 = auVar20._12_4_;
  fVar14 = (float)(~-(uint)(fVar6 <= 0.0) &
                  (uint)(fVar5 * (float)0x3f000000 * ((float)0x40400000 - fVar6 * fVar5 * fVar5))) *
           fVar14;
  fVar15 = (float)(~-(uint)(fVar8 <= 0.0) &
                  (uint)(fVar7 * (float)0x3f000000 * ((float)0x40400000 - fVar8 * fVar7 * fVar7))) *
           fVar15;
  fVar16 = (float)(~-(uint)(fVar11 <= 0.0) &
                  (uint)(fVar9 * (float)0x3f000000 * ((float)0x40400000 - fVar11 * fVar9 * fVar9)))
           * fVar16;
  fVar17 = (float)(~-(uint)(fVar10 <= 0.0) &
                  (uint)(fVar12 * (float)0x3f000000 * ((float)0x40400000 - fVar10 * fVar12 * fVar12)
                        )) * param_5[3];
  *(float *)(this + 0x30) = fVar14;
  *(float *)(this + 0x34) = fVar15;
  *(float *)(this + 0x38) = fVar16;
  *(float *)(this + 0x3c) = fVar17;
  fVar5 = *param_7;
  fVar6 = param_7[1];
  fVar7 = param_7[2];
  fVar8 = fVar5 * fVar5;
  fVar11 = fVar6 * fVar6;
  fVar12 = fVar7 * fVar7;
  fVar10 = fVar12 + fVar11 + fVar8;
  fVar9 = fVar12 + fVar11 + fVar8;
  fVar13 = fVar12 + fVar11 + fVar8;
  fVar12 = fVar12 + fVar11 + fVar8;
  auVar1._4_4_ = fVar9;
  auVar1._0_4_ = fVar10;
  auVar1._8_4_ = fVar13;
  auVar1._12_4_ = fVar12;
  auVar20 = rsqrtps(in_XMM8,auVar1);
  fVar8 = auVar20._0_4_;
  fVar11 = auVar20._4_4_;
  fVar18 = auVar20._8_4_;
  fVar21 = auVar20._12_4_;
  auVar23._0_4_ = fVar8 * (float)0x3f000000 * ((float)0x40400000 - fVar10 * fVar8 * fVar8);
  auVar23._4_4_ = fVar11 * (float)0x3f000000 * ((float)0x40400000 - fVar9 * fVar11 * fVar11);
  auVar23._8_4_ = fVar18 * (float)0x3f000000 * ((float)0x40400000 - fVar13 * fVar18 * fVar18);
  auVar23._12_4_ = fVar21 * (float)0x3f000000 * ((float)0x40400000 - fVar12 * fVar21 * fVar21);
  fVar5 = (float)(~-(uint)(fVar10 <= 0.0) & (uint)auVar23._0_4_) * fVar5;
  fVar6 = (float)(~-(uint)(fVar9 <= 0.0) & (uint)auVar23._4_4_) * fVar6;
  fVar7 = (float)(~-(uint)(fVar13 <= 0.0) & (uint)auVar23._8_4_) * fVar7;
  fVar8 = (float)(~-(uint)(fVar12 <= 0.0) & (uint)auVar23._12_4_) * param_7[3];
  *(float *)(this + 0x40) = fVar5;
  *(float *)(this + 0x44) = fVar6;
  *(float *)(this + 0x48) = fVar7;
  *(float *)(this + 0x4c) = fVar8;
  *(float *)(this + 0x50) = fVar7 * fVar15 - fVar16 * fVar6;
  *(float *)(this + 0x54) = fVar5 * fVar16 - fVar14 * fVar7;
  *(float *)(this + 0x58) = fVar6 * fVar14 - fVar15 * fVar5;
  *(float *)(this + 0x5c) = fVar8 * fVar17 - fVar17 * fVar8;
  fVar14 = *param_6;
  fVar15 = param_6[1];
  fVar16 = param_6[2];
  fVar5 = fVar14 * fVar14;
  fVar7 = fVar15 * fVar15;
  fVar10 = fVar16 * fVar16;
  fVar6 = fVar10 + fVar7 + fVar5;
  fVar8 = fVar10 + fVar7 + fVar5;
  fVar11 = fVar10 + fVar7 + fVar5;
  fVar10 = fVar10 + fVar7 + fVar5;
  auVar2._4_4_ = fVar8;
  auVar2._0_4_ = fVar6;
  auVar2._8_4_ = fVar11;
  auVar2._12_4_ = fVar10;
  auVar20 = rsqrtps(auVar23,auVar2);
  fVar5 = auVar20._0_4_;
  fVar7 = auVar20._4_4_;
  fVar9 = auVar20._8_4_;
  fVar12 = auVar20._12_4_;
  fVar14 = (float)(~-(uint)(fVar6 <= 0.0) &
                  (uint)(fVar5 * (float)0x3f000000 * ((float)0x40400000 - fVar6 * fVar5 * fVar5))) *
           fVar14;
  fVar15 = (float)(~-(uint)(fVar8 <= 0.0) &
                  (uint)(fVar7 * (float)0x3f000000 * ((float)0x40400000 - fVar8 * fVar7 * fVar7))) *
           fVar15;
  fVar16 = (float)(~-(uint)(fVar11 <= 0.0) &
                  (uint)(fVar9 * (float)0x3f000000 * ((float)0x40400000 - fVar11 * fVar9 * fVar9)))
           * fVar16;
  fVar18 = (float)(~-(uint)(fVar10 <= 0.0) &
                  (uint)(fVar12 * (float)0x3f000000 * ((float)0x40400000 - fVar10 * fVar12 * fVar12)
                        )) * param_6[3];
  *(float *)(this + 0x70) = fVar14;
  *(float *)(this + 0x74) = fVar15;
  *(float *)(this + 0x78) = fVar16;
  *(float *)(this + 0x7c) = fVar18;
  fVar5 = *param_8;
  fVar6 = param_8[1];
  fVar7 = param_8[2];
  fVar8 = param_8[3];
  fVar10 = fVar5 * fVar5;
  fVar9 = fVar6 * fVar6;
  fVar13 = fVar7 * fVar7;
  this[0x105] = local_18[param_2];
  fVar11 = fVar13 + fVar9 + fVar10;
  fVar12 = fVar13 + fVar9 + fVar10;
  fVar17 = fVar13 + fVar9 + fVar10;
  fVar13 = fVar13 + fVar9 + fVar10;
  auVar3._4_4_ = fVar12;
  auVar3._0_4_ = fVar11;
  auVar3._8_4_ = fVar17;
  auVar3._12_4_ = fVar13;
  auVar20 = rsqrtps(ZEXT816(0),auVar3);
  fVar10 = auVar20._0_4_;
  fVar9 = auVar20._4_4_;
  fVar21 = auVar20._8_4_;
  fVar22 = auVar20._12_4_;
  fVar5 = (float)(~-(uint)(fVar11 <= 0.0) &
                 (uint)(fVar10 * (float)0x3f000000 * ((float)0x40400000 - fVar11 * fVar10 * fVar10))
                 ) * fVar5;
  fVar6 = (float)(~-(uint)(fVar12 <= 0.0) &
                 (uint)(fVar9 * (float)0x3f000000 * ((float)0x40400000 - fVar12 * fVar9 * fVar9))) *
          fVar6;
  fVar7 = (float)(~-(uint)(fVar17 <= 0.0) &
                 (uint)(fVar21 * (float)0x3f000000 * ((float)0x40400000 - fVar17 * fVar21 * fVar21))
                 ) * fVar7;
  fVar8 = (float)(~-(uint)(fVar13 <= 0.0) &
                 (uint)(fVar22 * (float)0x3f000000 * ((float)0x40400000 - fVar13 * fVar22 * fVar22))
                 ) * fVar8;
  *(float *)(this + 0x80) = fVar5;
  *(float *)(this + 0x84) = fVar6;
  *(float *)(this + 0x88) = fVar7;
  *(float *)(this + 0x8c) = fVar8;
  *(float *)(this + 0x90) = fVar7 * fVar15 - fVar16 * fVar6;
  *(float *)(this + 0x94) = fVar5 * fVar16 - fVar14 * fVar7;
  *(float *)(this + 0x98) = fVar6 * fVar14 - fVar15 * fVar5;
  *(float *)(this + 0x9c) = fVar8 * fVar18 - fVar18 * fVar8;
  return;
}

