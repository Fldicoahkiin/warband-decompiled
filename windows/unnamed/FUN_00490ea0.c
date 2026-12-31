// FUN_00490ea0  Windows 0x490ea0

void __thiscall FUN_00490ea0(float *param_1,float *param_2)

{
  float10 fVar1;
  
  param_1[1] = *param_2;
  param_1[2] = param_2[1];
  param_1[3] = param_2[2];
  param_1[4] = param_2[3];
  fVar1 = (float10)FUN_00629b1a();
  FUN_00490e00((float)fVar1);
  *param_1 = (float)fVar1;
  return;
}

