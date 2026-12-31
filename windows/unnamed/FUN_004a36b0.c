// FUN_004a36b0  Windows 0x4a36b0

float * FUN_004a36b0(float *param_1,float *param_2,undefined4 *param_3,int param_4)

{
  float fVar1;
  float10 fVar2;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  FUN_0049f420(*param_3);
  param_1[2] = 0.0;
  FUN_0040f340(param_1);
  fVar2 = (float10)FUN_00623ff0();
  fVar1 = (float)fVar2;
  *param_1 = fVar1 * *param_1;
  param_1[1] = fVar1 * param_1[1];
  param_1[2] = fVar1 * param_1[2];
  param_1[2] = *(float *)(param_4 + 8);
  return param_1;
}

