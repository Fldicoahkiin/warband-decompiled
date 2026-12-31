// FUN_006a6ad0  Windows 0x6a6ad0

void __thiscall FUN_006a6ad0(int param_1,undefined4 param_2)

{
  if (*(uint *)(param_1 + 0x180) == (*(uint *)(param_1 + 0x184) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x17c),4);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x17c) + *(int *)(param_1 + 0x180) * 4) = param_2;
  *(int *)(param_1 + 0x180) = *(int *)(param_1 + 0x180) + 1;
  return;
}

