// hkpLimitedHingeConstraintData::setInertiaStabilizationFactor(float)  Linux 0x1243e00

/* hkpLimitedHingeConstraintData::setInertiaStabilizationFactor(float) */

undefined8 __thiscall
hkpLimitedHingeConstraintData::setInertiaStabilizationFactor
          (hkpLimitedHingeConstraintData *this,float param_1)

{
  if (param_1 <= 0.0) {
    param_1 = 0.0;
  }
  if (1.0 <= param_1) {
    param_1 = 1.0;
  }
  *(float *)(this + 300) = param_1;
  return 0;
}

