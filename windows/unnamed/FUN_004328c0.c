// FUN_004328c0  Windows 0x4328c0

undefined4 __fastcall FUN_004328c0(int param_1)

{
  if (((*(uint *)(param_1 + 0x150) & 0x400) == 0) || ((*(uint *)(param_1 + 0x134) & 0x20000) == 0))
  {
    return 0;
  }
  return 1;
}

