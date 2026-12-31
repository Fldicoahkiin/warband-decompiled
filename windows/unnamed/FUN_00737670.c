// FUN_00737670  Windows 0x737670

void __thiscall FUN_00737670(int param_1,float param_2,float param_3,float *param_4,float *param_5)

{
  float fVar1;
  
  *param_4 = *(float *)(param_1 + 0x68) / *(float *)(param_1 + 100);
  param_4[1] = *(float *)(param_1 + 0x6c) / *(float *)(param_1 + 100);
  param_4[2] = *(float *)(param_1 + 0x70) / *(float *)(param_1 + 100);
  *param_5 = param_3 * (*(float *)(param_1 + 0x7c) + *(float *)(param_1 + 0x78));
  param_5[5] = (*(float *)(param_1 + 0x7c) + *(float *)(param_1 + 0x74)) * param_3;
  param_5[10] = (*(float *)(param_1 + 0x78) + *(float *)(param_1 + 0x74)) * param_3;
  param_3 = -param_3;
  fVar1 = param_3 * *(float *)(param_1 + 0x80);
  param_5[1] = fVar1;
  param_5[4] = fVar1;
  fVar1 = *(float *)(param_1 + 0x84) * param_3;
  param_5[6] = fVar1;
  param_5[9] = fVar1;
  param_3 = param_3 * *(float *)(param_1 + 0x88);
  param_5[8] = param_3;
  param_5[2] = param_3;
  *param_5 = *param_5 - param_2 * (param_4[1] * param_4[1] + param_4[2] * param_4[2]);
  param_5[5] = param_5[5] - param_2 * (*param_4 * *param_4 + param_4[2] * param_4[2]);
  param_5[10] = param_5[10] - param_2 * (*param_4 * *param_4 + param_4[1] * param_4[1]);
  fVar1 = *param_4 * param_2 * param_4[1] + param_5[1];
  param_5[1] = fVar1;
  param_5[4] = fVar1;
  fVar1 = param_4[1] * param_2 * param_4[2] + param_5[6];
  param_5[6] = fVar1;
  param_5[9] = fVar1;
  fVar1 = param_2 * param_4[2] * *param_4 + param_5[8];
  param_5[8] = fVar1;
  param_5[2] = fVar1;
  return;
}

