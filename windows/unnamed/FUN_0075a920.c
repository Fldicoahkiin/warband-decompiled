// FUN_0075a920  Windows 0x75a920

void __thiscall FUN_0075a920(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar1 = (param_2 - param_1[3]) * param_1[7];
  fVar2 = 1.0 - fVar1;
  local_20 = param_1[0xc] * fVar1 + fVar2 * param_1[8];
  local_1c = param_1[0xd] * fVar1 + param_1[9] * fVar2;
  local_18 = param_1[0xe] * fVar1 + param_1[10] * fVar2;
  local_14 = fVar2 * param_1[0xb] + param_1[0xf] * fVar1;
  fVar3 = 0.0;
  if (local_14 * local_14 + local_18 * local_18 + local_1c * local_1c + local_20 * local_20 != 0.0)
  {
    fVar4 = (float10)FUN_00623ff0();
    fVar3 = 1.0 / (float)fVar4;
  }
  local_20 = fVar3 * local_20;
  local_1c = fVar3 * local_1c;
  local_18 = fVar3 * local_18;
  local_14 = fVar3 * local_14;
  FUN_006484d0(&local_20);
  param_3[0xc] = fVar1 * param_1[4] + fVar2 * *param_1;
  param_3[0xd] = param_1[5] * fVar1 + param_1[1] * fVar2;
  param_3[0xe] = param_1[6] * fVar1 + param_1[2] * fVar2;
  param_3[0xf] = fVar1 * param_1[7] + param_1[3] * fVar2;
  fVar1 = param_1[0x10];
  fVar2 = param_1[0x11];
  fVar3 = param_1[0x12];
  param_3[0xc] = param_3[0xc] - (fVar2 * param_3[4] + fVar1 * *param_3 + fVar3 * param_3[8]);
  param_3[0xd] = param_3[0xd] - (param_3[9] * fVar3 + param_3[1] * fVar1 + param_3[5] * fVar2);
  param_3[0xe] = param_3[0xe] - (fVar3 * param_3[10] + param_3[6] * fVar2 + param_3[2] * fVar1);
  param_3[0xf] = param_3[0xf] - 0.0;
  return;
}

