// FUN_006b9290  Windows 0x6b9290

void __thiscall FUN_006b9290(int param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0xcc);
  *(float *)(param_1 + 0xd0) = *(float *)(param_1 + 0xd0) + fVar1 * *param_2;
  *(float *)(param_1 + 0xd4) = param_2[1] * fVar1 + *(float *)(param_1 + 0xd4);
  *(float *)(param_1 + 0xd8) = param_2[2] * fVar1 + *(float *)(param_1 + 0xd8);
  *(float *)(param_1 + 0xdc) = fVar1 * param_2[3] + *(float *)(param_1 + 0xdc);
  return;
}

