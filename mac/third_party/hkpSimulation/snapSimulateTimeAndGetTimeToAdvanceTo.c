// hkpSimulation::snapSimulateTimeAndGetTimeToAdvanceTo()  macOS 0x1007c8650

float FUN_1007c8650(long param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 0x20);
  fVar2 = *(float *)(param_1 + 0x28);
  if (((fVar2 != -1.0) || (NAN(fVar2))) && (ABS(fVar2 - fVar1) < *(float *)(param_1 + 0x2c))) {
    *(float *)(param_1 + 0x28) = fVar1;
    fVar2 = fVar1;
  }
  if (((fVar2 != -1.0) || (NAN(fVar2))) && (fVar2 <= fVar1)) {
    fVar1 = fVar2;
  }
  return fVar1;
}

