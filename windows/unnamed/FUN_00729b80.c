// FUN_00729b80  Windows 0x729b80

undefined4 FUN_00729b80(float *param_1,float *param_2)

{
  if (param_1[1] <= *param_1) {
    if (param_1[1] < param_1[2]) {
      *param_2 = param_1[1];
      return 1;
    }
  }
  else if (*param_1 < param_1[2]) {
    *param_2 = *param_1;
    return 0;
  }
  *param_2 = param_1[2];
  return 2;
}

