// FUN_006b1530  Windows 0x6b1530

void __thiscall FUN_006b1530(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(char *)(param_1 + 10) = (*(char *)(param_1 + 9) + *(char *)(param_1 + 8) + '\x05') * '\x04';
  }
  return;
}

