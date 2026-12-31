// hkpRotationalConstraintData::setInWorldSpace(hkQuaternionf const&, hkQuaternionf const&)  Linux 0x12488b0

/* hkpRotationalConstraintData::setInWorldSpace(hkQuaternionf const&, hkQuaternionf const&) */

void __thiscall
hkpRotationalConstraintData::setInWorldSpace
          (hkpRotationalConstraintData *this,hkQuaternionf *param_1,hkQuaternionf *param_2)

{
  hkRotationf::set((hkRotationf *)(this + 0x30),param_1);
  hkRotationf::set((hkRotationf *)(this + 0x60),param_2);
  return;
}

