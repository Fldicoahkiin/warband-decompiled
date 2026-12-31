// FUN_004a1700  Windows 0x4a1700

float10 FUN_004a1700(int param_1)

{
  float fVar1;
  float fVar2;
  
  if (0.5 <= *(float *)(param_1 + 0x14)) {
    if (0.6 <= *(float *)(param_1 + 0x14)) {
      if (1.1 <= *(float *)(param_1 + 0x14)) {
        fVar1 = 1.2;
      }
      else {
        fVar1 = (1.1 - *(float *)(param_1 + 0x14)) * 0.6 + 1.2;
      }
    }
    else {
      fVar1 = 1.5;
    }
  }
  else {
    fVar1 = *(float *)(param_1 + 0x14) + 1.0;
  }
  fVar2 = 1.0;
  if ((1.0 <= fVar1) && (fVar2 = fVar1, !NAN(fVar1) && 2.0 < fVar1 != (fVar1 == 2.0))) {
    return (float10)2.0;
  }
  return (float10)fVar2;
}

