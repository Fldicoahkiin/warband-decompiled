// hkpSimulation::snapSimulateTimeAndGetTimeToAdvanceTo()  Windows 0x6bab10

float10 __fastcall FUN_006bab10(int param_1)

{
  float fVar1;
  float local_8;
  
  if ((*(float *)(param_1 + 0x20) != -1.0) &&
     (ABS(*(float *)(param_1 + 0x20) - *(float *)(param_1 + 0x18)) < *(float *)(param_1 + 0x24))) {
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x18);
  }
  fVar1 = *(float *)(param_1 + 0x18);
  local_8 = fVar1;
  if ((*(float *)(param_1 + 0x20) != -1.0) &&
     (local_8 = *(float *)(param_1 + 0x20), fVar1 < local_8)) {
    return (float10)fVar1;
  }
  return (float10)local_8;
}

