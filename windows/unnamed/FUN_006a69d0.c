// FUN_006a69d0  Windows 0x6a69d0

void __thiscall FUN_006a69d0(int param_1,undefined4 param_2)

{
  if (*(uint *)(param_1 + 0x174) == (*(uint *)(param_1 + 0x178) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x170),4);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x170) + *(int *)(param_1 + 0x174) * 4) = param_2;
  *(int *)(param_1 + 0x174) = *(int *)(param_1 + 0x174) + 1;
  return;
}

