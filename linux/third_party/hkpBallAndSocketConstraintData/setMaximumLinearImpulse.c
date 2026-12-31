// hkpBallAndSocketConstraintData::setMaximumLinearImpulse(float)  Linux 0x1241650

/* hkpBallAndSocketConstraintData::setMaximumLinearImpulse(float) */

void __thiscall
hkpBallAndSocketConstraintData::setMaximumLinearImpulse
          (hkpBallAndSocketConstraintData *this,float param_1)

{
  *(float *)(this + 0x54) = param_1;
  this[0x65] = (hkpBallAndSocketConstraintData)(param_1 < 3.40282e+38);
  return;
}

