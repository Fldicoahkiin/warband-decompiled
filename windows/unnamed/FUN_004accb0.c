// FUN_004accb0  Windows 0x4accb0

int __thiscall FUN_004accb0(int param_1,int *param_2)

{
  if (*(char *)(param_1 + 0x60) == '\0') {
    if (*(int *)(param_1 + 0x78) == 0) {
      FUN_0044e540();
    }
    else {
      FUN_0044dc40();
    }
  }
  return *param_2 * 0x21c + 0x84 + *(int *)(param_1 + 4);
}

