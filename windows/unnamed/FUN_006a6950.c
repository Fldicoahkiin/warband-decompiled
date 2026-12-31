// FUN_006a6950  Windows 0x6a6950

void __thiscall FUN_006a6950(int param_1,undefined4 param_2)

{
  if (*(uint *)(param_1 + 300) == (*(uint *)(param_1 + 0x130) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x128),4);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x128) + *(int *)(param_1 + 300) * 4) = param_2;
  *(int *)(param_1 + 300) = *(int *)(param_1 + 300) + 1;
  return;
}

