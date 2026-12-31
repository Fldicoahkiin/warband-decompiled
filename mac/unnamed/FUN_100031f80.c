// FUN_100031f80  macOS 0x100031f80

void FUN_100031f80(long param_1,undefined8 param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar2 = *param_4;
  param_5[1] = fVar2;
  fVar1 = *param_3;
  fVar3 = *(float *)(param_1 + 0xc);
  if (fVar2 < fVar3) {
    fVar4 = *(float *)(param_1 + 0x30) * fVar1;
    fVar5 = fVar3 * 0.5;
    if (fVar5 <= fVar2) {
      fVar2 = ((fVar2 - fVar5) * fVar4) / (fVar3 - fVar5) + fVar3;
      param_5[1] = fVar2;
    }
    else {
      fVar2 = fVar3 + fVar4;
      param_5[1] = fVar2;
    }
  }
  fVar3 = *(float *)(param_1 + 0x10);
  fVar4 = fVar2 - fVar3;
  if (0.0 <= fVar4) {
    fVar5 = *(float *)(param_1 + 0x14);
    if (fVar5 <= fVar2) {
      param_5[1] = fVar5;
      fVar3 = *(float *)(param_1 + 0x2c) * *(float *)(param_1 + 0x18);
      fVar2 = 0.0;
    }
    else {
      fVar2 = 1.0 / (fVar5 - fVar3);
      fVar3 = ((*(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x28)) * fVar2 * fVar4 +
              *(float *)(param_1 + 0x28)) * *(float *)(param_1 + 0x18);
      fVar2 = (fVar4 * fVar4 * (*(float *)(param_1 + 0x20) + -1.0) * fVar2 * fVar2 + 1.0) *
              *(float *)(param_1 + 0x18);
    }
  }
  else {
    fVar5 = *(float *)(param_1 + 0xc);
    fVar2 = 1.0 / (fVar5 - fVar3);
    fVar3 = ((*(float *)(param_1 + 0x24) - *(float *)(param_1 + 0x28)) * fVar2 * fVar4 +
            *(float *)(param_1 + 0x28)) * *(float *)(param_1 + 0x18);
    fVar2 = (fVar4 * fVar4 * (*(float *)(param_1 + 0x1c) + -1.0) * fVar2 * fVar2 + 1.0) *
            *(float *)(param_1 + 0x18);
    if (*param_4 < fVar5) {
      fVar3 = fVar3 * (*param_4 / fVar5);
    }
  }
  *param_5 = fVar1 * fVar2 - fVar3;
  return;
}

