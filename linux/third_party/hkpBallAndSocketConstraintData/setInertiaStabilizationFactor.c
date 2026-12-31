// hkpBallAndSocketConstraintData::setInertiaStabilizationFactor(float)  Linux 0x1241770

/* hkpBallAndSocketConstraintData::setInertiaStabilizationFactor(float) */

undefined8 __thiscall
hkpBallAndSocketConstraintData::setInertiaStabilizationFactor
          (hkpBallAndSocketConstraintData *this,float param_1)

{
  if (param_1 <= 0.0) {
    param_1 = 0.0;
  }
  if (1.0 <= param_1) {
    param_1 = 1.0;
  }
  *(float *)(this + 0x6c) = param_1;
  return 0;
}

