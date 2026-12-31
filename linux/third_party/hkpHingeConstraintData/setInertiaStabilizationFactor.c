// hkpHingeConstraintData::setInertiaStabilizationFactor(float)  Linux 0x1243260

/* hkpHingeConstraintData::setInertiaStabilizationFactor(float) */

undefined8 __thiscall
hkpHingeConstraintData::setInertiaStabilizationFactor(hkpHingeConstraintData *this,float param_1)

{
  if (param_1 <= 0.0) {
    param_1 = 0.0;
  }
  if (1.0 <= param_1) {
    param_1 = 1.0;
  }
  *(float *)(this + 0xdc) = param_1;
  return 0;
}

