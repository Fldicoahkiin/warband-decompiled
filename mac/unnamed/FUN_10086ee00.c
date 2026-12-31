// FUN_10086ee00  macOS 0x10086ee00

void FUN_10086ee00(long param_1,int *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)(param_1 + 0x20);
  if (*param_2 < 0) {
    fVar1 = -fVar1;
  }
  fVar2 = *(float *)(param_1 + 0x24);
  if (param_2[1] < 0) {
    fVar2 = -fVar2;
  }
  fVar3 = *(float *)(param_1 + 0x28);
  if (param_2[2] < 0) {
    fVar3 = -fVar3;
  }
  *param_3 = fVar1;
  param_3[1] = fVar2;
  param_3[2] = fVar3;
  param_3[3] = (float)((uint)(fVar2 < 0.0) * 2 | (uint)(fVar1 < 0.0) | (uint)(fVar3 < 0.0) << 2 |
                      0x3f000000);
  return;
}

