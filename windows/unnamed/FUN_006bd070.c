// FUN_006bd070  Windows 0x6bd070

void __thiscall FUN_006bd070(int param_1,undefined1 *param_2)

{
  if ((*(int *)(param_1 + 0x18) == 0) || (*(char *)(param_1 + 0x20) == '\0')) {
    *param_2 = 0;
    return;
  }
  *param_2 = 1;
  return;
}

