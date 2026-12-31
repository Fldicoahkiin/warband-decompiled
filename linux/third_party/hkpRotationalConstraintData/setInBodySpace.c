// hkpRotationalConstraintData::setInBodySpace(hkQuaternionf const&)  Linux 0x12488f0

/* hkpRotationalConstraintData::setInBodySpace(hkQuaternionf const&) */

void __thiscall
hkpRotationalConstraintData::setInBodySpace
          (hkpRotationalConstraintData *this,hkQuaternionf *param_1)

{
  *(undefined8 *)(this + 0x30) = 0x3f800000;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0x3f80000000000000;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0x3f800000;
  hkRotationf::set((hkRotationf *)(this + 0x60),param_1);
  return;
}

