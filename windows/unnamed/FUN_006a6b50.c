// FUN_006a6b50  Windows 0x6a6b50

void __thiscall FUN_006a6b50(int param_1,undefined4 param_2)

{
  if (*(uint *)(param_1 + 0x144) == (*(uint *)(param_1 + 0x148) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x140),4);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x140) + *(int *)(param_1 + 0x144) * 4) = param_2;
  *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + 1;
  return;
}

