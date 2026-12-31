// rglSphere::scale_body(rglVec3 const&)  Windows 0x410f20

void __thiscall FUN_00410f20(int *param_1,float *param_2)

{
  code *pcVar1;
  
  param_1[0x11] = (int)(*param_2 * (float)param_1[0x11]);
  param_1[0x12] = (int)(param_2[1] * (float)param_1[0x12]);
  param_1[0x13] = (int)(param_2[2] * (float)param_1[0x13]);
  pcVar1 = *(code **)(*param_1 + 0x38);
  param_1[0x19] = (int)(ABS(*param_2) * (float)param_1[0x19]);
  (*pcVar1)();
  return;
}

