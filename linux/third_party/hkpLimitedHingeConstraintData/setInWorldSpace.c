// hkpLimitedHingeConstraintData::setInWorldSpace(hkTransformf const&, hkTransformf const&, hkVector4f const&, hkVector4f const&)  Linux 0x12441d0

/* WARNING: Removing unreachable block (ram,0x01244260) */
/* hkpLimitedHingeConstraintData::setInWorldSpace(hkTransformf const&, hkTransformf const&,
   hkVector4f const&, hkVector4f const&) */

void __thiscall
hkpLimitedHingeConstraintData::setInWorldSpace
          (hkpLimitedHingeConstraintData *this,hkTransformf *param_1,hkTransformf *param_2,
          hkVector4f *param_3,hkVector4f *param_4)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined1 in_XMM5 [16];
  undefined1 auVar8 [16];
  float fVar11;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  hkVector4f local_38 [24];
  
  local_58 = *(float *)param_4;
  fStack_54 = *(float *)(param_4 + 4);
  fStack_50 = *(float *)(param_4 + 8);
  fVar2 = local_58 * local_58;
  fVar3 = fStack_54 * fStack_54;
  fVar4 = fStack_50 * fStack_50;
  auVar10._0_4_ = fVar4 + fVar3 + fVar2;
  auVar10._4_4_ = fVar4 + fVar3 + fVar2;
  auVar10._8_4_ = fVar4 + fVar3 + fVar2;
  auVar10._12_4_ = fVar4 + fVar3 + fVar2;
  auVar8 = rsqrtps(in_XMM5,auVar10);
  fVar2 = auVar8._0_4_;
  fVar3 = auVar8._4_4_;
  fVar4 = auVar8._8_4_;
  fVar11 = auVar8._12_4_;
  local_58 = (float)(~-(uint)(auVar10._0_4_ <= 0.0) &
                    (uint)(fVar2 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar10._0_4_ * fVar2 * fVar2))) * local_58;
  fStack_54 = (float)(~-(uint)(auVar10._4_4_ <= 0.0) &
                     (uint)(fVar3 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar10._4_4_ * fVar3 * fVar3))) * fStack_54;
  fStack_50 = (float)(~-(uint)(auVar10._8_4_ <= 0.0) &
                     (uint)(fVar4 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar10._8_4_ * fVar4 * fVar4))) * fStack_50;
  fStack_4c = (float)(~-(uint)(auVar10._12_4_ <= 0.0) &
                     (uint)(fVar11 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar10._12_4_ * fVar11 * fVar11))) *
              *(float *)(param_4 + 0xc);
  fVar2 = local_58 * local_58;
  fVar3 = fStack_54 * fStack_54;
  fVar4 = local_58 * local_58 + fStack_50 * fStack_50;
  uVar1 = -(uint)(fVar3 + fVar2 < fVar4 + 0.0);
  auVar5._0_4_ = (uint)-fStack_50 & uVar1;
  auVar5._4_4_ = 0;
  auVar5._8_4_ = (uint)local_58 &
                 -(uint)(fVar3 + fVar2 < fStack_50 * fStack_50 + local_58 * local_58 + 0.0);
  auVar7._0_4_ = ~uVar1 & (uint)-fStack_54;
  auVar7._4_4_ = ~-(uint)(fVar3 + fVar2 < fVar4 + 0.0) & (uint)local_58;
  auVar7._8_4_ = 0;
  auVar5 = auVar5 | auVar7;
  local_48 = auVar5._0_4_;
  fStack_44 = auVar5._4_4_;
  fStack_40 = auVar5._8_4_;
  fVar2 = local_48 * local_48;
  fVar3 = fStack_44 * fStack_44;
  fVar4 = fStack_40 * fStack_40;
  auVar9._0_4_ = fVar3 + fVar2;
  auVar9._4_4_ = fVar3 + fVar2;
  auVar9._8_4_ = fVar3 + fVar2;
  auVar9._12_4_ = fVar3 + fVar2;
  auVar8._0_4_ = fVar4 + auVar9._0_4_;
  auVar8._4_4_ = fVar4 + auVar9._4_4_;
  auVar8._8_4_ = fVar4 + auVar9._8_4_;
  auVar8._12_4_ = fVar4 + auVar9._12_4_;
  auVar10 = rsqrtps(auVar9,auVar8);
  fVar2 = auVar10._0_4_;
  fVar3 = auVar10._4_4_;
  fVar4 = auVar10._8_4_;
  fVar11 = auVar10._12_4_;
  local_48 = (float)(~-(uint)(auVar8._0_4_ <= 0.0) &
                    (uint)(fVar2 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar8._0_4_ * fVar2 * fVar2))) * local_48;
  fStack_44 = (float)(~-(uint)(auVar8._4_4_ <= 0.0) &
                     (uint)(fVar3 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar8._4_4_ * fVar3 * fVar3))) * fStack_44;
  fStack_40 = (float)(~-(uint)(auVar8._8_4_ <= 0.0) &
                     (uint)(fVar4 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar8._8_4_ * fVar4 * fVar4))) * fStack_40;
  fStack_3c = (float)(~-(uint)(auVar8._12_4_ <= 0.0) &
                     (uint)(fVar11 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar8._12_4_ * fVar11 * fVar11))) * 0.0;
  auVar6._0_4_ = fStack_44 * local_58 - fStack_54 * local_48;
  auVar6._4_4_ = fStack_40 * fStack_54 - fStack_50 * fStack_44;
  auVar6._8_4_ = local_48 * fStack_50 - local_58 * fStack_40;
  local_38._12_4_ = fStack_3c * fStack_4c - fStack_4c * fStack_3c;
  local_38._0_8_ = auVar6._4_8_;
  local_38._8_4_ = auVar6._0_4_;
  hkVector4f::setRotatedInverseDir
            ((hkVector4f *)(this + 0x30),(hkMatrix3f *)param_1,(hkVector4f *)&local_58);
  hkVector4f::setRotatedInverseDir
            ((hkVector4f *)(this + 0x40),(hkMatrix3f *)param_1,(hkVector4f *)&local_48);
  hkVector4f::setRotatedInverseDir((hkVector4f *)(this + 0x50),(hkMatrix3f *)param_1,local_38);
  hkVector4f::setTransformedInversePos((hkVector4f *)(this + 0x60),param_1,param_3);
  hkVector4f::setRotatedInverseDir
            ((hkVector4f *)(this + 0x70),(hkMatrix3f *)param_2,(hkVector4f *)&local_58);
  hkVector4f::setRotatedInverseDir
            ((hkVector4f *)(this + 0x80),(hkMatrix3f *)param_2,(hkVector4f *)&local_48);
  hkVector4f::setRotatedInverseDir((hkVector4f *)(this + 0x90),(hkMatrix3f *)param_2,local_38);
  hkVector4f::setTransformedInversePos((hkVector4f *)(this + 0xa0),param_2,param_3);
  return;
}

