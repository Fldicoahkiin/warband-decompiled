// hkpFixedConstraintData::setMaximumLinearImpulse(float)  macOS 0x100834500

void FUN_100834500(float param_1,long param_2)

{
  *(float *)(param_2 + 0xb4) = param_1;
  *(bool *)(param_2 + 0xc5) = param_1 < 3.40282e+38;
  return;
}

