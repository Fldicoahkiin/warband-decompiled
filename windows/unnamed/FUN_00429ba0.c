// FUN_00429ba0  Windows 0x429ba0

undefined4 __thiscall FUN_00429ba0(float *param_1,float *param_2)

{
  if (((ABS(*param_1 - *param_2) < 0.01) && (ABS(param_1[1] - param_2[1]) < 0.01)) &&
     (ABS(param_1[2] - param_2[2]) < 0.01)) {
    return 1;
  }
  return 0;
}

