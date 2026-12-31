// FUN_004dec40  Windows 0x4dec40

void __thiscall FUN_004dec40(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0xc + *(int *)(param_1 + 0x8c) * 4) = *param_2;
  *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 1;
  return;
}

