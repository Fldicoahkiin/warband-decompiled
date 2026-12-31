// FUN_006f6e40  Windows 0x6f6e40

void __thiscall FUN_006f6e40(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  *param_1 = fVar2 * param_2[4] + fVar1 * *param_2 + fVar3 * param_2[8];
  param_1[1] = param_2[9] * fVar3 + param_2[1] * fVar1 + param_2[5] * fVar2;
  param_1[2] = param_2[10] * fVar3 + param_2[2] * fVar1 + param_2[6] * fVar2;
  param_1[3] = fVar3 * param_2[0xb] + param_2[7] * fVar2 + param_2[3] * fVar1;
  return;
}

