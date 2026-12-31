// rglSphere::box_max_()  Windows 0x4110e0

void __thiscall FUN_004110e0(int param_1,float *param_2)

{
  *param_2 = *(float *)(param_1 + 0x54) + *(float *)(param_1 + 100);
  param_2[1] = *(float *)(param_1 + 0x58) + *(float *)(param_1 + 100);
  param_2[2] = *(float *)(param_1 + 0x5c) + *(float *)(param_1 + 100);
  return;
}

