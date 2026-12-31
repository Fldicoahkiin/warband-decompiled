// FUN_006b60d0  Windows 0x6b60d0

void __fastcall FUN_006b60d0(float *param_1,int param_2,float *param_3,int param_4)

{
  *param_1 = param_3[2] * *(float *)(param_2 + 4);
  param_1[1] = param_3[3] * *(float *)(param_2 + 4);
  param_1[2] = param_3[1];
  param_1[3] = param_3[4];
  param_1[4] = param_3[5];
  *(float *)(param_4 + 0x1c) = *(float *)(param_2 + 8) * *param_3;
  return;
}

