// hkpRagdollConstraintData::setInertiaStabilizationFactor(float)  Linux 0x123d010

/* hkpRagdollConstraintData::setInertiaStabilizationFactor(float) */

undefined8 __thiscall
hkpRagdollConstraintData::setInertiaStabilizationFactor
          (hkpRagdollConstraintData *this,float param_1)

{
  if (param_1 <= 0.0) {
    param_1 = 0.0;
  }
  if (1.0 <= param_1) {
    param_1 = 1.0;
  }
  *(float *)(this + 0x19c) = param_1;
  return 0;
}

