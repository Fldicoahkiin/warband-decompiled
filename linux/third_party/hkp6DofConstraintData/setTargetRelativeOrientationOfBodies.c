// hkp6DofConstraintData::setTargetRelativeOrientationOfBodies(hkRotationf const&)  Linux 0x1241440

/* hkp6DofConstraintData::setTargetRelativeOrientationOfBodies(hkRotationf const&) */

void __thiscall
hkp6DofConstraintData::setTargetRelativeOrientationOfBodies
          (hkp6DofConstraintData *this,hkRotationf *param_1)

{
  hkMatrix3f::setMul((hkMatrix3f *)(this + 0xe0),(hkMatrix3f *)param_1,(hkMatrix3f *)(this + 0x40));
  if (this[0x220] == (hkp6DofConstraintData)0x0) {
    if (-1 < *(int *)(this + 0x230)) {
      hkString::memCpy((void *)((long)*(int *)(this + 0x230) + *(long *)(this + 0x2a0)),this + 0xd0,
                       0x60);
      return;
    }
    this[0x220] = (hkp6DofConstraintData)0x1;
  }
  return;
}

