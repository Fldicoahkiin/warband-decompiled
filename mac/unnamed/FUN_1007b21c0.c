// FUN_1007b21c0  macOS 0x1007b21c0

void FUN_1007b21c0(long param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar2 = 1.1920929e-07;
  if (1.1920929e-07 <= *(float *)(param_1 + 0xd0)) {
    fVar2 = *(float *)(param_1 + 0xd0);
  }
  fVar1 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f & 0x7f000000U - (int)fVar2);
  fVar1 = (2.0 - fVar2 * fVar1) * fVar1;
  fVar1 = (2.0 - fVar2 * fVar1) * fVar1;
  fVar1 = (2.0 - fVar2 * fVar1) * fVar1;
  param_2[10] = 0.0;
  param_2[0xb] = 0.0;
  param_2[8] = 0.0;
  param_2[9] = 0.0;
  param_2[6] = 0.0;
  param_2[7] = 0.0;
  param_2[4] = 0.0;
  param_2[5] = 0.0;
  param_2[2] = 0.0;
  param_2[3] = 0.0;
  param_2[0] = 0.0;
  param_2[1] = 0.0;
  *param_2 = fVar1;
  param_2[5] = fVar1;
  param_2[10] = fVar1;
  return;
}

