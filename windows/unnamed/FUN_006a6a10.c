// FUN_006a6a10  Windows 0x6a6a10

void __thiscall FUN_006a6a10(int param_1,undefined4 param_2)

{
  if (*(uint *)(param_1 + 0x15c) == (*(uint *)(param_1 + 0x160) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x158),4);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x158) + *(int *)(param_1 + 0x15c) * 4) = param_2;
  *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x15c) + 1;
  return;
}

