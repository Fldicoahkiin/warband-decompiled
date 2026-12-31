// FUN_0041ed40  Windows 0x41ed40

void __thiscall FUN_0041ed40(float *param_1,float *param_2)

{
  if (*param_2 < *param_1) {
    *param_1 = *param_2;
  }
  if (param_2[1] < param_1[1]) {
    param_1[1] = param_2[1];
  }
  if (param_2[2] < param_1[2]) {
    param_1[2] = param_2[2];
  }
  if (param_1[4] < *param_2) {
    param_1[4] = *param_2;
  }
  if (param_1[5] < param_2[1]) {
    param_1[5] = param_2[1];
  }
  if (param_1[6] < param_2[2]) {
    param_1[6] = param_2[2];
  }
  return;
}

