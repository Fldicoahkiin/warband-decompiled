// FUN_00541920  Windows 0x541920

undefined4 __thiscall FUN_00541920(int param_1,int param_2,int param_3)

{
  if (param_2 < 2) {
    return *(undefined4 *)(param_1 + 0x774 + (param_2 * 0x60 + param_3) * 4);
  }
  return *(undefined4 *)(param_1 + 0xad0 + (param_3 + param_2 * 10) * 4);
}

