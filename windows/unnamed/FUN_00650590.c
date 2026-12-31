// FUN_00650590  Windows 0x650590

int __thiscall FUN_00650590(int *param_1,char param_2,int param_3,int param_4)

{
  for (; (param_3 < param_1[1] + -1 && (param_3 < param_4)); param_3 = param_3 + 1) {
    if (*(char *)(param_3 + *param_1) == param_2) {
      return param_3;
    }
  }
  return -1;
}

