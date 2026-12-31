// hkpHingeConstraintData::setInWorldSpace(hkTransformf const&, hkTransformf const&, hkVector4f const&, hkVector4f const&)  Linux 0x1243410

/* WARNING: Removing unreachable block (ram,0x01243442) */
/* hkpHingeConstraintData::setInWorldSpace(hkTransformf const&, hkTransformf const&, hkVector4f
   const&, hkVector4f const&) */

void __thiscall
hkpHingeConstraintData::setInWorldSpace
          (hkpHingeConstraintData *this,hkTransformf *param_1,hkTransformf *param_2,
          hkVector4f *param_3,hkVector4f *param_4)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  undefined1 auVar6 [12];
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar11;
  undefined1 auVar10 [16];
  undefined1 auVar12 [16];
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  hkVector4f local_38 [16];
  
  auVar1 = *(undefined1 (*) [16])param_4;
  fVar2 = auVar1._0_4_;
  fVar3 = auVar1._4_4_;
  fVar4 = auVar1._8_4_;
  fVar7 = fVar2 * fVar2;
  fVar8 = fVar3 * fVar3;
  fVar9 = fVar2 * fVar2 + fVar4 * fVar4;
  fVar11 = fVar4 * fVar4 + fVar2 * fVar2;
  auVar12._0_4_ = fVar9 + 0.0;
  auVar12._4_4_ = fVar9 + 0.0;
  auVar12._8_4_ = fVar11 + 0.0;
  auVar12._12_4_ = fVar11 + 0.0;
  uVar5 = -(uint)(fVar8 + fVar7 < auVar12._0_4_);
  fStack_40 = (float)((uint)fVar2 & -(uint)(fVar8 + fVar7 < auVar12._8_4_));
  fStack_44 = (float)(~-(uint)(fVar8 + fVar7 < auVar12._4_4_) & (uint)fVar2);
  local_48 = (float)((uint)-fVar4 & uVar5 | ~uVar5 & (uint)-fVar3);
  fVar7 = local_48 * local_48;
  fVar8 = fStack_44 * fStack_44;
  fVar9 = fStack_40 * fStack_40;
  auVar10._0_4_ = fVar9 + fVar8 + fVar7;
  auVar10._4_4_ = fVar9 + fVar8 + fVar7;
  auVar10._8_4_ = fVar9 + fVar8 + fVar7;
  auVar10._12_4_ = fVar9 + fVar8 + fVar7;
  auVar12 = rsqrtps(auVar12,auVar10);
  fVar7 = auVar12._0_4_;
  fVar8 = auVar12._4_4_;
  fVar9 = auVar12._8_4_;
  fVar11 = auVar12._12_4_;
  local_48 = (float)(~-(uint)(auVar10._0_4_ <= 0.0) &
                    (uint)(fVar7 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar10._0_4_ * fVar7 * fVar7))) * local_48;
  fStack_44 = (float)(~-(uint)(auVar10._4_4_ <= 0.0) &
                     (uint)(fVar8 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar10._4_4_ * fVar8 * fVar8))) * fStack_44;
  fStack_40 = (float)(~-(uint)(auVar10._8_4_ <= 0.0) &
                     (uint)(fVar9 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar10._8_4_ * fVar9 * fVar9))) * fStack_40;
  fStack_3c = (float)(~-(uint)(auVar10._12_4_ <= 0.0) &
                     (uint)(fVar11 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar10._12_4_ * fVar11 * fVar11))) * 0.0;
  auVar6._0_4_ = fStack_44 * fVar2 - fVar3 * local_48;
  auVar6._4_4_ = fStack_40 * fVar3 - fVar4 * fStack_44;
  auVar6._8_4_ = local_48 * fVar4 - fVar2 * fStack_40;
  local_38._12_4_ = fStack_3c * auVar1._12_4_ - auVar1._12_4_ * fStack_3c;
  local_38._0_8_ = auVar6._4_8_;
  local_38._8_4_ = auVar6._0_4_;
  hkVector4f::setRotatedInverseDir((hkVector4f *)(this + 0x30),(hkMatrix3f *)param_1,param_4);
  hkVector4f::setRotatedInverseDir
            ((hkVector4f *)(this + 0x40),(hkMatrix3f *)param_1,(hkVector4f *)&local_48);
  hkVector4f::setRotatedInverseDir((hkVector4f *)(this + 0x50),(hkMatrix3f *)param_1,local_38);
  hkVector4f::setTransformedInversePos((hkVector4f *)(this + 0x60),param_1,param_3);
  hkVector4f::setRotatedInverseDir((hkVector4f *)(this + 0x70),(hkMatrix3f *)param_2,param_4);
  hkVector4f::setRotatedInverseDir
            ((hkVector4f *)(this + 0x80),(hkMatrix3f *)param_2,(hkVector4f *)&local_48);
  hkVector4f::setRotatedInverseDir((hkVector4f *)(this + 0x90),(hkMatrix3f *)param_2,local_38);
  hkVector4f::setTransformedInversePos((hkVector4f *)(this + 0xa0),param_2,param_3);
  return;
}

