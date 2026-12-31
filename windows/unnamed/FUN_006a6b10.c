// FUN_006a6b10  Windows 0x6a6b10

void __thiscall FUN_006a6b10(int param_1,undefined4 param_2)

{
  if (*(uint *)(param_1 + 0x198) == (*(uint *)(param_1 + 0x19c) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x194),4);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x194) + *(int *)(param_1 + 0x198) * 4) = param_2;
  *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + 1;
  return;
}

