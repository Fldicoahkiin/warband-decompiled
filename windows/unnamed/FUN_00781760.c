// FUN_00781760  Windows 0x781760

void FUN_00781760(float *param_1,float param_2,undefined4 *param_3)

{
  float *pfVar1;
  
  pfVar1 = (float *)*param_3;
  *pfVar1 = *param_1;
  pfVar1[1] = param_1[1];
  pfVar1[2] = param_1[2];
  pfVar1[3] = param_1[3];
  pfVar1[4] = param_2;
  *pfVar1 = *pfVar1 + 1.1920929e-07;
  *(undefined1 *)pfVar1 = 0x1a;
  *param_3 = pfVar1 + 8;
  return;
}

