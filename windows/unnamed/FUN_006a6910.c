// FUN_006a6910  Windows 0x6a6910

void __thiscall FUN_006a6910(int param_1,undefined4 param_2)

{
  if (*(uint *)(param_1 + 0x120) == (*(uint *)(param_1 + 0x124) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x11c),4);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x11c) + *(int *)(param_1 + 0x120) * 4) = param_2;
  *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + 1;
  return;
}

