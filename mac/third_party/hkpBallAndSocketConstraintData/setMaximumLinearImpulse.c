// hkpBallAndSocketConstraintData::setMaximumLinearImpulse(float)  macOS 0x100836ce0

void FUN_100836ce0(float param_1,long param_2)

{
  *(float *)(param_2 + 0x54) = param_1;
  *(bool *)(param_2 + 0x65) = param_1 < 3.40282e+38;
  return;
}

