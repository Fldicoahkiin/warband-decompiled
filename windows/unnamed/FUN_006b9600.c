// FUN_006b9600  Windows 0x6b9600

void __thiscall FUN_006b9600(int param_1,float *param_2)

{
  float fVar1;
  float local_20;
  float local_1c;
  
  if (1.1920929e-07 <= *(float *)(param_1 + 0xc0)) {
    local_20 = *(float *)(param_1 + 0xc0);
  }
  else {
    local_20 = 1.1920929e-07;
  }
  if (1.1920929e-07 <= *(float *)(param_1 + 0xc4)) {
    local_1c = *(float *)(param_1 + 0xc4);
  }
  else {
    local_1c = 1.1920929e-07;
  }
  fVar1 = 1.1920929e-07;
  if (1.1920929e-07 <= *(float *)(param_1 + 200)) {
    fVar1 = *(float *)(param_1 + 200);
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
  *param_2 = 1.0 / local_20;
  param_2[5] = 1.0 / local_1c;
  param_2[10] = 1.0 / fVar1;
  return;
}

