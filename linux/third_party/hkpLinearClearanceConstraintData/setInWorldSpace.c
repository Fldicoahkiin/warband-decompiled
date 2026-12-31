// hkpLinearClearanceConstraintData::setInWorldSpace(hkpLinearClearanceConstraintData::Type, hkTransformf const&, hkTransformf const&, hkVector4f const&, hkVector4f const&, hkVector4f const&)  Linux 0x1244b90

/* hkpLinearClearanceConstraintData::setInWorldSpace(hkpLinearClearanceConstraintData::Type,
   hkTransformf const&, hkTransformf const&, hkVector4f const&, hkVector4f const&, hkVector4f
   const&) */

void __thiscall
hkpLinearClearanceConstraintData::setInWorldSpace
          (hkpLinearClearanceConstraintData *this,undefined4 param_2,hkMatrix3f *param_3,
          hkMatrix3f *param_4,hkVector4f *param_5,hkVector4f *param_6,hkVector4f *param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar14;
  undefined1 in_XMM4 [16];
  undefined1 auVar10 [16];
  float fVar15;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  hkVector4f local_78 [16];
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  hkVector4f local_48 [24];
  
  hkVector4f::setRotatedInverseDir((hkVector4f *)&local_98,param_3,param_6);
  fVar4 = local_98 * local_98;
  fVar6 = fStack_94 * fStack_94;
  fVar8 = fStack_90 * fStack_90;
  fVar5 = fVar8 + fVar6 + fVar4;
  fVar7 = fVar8 + fVar6 + fVar4;
  fVar9 = fVar8 + fVar6 + fVar4;
  fVar8 = fVar8 + fVar6 + fVar4;
  auVar10._4_4_ = fVar7;
  auVar10._0_4_ = fVar5;
  auVar10._8_4_ = fVar9;
  auVar10._12_4_ = fVar8;
  auVar10 = rsqrtps(in_XMM4,auVar10);
  fVar4 = auVar10._0_4_;
  fVar6 = auVar10._4_4_;
  fVar14 = auVar10._8_4_;
  fVar15 = auVar10._12_4_;
  auVar11._0_4_ = (float)0x40400000 - fVar5 * fVar4 * fVar4;
  auVar11._4_4_ = (float)0x40400000 - fVar7 * fVar6 * fVar6;
  auVar11._8_4_ = (float)0x40400000 - fVar9 * fVar14 * fVar14;
  auVar11._12_4_ = (float)0x40400000 - fVar8 * fVar15 * fVar15;
  local_98 = (float)(~-(uint)(fVar5 <= 0.0) & (uint)(fVar4 * (float)0x3f000000 * auVar11._0_4_)) *
             local_98;
  fStack_94 = (float)(~-(uint)(fVar7 <= 0.0) & (uint)(fVar6 * (float)0x3f000000 * auVar11._4_4_)) *
              fStack_94;
  fStack_90 = (float)(~-(uint)(fVar9 <= 0.0) & (uint)(fVar14 * (float)0x3f000000 * auVar11._8_4_)) *
              fStack_90;
  fStack_8c = (float)(~-(uint)(fVar8 <= 0.0) & (uint)(fVar15 * (float)0x3f000000 * auVar11._12_4_))
              * fStack_8c;
  hkVector4f::setRotatedInverseDir((hkVector4f *)&local_88,param_3,param_7);
  fVar4 = local_88 * local_88;
  fVar6 = fStack_84 * fStack_84;
  fVar8 = fStack_80 * fStack_80;
  fVar5 = fVar8 + fVar6 + fVar4;
  fVar7 = fVar8 + fVar6 + fVar4;
  fVar9 = fVar8 + fVar6 + fVar4;
  fVar8 = fVar8 + fVar6 + fVar4;
  auVar1._4_4_ = fVar7;
  auVar1._0_4_ = fVar5;
  auVar1._8_4_ = fVar9;
  auVar1._12_4_ = fVar8;
  auVar10 = rsqrtps(auVar11,auVar1);
  fVar4 = auVar10._0_4_;
  fVar6 = auVar10._4_4_;
  fVar14 = auVar10._8_4_;
  fVar15 = auVar10._12_4_;
  auVar12._0_4_ = (float)0x40400000 - fVar5 * fVar4 * fVar4;
  auVar12._4_4_ = (float)0x40400000 - fVar7 * fVar6 * fVar6;
  auVar12._8_4_ = (float)0x40400000 - fVar9 * fVar14 * fVar14;
  auVar12._12_4_ = (float)0x40400000 - fVar8 * fVar15 * fVar15;
  local_88 = (float)(~-(uint)(fVar5 <= 0.0) & (uint)(fVar4 * (float)0x3f000000 * auVar12._0_4_)) *
             local_88;
  fStack_84 = (float)(~-(uint)(fVar7 <= 0.0) & (uint)(fVar6 * (float)0x3f000000 * auVar12._4_4_)) *
              fStack_84;
  fStack_80 = (float)(~-(uint)(fVar9 <= 0.0) & (uint)(fVar14 * (float)0x3f000000 * auVar12._8_4_)) *
              fStack_80;
  fStack_7c = (float)(~-(uint)(fVar8 <= 0.0) & (uint)(fVar15 * (float)0x3f000000 * auVar12._12_4_))
              * fStack_7c;
  hkVector4f::setTransformedInversePos(local_78,(hkTransformf *)param_3,param_5);
  hkVector4f::setRotatedInverseDir((hkVector4f *)&local_68,param_4,param_6);
  fVar4 = local_68 * local_68;
  fVar6 = fStack_64 * fStack_64;
  fVar8 = fStack_60 * fStack_60;
  fVar5 = fVar8 + fVar6 + fVar4;
  fVar7 = fVar8 + fVar6 + fVar4;
  fVar9 = fVar8 + fVar6 + fVar4;
  fVar8 = fVar8 + fVar6 + fVar4;
  auVar2._4_4_ = fVar7;
  auVar2._0_4_ = fVar5;
  auVar2._8_4_ = fVar9;
  auVar2._12_4_ = fVar8;
  auVar10 = rsqrtps(auVar12,auVar2);
  fVar4 = auVar10._0_4_;
  fVar6 = auVar10._4_4_;
  fVar14 = auVar10._8_4_;
  fVar15 = auVar10._12_4_;
  auVar13._0_4_ = (float)0x40400000 - fVar5 * fVar4 * fVar4;
  auVar13._4_4_ = (float)0x40400000 - fVar7 * fVar6 * fVar6;
  auVar13._8_4_ = (float)0x40400000 - fVar9 * fVar14 * fVar14;
  auVar13._12_4_ = (float)0x40400000 - fVar8 * fVar15 * fVar15;
  local_68 = (float)(~-(uint)(fVar5 <= 0.0) & (uint)(fVar4 * (float)0x3f000000 * auVar13._0_4_)) *
             local_68;
  fStack_64 = (float)(~-(uint)(fVar7 <= 0.0) & (uint)(fVar6 * (float)0x3f000000 * auVar13._4_4_)) *
              fStack_64;
  fStack_60 = (float)(~-(uint)(fVar9 <= 0.0) & (uint)(fVar14 * (float)0x3f000000 * auVar13._8_4_)) *
              fStack_60;
  fStack_5c = (float)(~-(uint)(fVar8 <= 0.0) & (uint)(fVar15 * (float)0x3f000000 * auVar13._12_4_))
              * fStack_5c;
  hkVector4f::setRotatedInverseDir((hkVector4f *)&local_58,param_4,param_7);
  fVar4 = local_58 * local_58;
  fVar6 = fStack_54 * fStack_54;
  fVar8 = fStack_50 * fStack_50;
  fVar5 = fVar8 + fVar6 + fVar4;
  fVar7 = fVar8 + fVar6 + fVar4;
  fVar9 = fVar8 + fVar6 + fVar4;
  fVar8 = fVar8 + fVar6 + fVar4;
  auVar3._4_4_ = fVar7;
  auVar3._0_4_ = fVar5;
  auVar3._8_4_ = fVar9;
  auVar3._12_4_ = fVar8;
  auVar10 = rsqrtps(auVar13,auVar3);
  fVar4 = auVar10._0_4_;
  fVar6 = auVar10._4_4_;
  fVar14 = auVar10._8_4_;
  fVar15 = auVar10._12_4_;
  local_58 = (float)(~-(uint)(fVar5 <= 0.0) &
                    (uint)(fVar4 * (float)0x3f000000 * ((float)0x40400000 - fVar5 * fVar4 * fVar4)))
             * local_58;
  fStack_54 = (float)(~-(uint)(fVar7 <= 0.0) &
                     (uint)(fVar6 * (float)0x3f000000 * ((float)0x40400000 - fVar7 * fVar6 * fVar6))
                     ) * fStack_54;
  fStack_50 = (float)(~-(uint)(fVar9 <= 0.0) &
                     (uint)(fVar14 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar9 * fVar14 * fVar14))) * fStack_50;
  fStack_4c = (float)(~-(uint)(fVar8 <= 0.0) &
                     (uint)(fVar15 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar8 * fVar15 * fVar15))) * fStack_4c;
  hkVector4f::setTransformedInversePos(local_48,(hkTransformf *)param_4,param_5);
  setInBodySpace(this,param_2,local_78,local_48,&local_98,&local_68,(hkVector4f *)&local_88,
                 (hkVector4f *)&local_58);
  return;
}

