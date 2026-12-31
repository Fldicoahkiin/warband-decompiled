// FUN_006530c0  Windows 0x6530c0

void __thiscall FUN_006530c0(int param_1,undefined4 param_2)

{
  if (*(uint *)(param_1 + 0x18) == (*(uint *)(param_1 + 0x1c) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x14),4);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x18) * 4) = param_2;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  return;
}

