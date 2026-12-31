// FUN_006ba040  Windows 0x6ba040

void __thiscall FUN_006ba040(int param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0xc0);
  if (fVar1 < 1.1920929e-07) {
    fVar1 = 1.1920929e-07;
  }
  fVar1 = 1.0 / fVar1;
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
  *param_2 = fVar1;
  param_2[5] = fVar1;
  param_2[10] = fVar1;
  return;
}

