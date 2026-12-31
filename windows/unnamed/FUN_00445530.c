// FUN_00445530  Windows 0x445530

undefined4 __fastcall FUN_00445530(int param_1)

{
  if ((*(int *)(param_1 + 0x11c) - *(int *)(param_1 + 0x118) >> 2 == 0) ||
     ((*(uint *)(**(int **)(param_1 + 0x118) + 8) & 0x40000) == 0)) {
    return 0;
  }
  return 1;
}

