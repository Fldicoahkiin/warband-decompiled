// FUN_006a68d0  Windows 0x6a68d0

void __thiscall FUN_006a68d0(int param_1,undefined4 param_2)

{
  if (*(uint *)(param_1 + 0x138) == (*(uint *)(param_1 + 0x13c) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x134),4);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x134) + *(int *)(param_1 + 0x138) * 4) = param_2;
  *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + 1;
  return;
}

