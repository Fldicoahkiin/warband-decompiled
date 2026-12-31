// FUN_0053f0b0  Windows 0x53f0b0

void __thiscall FUN_0053f0b0(float *param_1,int param_2)

{
  int iVar1;
  float local_88;
  int iStack_84;
  undefined1 local_80 [128];
  
  if (-1.0 <= *param_1) {
    iStack_84 = ((&DAT_008b84cc)[(int)param_1[0x28] * 2] - (int)param_1[0x2b]) -
                (uint)((uint)(&DAT_008b84c8)[(int)param_1[0x28] * 2] < (uint)param_1[0x2a]);
    local_88 = (float)((float10)CONCAT44(iStack_84,
                                         (&DAT_008b84c8)[(int)param_1[0x28] * 2] -
                                         (int)param_1[0x2a]) / (float10)100000.0);
    if ((*param_1 <= local_88) && (-1 < param_2)) {
      param_1[0x2a] = (float)(&DAT_008b84c8)[(int)param_1[0x28] * 2];
      param_1[0x2b] = (float)(&DAT_008b84cc)[(int)param_1[0x28] * 2];
      FUN_0051a7d0(param_2);
    }
  }
  else {
    iVar1 = FUN_00450750(param_1);
    if (param_2 == iVar1) {
      local_88 = 0.0;
      FUN_0053cf40(param_2,0,&local_88,local_80,0xffffffff);
      return;
    }
  }
  return;
}

