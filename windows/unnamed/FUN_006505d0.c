// FUN_006505d0  Windows 0x6505d0

int __thiscall FUN_006505d0(int *param_1,char param_2,int param_3,int param_4)

{
  if (param_1[1] + -1 < param_4) {
    param_4 = param_1[1] + -1;
  }
  param_4 = param_4 + -1;
  if (param_3 <= param_4) {
    do {
      if (*(char *)(*param_1 + param_4) == param_2) {
        return param_4;
      }
      param_4 = param_4 + -1;
    } while (param_3 <= param_4);
  }
  return -1;
}

