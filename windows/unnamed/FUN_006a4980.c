// FUN_006a4980  Windows 0x6a4980

void __thiscall FUN_006a4980(int param_1,undefined1 *param_2)

{
  if ((*(char *)(param_1 + 0xe8) == '\x05') || (*(char *)(param_1 + 0xe8) == '\x04')) {
    *param_2 = 1;
    return;
  }
  *param_2 = 0;
  return;
}

