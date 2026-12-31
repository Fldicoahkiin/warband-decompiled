// FUN_004a5da0  Windows 0x4a5da0

void __thiscall FUN_004a5da0(float *param_1,float param_2)

{
  float fVar1;
  float local_4;
  
  if (-314.15927 <= param_2) {
    if (314.15927 < param_2) {
      param_2 = 314.15927;
    }
  }
  else {
    param_2 = -314.15927;
  }
  FUN_00490e00(param_2);
  *param_1 = param_2;
  while (param_2 < -3.1415927) {
    *param_1 = *param_1 + 6.2831855;
    param_2 = *param_1;
  }
  fVar1 = *param_1;
  while (3.1415927 < fVar1) {
    *param_1 = *param_1 - 6.2831855;
    fVar1 = *param_1;
  }
  param_1[1] = 0.0;
  param_1[2] = 1.0;
  param_1[3] = param_1[3];
  param_1[4] = local_4;
  FUN_0049f420(*param_1);
  FUN_004a5420();
  return;
}

