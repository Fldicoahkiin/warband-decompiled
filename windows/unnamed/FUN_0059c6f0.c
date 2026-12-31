// FUN_0059c6f0  Windows 0x59c6f0

undefined4 __thiscall FUN_0059c6f0(int param_1,int param_2)

{
  if (param_2 < 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x140f0) + 0x2cc + param_2 * 0xfc8);
}

