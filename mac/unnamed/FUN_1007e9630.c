// FUN_1007e9630  macOS 0x1007e9630

void FUN_1007e9630(long param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = 1.1920929e-07;
  if (1.1920929e-07 <= *(float *)(param_1 + 0xd0)) {
    fVar1 = *(float *)(param_1 + 0xd0);
  }
  fVar2 = 1.1920929e-07;
  if (1.1920929e-07 <= *(float *)(param_1 + 0xd4)) {
    fVar2 = *(float *)(param_1 + 0xd4);
  }
  fVar6 = 1.1920929e-07;
  if (1.1920929e-07 <= *(float *)(param_1 + 0xd8)) {
    fVar6 = *(float *)(param_1 + 0xd8);
  }
  fVar4 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1);
  fVar4 = (2.0 - fVar1 * fVar4) * fVar4;
  fVar4 = (2.0 - fVar1 * fVar4) * fVar4;
  fVar5 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f & 0x7f000000U - (int)fVar2);
  fVar5 = (2.0 - fVar2 * fVar5) * fVar5;
  fVar5 = (2.0 - fVar2 * fVar5) * fVar5;
  fVar3 = (float)((int)((int)fVar6 + 0x7f800000U ^ (uint)fVar6) >> 0x1f & 0x7f000000U - (int)fVar6);
  fVar3 = (2.0 - fVar6 * fVar3) * fVar3;
  fVar3 = (2.0 - fVar6 * fVar3) * fVar3;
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
  *param_2 = (2.0 - fVar1 * fVar4) * fVar4;
  param_2[5] = (2.0 - fVar2 * fVar5) * fVar5;
  param_2[10] = (2.0 - fVar6 * fVar3) * fVar3;
  return;
}

