// FUN_00781700  Windows 0x781700

void FUN_00781700(float *param_1,float *param_2,undefined4 *param_3)

{
  float *pfVar1;
  
  pfVar1 = (float *)*param_3;
  *pfVar1 = *param_1;
  pfVar1[1] = param_1[1];
  pfVar1[2] = param_1[2];
  pfVar1[3] = param_1[3];
  pfVar1[4] = *param_2;
  pfVar1[5] = param_2[1];
  pfVar1[6] = param_2[2];
  pfVar1[7] = param_2[3];
  *pfVar1 = *pfVar1 + 1.1920929e-07;
  *(undefined1 *)pfVar1 = 0x19;
  *param_3 = pfVar1 + 8;
  return;
}

