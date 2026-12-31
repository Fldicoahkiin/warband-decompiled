// rglString::search_char(char const&, int) const  Windows 0x4535f0

int __thiscall FUN_004535f0(int param_1,char *param_2,int param_3)

{
  if (param_3 < *(int *)(param_1 + 0xc)) {
    do {
      if (*(char *)(*(int *)(param_1 + 4) + param_3) == *param_2) {
        return param_3;
      }
      param_3 = param_3 + 1;
    } while (param_3 < *(int *)(param_1 + 0xc));
  }
  return -1;
}

