// hkp6DofConstraintData::getAngularTarget(hkMatrix3f&)  Linux 0x12414a0

/* hkp6DofConstraintData::getAngularTarget(hkMatrix3f&) */

void __thiscall
hkp6DofConstraintData::getAngularTarget(hkp6DofConstraintData *this,hkMatrix3f *param_1)

{
  hkMatrix3f::setMulInverseMul(param_1,(hkRotationf *)(this + 0x80),(hkMatrix3f *)(this + 0xe0));
  return;
}

