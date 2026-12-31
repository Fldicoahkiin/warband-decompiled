// FUN_00454aa0  Windows 0x454aa0

undefined4 __fastcall FUN_00454aa0(int param_1)

{
  if (*(int *)(param_1 + 0xa8) == 1) {
    return *(undefined4 *)(param_1 + 0xd4);
  }
  return *(undefined4 *)(param_1 + 0xd0);
}

