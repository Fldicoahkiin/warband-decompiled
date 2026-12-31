// FUN_006a6a90  Windows 0x6a6a90

void __thiscall FUN_006a6a90(int param_1,undefined4 param_2)

{
  if (*(uint *)(param_1 + 0x18c) == (*(uint *)(param_1 + 400) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x188),4);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x188) + *(int *)(param_1 + 0x18c) * 4) = param_2;
  *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
  return;
}

