// FUN_0067ba20  Windows 0x67ba20

void __thiscall FUN_0067ba20(undefined4 *param_1,float *param_2,float *param_3,undefined4 *param_4)

{
  param_1[2] = 0;
  param_1[3] = 0x1c;
  *param_1 = hkpPlaneShape::vftable;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[4] = *param_2;
  param_1[5] = param_2[1];
  param_1[6] = param_2[2];
  param_1[7] = param_2[3];
  param_1[7] = -(param_3[2] * param_2[2] + *param_2 * *param_3 + param_2[1] * param_3[1]);
  param_1[8] = *param_3;
  param_1[9] = param_3[1];
  param_1[10] = param_3[2];
  param_1[0xb] = param_3[3];
  param_1[0xc] = *param_4;
  param_1[0xd] = param_4[1];
  param_1[0xe] = param_4[2];
  param_1[0xf] = param_4[3];
  return;
}

