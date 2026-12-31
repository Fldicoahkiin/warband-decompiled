// FUN_006a6990  Windows 0x6a6990

void __thiscall FUN_006a6990(int param_1,undefined4 param_2)

{
  if (*(uint *)(param_1 + 0x150) == (*(uint *)(param_1 + 0x154) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x14c),4);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x14c) + *(int *)(param_1 + 0x150) * 4) = param_2;
  *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + 1;
  return;
}

