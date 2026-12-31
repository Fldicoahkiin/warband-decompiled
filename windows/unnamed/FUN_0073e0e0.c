// FUN_0073e0e0  Windows 0x73e0e0

void __thiscall FUN_0073e0e0(int param_1,undefined4 param_2)

{
  if (*(uint *)(param_1 + 0x84) == (*(uint *)(param_1 + 0x88) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x80),4);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x80) + *(int *)(param_1 + 0x84) * 4) = param_2;
  *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
  return;
}

