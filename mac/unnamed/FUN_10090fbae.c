// FUN_10090fbae  macOS 0x10090fbae

void FUN_10090fbae(long param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *param_2;
  *(float *)(param_1 + 0x198) = fVar1;
  fVar3 = fVar1 * 4.0 + -0.4;
  fVar4 = 1.0;
  if (fVar3 <= 1.0) {
    fVar4 = fVar3;
  }
  fVar2 = 0.0;
  fVar4 = (float)(~-(uint)(fVar3 < 0.0) & (uint)fVar4);
  *(float *)(param_1 + 0x19c) = fVar4;
  *(float *)(param_1 + 0x1a0) = 1.0 - fVar4;
  if (fVar1 <= 0.25) {
    if (fVar1 <= 0.0225) {
      if (fVar1 <= 0.0009) {
        *(undefined4 *)(param_1 + 0x19c) = 0;
        fVar2 = 0.0;
        if (0.000225 < fVar1) {
          fVar2 = (fVar1 + -0.000225) / 0.000675;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x19c) = 0;
        fVar2 = 1.0;
      }
    }
    else {
      fVar2 = (fVar1 + -0.0225) / 0.22749999;
      *(float *)(param_1 + 0x19c) = fVar2;
      fVar2 = 1.0 - fVar2;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x19c) = 0x3f800000;
  }
  *(float *)(param_1 + 0x1a0) = fVar2;
  return;
}

