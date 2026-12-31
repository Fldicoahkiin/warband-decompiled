// FUN_006a6b90  Windows 0x6a6b90

void __thiscall FUN_006a6b90(int param_1,undefined4 param_2)

{
  if (*(uint *)(param_1 + 0x1a4) == (*(uint *)(param_1 + 0x1a8) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x1a0),4);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x1a0) + *(int *)(param_1 + 0x1a4) * 4) = param_2;
  *(int *)(param_1 + 0x1a4) = *(int *)(param_1 + 0x1a4) + 1;
  return;
}

