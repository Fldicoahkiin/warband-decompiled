// FUN_0040ed20  Windows 0x40ed20

int __thiscall FUN_0040ed20(int *param_1,int param_2)

{
  if (*param_1 == 0) {
    return param_1[2] * param_2 + param_1[1];
  }
  return *(int *)(param_1[1] + param_2 * 4);
}

