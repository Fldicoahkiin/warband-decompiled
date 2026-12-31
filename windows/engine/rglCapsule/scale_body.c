// rglCapsule::scale_body(rglVec3 const&)  Windows 0x411280

void __thiscall FUN_00411280(int *param_1,float *param_2)

{
  code *pcVar1;
  
  param_1[0x19] = (int)(*param_2 * (float)param_1[0x19]);
  param_1[0x1a] = (int)((float)param_1[0x1a] * param_2[1]);
  param_1[0x1b] = (int)((float)param_1[0x1b] * param_2[2]);
  param_1[0x1d] = (int)((float)param_1[0x1d] * *param_2);
  param_1[0x1e] = (int)((float)param_1[0x1e] * param_2[1]);
  param_1[0x1f] = (int)(param_2[2] * (float)param_1[0x1f]);
  pcVar1 = *(code **)(*param_1 + 0x38);
  param_1[0x21] = (int)(ABS(*param_2) * (float)param_1[0x21]);
  (*pcVar1)();
  return;
}

