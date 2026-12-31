// FUN_00444870  Windows 0x444870

undefined4 __thiscall FUN_00444870(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  
  fVar1 = param_1[6] * (param_2[2] - param_1[2]) +
          (*param_2 - *param_1) * param_1[4] + param_1[5] * (param_2[1] - param_1[1]);
  if (fVar1 < -param_3) {
    return 0xffffffff;
  }
  if (fVar1 < param_3) {
    return 0;
  }
  return 1;
}

