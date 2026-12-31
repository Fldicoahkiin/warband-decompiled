// hkpDeformableFixedConstraintData::getAppliedLinearImpulse(hkTransformf const&, hkTransformf const&, hkpConstraintRuntime const*, hkVector4f&) const  Linux 0x1242320

/* hkpDeformableFixedConstraintData::getAppliedLinearImpulse(hkTransformf const&, hkTransformf
   const&, hkpConstraintRuntime const*, hkVector4f&) const */

void __thiscall
hkpDeformableFixedConstraintData::getAppliedLinearImpulse
          (hkpDeformableFixedConstraintData *this,hkTransformf *param_1,hkTransformf *param_2,
          hkpConstraintRuntime *param_3,hkVector4f *param_4)

{
  undefined1 auVar1 [16];
  
  auVar1._4_4_ = *(undefined4 *)(param_3 + 8);
  auVar1._0_4_ = *(undefined4 *)param_3;
  auVar1._8_4_ = *(undefined4 *)(param_3 + 0x10);
  auVar1._12_4_ = 0;
  *(undefined1 (*) [16])param_4 = auVar1;
  return;
}

