// FUN_1007b2310  macOS 0x1007b2310

void FUN_1007b2310(long param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = *param_2;
  if (param_2[5] <= *param_2) {
    fVar1 = param_2[5];
  }
  if (param_2[10] <= fVar1) {
    fVar1 = param_2[10];
  }
  *(float *)(param_1 + 0xd0) = fVar1;
  *(float *)(param_1 + 0xd4) = fVar1;
  *(float *)(param_1 + 0xd8) = fVar1;
  return;
}

