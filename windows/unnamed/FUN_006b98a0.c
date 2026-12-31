// FUN_006b98a0  Windows 0x6b98a0

void __thiscall FUN_006b98a0(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = 1.1920929e-07;
  if (1.1920929e-07 < *(float *)(param_1 + 0xc0)) {
    fVar1 = *(float *)(param_1 + 0xc0);
  }
  fVar2 = 1.1920929e-07;
  if (1.1920929e-07 < *(float *)(param_1 + 0xc4)) {
    fVar2 = *(float *)(param_1 + 0xc4);
  }
  fVar3 = 1.1920929e-07;
  if (1.1920929e-07 < *(float *)(param_1 + 200)) {
    fVar3 = *(float *)(param_1 + 200);
  }
  *param_2 = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  param_2[3] = 0.0;
  param_2[4] = 0.0;
  param_2[5] = 0.0;
  param_2[6] = 0.0;
  param_2[7] = 0.0;
  param_2[8] = 0.0;
  param_2[9] = 0.0;
  param_2[10] = 0.0;
  param_2[0xb] = 0.0;
  *param_2 = 1.0 / fVar1;
  param_2[5] = 1.0 / fVar2;
  param_2[10] = 1.0 / fVar3;
  FUN_0064f5b0(param_1 + 0x10);
  return;
}

