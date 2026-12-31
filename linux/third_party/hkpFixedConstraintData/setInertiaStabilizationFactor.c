// hkpFixedConstraintData::setInertiaStabilizationFactor(float)  Linux 0x1242c20

/* hkpFixedConstraintData::setInertiaStabilizationFactor(float) */

undefined8 __thiscall
hkpFixedConstraintData::setInertiaStabilizationFactor(hkpFixedConstraintData *this,float param_1)

{
  if (param_1 <= 0.0) {
    param_1 = 0.0;
  }
  if (1.0 <= param_1) {
    param_1 = 1.0;
  }
  *(float *)(this + 0xcc) = param_1;
  return 0;
}

