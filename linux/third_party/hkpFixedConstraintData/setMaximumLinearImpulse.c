// hkpFixedConstraintData::setMaximumLinearImpulse(float)  Linux 0x1242ae0

/* hkpFixedConstraintData::setMaximumLinearImpulse(float) */

void __thiscall
hkpFixedConstraintData::setMaximumLinearImpulse(hkpFixedConstraintData *this,float param_1)

{
  *(float *)(this + 0xb4) = param_1;
  this[0xc5] = (hkpFixedConstraintData)(param_1 < 3.40282e+38);
  return;
}

