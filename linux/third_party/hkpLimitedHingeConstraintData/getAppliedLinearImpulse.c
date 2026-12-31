// hkpLimitedHingeConstraintData::getAppliedLinearImpulse(hkTransformf const&, hkTransformf const&, hkpConstraintRuntime const*, hkVector4f&) const  Linux 0x1243de0

/* hkpLimitedHingeConstraintData::getAppliedLinearImpulse(hkTransformf const&, hkTransformf const&,
   hkpConstraintRuntime const*, hkVector4f&) const */

void hkpLimitedHingeConstraintData::getAppliedLinearImpulse
               (hkTransformf *param_1,hkTransformf *param_2,hkpConstraintRuntime *param_3,
               hkVector4f *param_4)

{
  undefined1 auVar1 [16];
  undefined1 (*in_R8) [16];
  
  auVar1._4_4_ = *(undefined4 *)(param_4 + 0x40);
  auVar1._0_4_ = *(undefined4 *)(param_4 + 0x38);
  auVar1._8_4_ = *(undefined4 *)(param_4 + 0x48);
  auVar1._12_4_ = 0;
  *in_R8 = auVar1;
  return;
}

