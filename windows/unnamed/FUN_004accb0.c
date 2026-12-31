// FUN_004accb0  Windows 0x4accb0

int __thiscall FUN_004accb0(int *param_1,int *param_2)

{
  if ((char)param_1[0x18] == '\0') {
    if (param_1[0x1e] == 0) {
      FUN_0044e540(param_1);
    }
    else {
      FUN_0044dc40();
    }
  }
  return *param_2 * 0x21c + 0x84 + param_1[1];
}

