// hkpPhantom::addPhantomListener(hkpPhantomListener*)  Windows 0x6b3df0

void __thiscall FUN_006b3df0(int param_1,undefined4 param_2)

{
  if (*(uint *)(param_1 + 0x98) == (*(uint *)(param_1 + 0x9c) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x94),4);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x94) + *(int *)(param_1 + 0x98) * 4) = param_2;
  *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
  return;
}

