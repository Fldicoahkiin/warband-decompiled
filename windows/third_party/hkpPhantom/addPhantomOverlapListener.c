// hkpPhantom::addPhantomOverlapListener(hkpPhantomOverlapListener*)  Windows 0x6b3e30

void __thiscall FUN_006b3e30(int param_1,undefined4 param_2)

{
  if (*(uint *)(param_1 + 0x8c) == (*(uint *)(param_1 + 0x90) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x88),4);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x88) + *(int *)(param_1 + 0x8c) * 4) = param_2;
  *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 1;
  return;
}

