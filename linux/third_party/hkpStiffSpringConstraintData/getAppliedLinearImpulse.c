// hkpStiffSpringConstraintData::getAppliedLinearImpulse(hkTransformf const&, hkTransformf const&, hkpConstraintRuntime const*, hkVector4f&) const  Linux 0x1248b60

/* hkpStiffSpringConstraintData::getAppliedLinearImpulse(hkTransformf const&, hkTransformf const&,
   hkpConstraintRuntime const*, hkVector4f&) const */

void __thiscall
hkpStiffSpringConstraintData::getAppliedLinearImpulse
          (hkpStiffSpringConstraintData *this,hkTransformf *param_1,hkTransformf *param_2,
          hkpConstraintRuntime *param_3,hkVector4f *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar12;
  float fVar13;
  undefined1 in_XMM5 [16];
  undefined1 auVar11 [16];
  float fVar14;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  hkVector4f::setTransformedPos((hkVector4f *)&local_48,param_1,(hkVector4f *)(this + 0x30));
  hkVector4f::setTransformedPos((hkVector4f *)&local_38,param_2,(hkVector4f *)(this + 0x40));
  local_38 = local_38 - local_48;
  fStack_34 = fStack_34 - fStack_44;
  fStack_30 = fStack_30 - fStack_40;
  fVar5 = local_38 * local_38;
  fVar7 = fStack_34 * fStack_34;
  fVar9 = fStack_30 * fStack_30;
  fVar6 = fVar9 + fVar7 + fVar5;
  fVar8 = fVar9 + fVar7 + fVar5;
  fVar10 = fVar9 + fVar7 + fVar5;
  fVar9 = fVar9 + fVar7 + fVar5;
  auVar11._4_4_ = fVar8;
  auVar11._0_4_ = fVar6;
  auVar11._8_4_ = fVar10;
  auVar11._12_4_ = fVar9;
  auVar11 = rsqrtps(in_XMM5,auVar11);
  fVar7 = auVar11._0_4_;
  fVar12 = auVar11._4_4_;
  fVar13 = auVar11._8_4_;
  fVar14 = auVar11._12_4_;
  uVar1 = -(uint)(0.0 - fVar6 < 0.0);
  uVar2 = -(uint)(0.0 - fVar8 < 0.0);
  uVar3 = -(uint)(0.0 - fVar10 < 0.0);
  uVar4 = -(uint)(0.0 - fVar9 < 0.0);
  fVar5 = *(float *)param_3;
  *(float *)param_4 =
       fVar5 * (float)((uint)((float)(~-(uint)(fVar6 <= 0.0) &
                                     (uint)(fVar7 * (float)0x3f000000 *
                                           ((float)0x40400000 - fVar6 * fVar7 * fVar7))) * local_38)
                       & uVar1 | ~uVar1 & (uint)local_38);
  *(float *)(param_4 + 4) =
       fVar5 * (float)((uint)((float)(~-(uint)(fVar8 <= 0.0) &
                                     (uint)(fVar12 * (float)0x3f000000 *
                                           ((float)0x40400000 - fVar8 * fVar12 * fVar12))) *
                             fStack_34) & uVar2 | ~uVar2 & (uint)fStack_34);
  *(float *)(param_4 + 8) =
       fVar5 * (float)((uint)((float)(~-(uint)(fVar10 <= 0.0) &
                                     (uint)(fVar13 * (float)0x3f000000 *
                                           ((float)0x40400000 - fVar10 * fVar13 * fVar13))) *
                             fStack_30) & uVar3 | ~uVar3 & (uint)fStack_30);
  *(float *)(param_4 + 0xc) =
       fVar5 * (float)((uint)((float)(~-(uint)(fVar9 <= 0.0) &
                                     (uint)(fVar14 * (float)0x3f000000 *
                                           ((float)0x40400000 - fVar9 * fVar14 * fVar14))) *
                             (fStack_2c - fStack_3c)) & uVar4 |
                      ~uVar4 & (uint)(fStack_2c - fStack_3c));
  return;
}

