// FUN_00410d10  Windows 0x410d10

void __thiscall FUN_00410d10(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_3 - param_1[0xc];
  fVar2 = param_3[1] - param_1[0xd];
  fVar3 = param_3[2] - param_1[0xe];
  *param_2 = fVar2 * param_1[1] + fVar1 * *param_1 + fVar3 * param_1[2];
  param_2[1] = param_1[6] * fVar3 + param_1[4] * fVar1 + param_1[5] * fVar2;
  param_2[2] = fVar3 * param_1[10] + param_1[9] * fVar2 + param_1[8] * fVar1;
  return;
}

