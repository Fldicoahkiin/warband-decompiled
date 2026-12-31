// FUN_0041c530  Windows 0x41c530

void __fastcall FUN_0041c530(int param_1)

{
  if (*(char *)(param_1 + 0x1e9) == '\0') {
    FUN_0041b700(*(int *)(param_1 + 0xa0) + 0x198);
    FUN_0041b850(*(int *)(param_1 + 0xa0) + 0x1a8);
    FUN_0041b9d0(*(int *)(param_1 + 0xa0) + 0x1b8);
    FUN_0041c3b0(*(int *)(param_1 + 0xa0) + 0x1c8);
    FUN_0041bf20(*(int *)(param_1 + 0xa0) + 0x20c);
    *(undefined1 *)(param_1 + 0x1e9) = 1;
  }
  return;
}

