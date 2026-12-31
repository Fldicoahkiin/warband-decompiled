// FUN_006ac000  Windows 0x6ac000

void __thiscall FUN_006ac000(int param_1,int param_2,int param_3)

{
  if (param_3 != 0) {
    FUN_00644790();
  }
  if (*(int *)(param_1 + 0xe0 + param_2 * 4) != 0) {
    FUN_00644830();
  }
  *(int *)(param_1 + 0xe0 + param_2 * 4) = param_3;
  return;
}

