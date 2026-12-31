// hkpDeformableFixedConstraintData::getAppliedLinearImpulse(hkTransformf const&, hkTransformf const&, hkpConstraintRuntime const*, hkVector4f&) const  Linux 0x1242320

/* hkpDeformableFixedConstraintData::getAppliedLinearImpulse(hkTransformf const&, hkTransformf
   const&, hkpConstraintRuntime const*, hkVector4f&) const */

void hkpDeformableFixedConstraintData::getAppliedLinearImpulse
               (hkTransformf *param_1,hkTransformf *param_2,hkpConstraintRuntime *param_3,
               hkVector4f *param_4)

{
  undefined1 auVar1 [16];
  undefined1 (*in_R8) [16];
  
  auVar1._4_4_ = *(undefined4 *)(param_4 + 8);
  auVar1._0_4_ = *(undefined4 *)param_4;
  auVar1._8_4_ = *(undefined4 *)(param_4 + 0x10);
  auVar1._12_4_ = 0;
  *in_R8 = auVar1;
  return;
}

