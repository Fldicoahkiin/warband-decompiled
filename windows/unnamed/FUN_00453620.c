// FUN_00453620  Windows 0x453620

int __thiscall FUN_00453620(int param_1,char *param_2,int param_3,int param_4)

{
  if (param_4 == -1) {
    param_4 = *(int *)(param_1 + 0xc);
  }
  param_4 = param_4 + -1;
  if (param_3 <= param_4) {
    do {
      if (*(char *)(*(int *)(param_1 + 4) + param_4) == *param_2) {
        return param_4;
      }
      param_4 = param_4 + -1;
    } while (param_3 <= param_4);
  }
  return -1;
}

