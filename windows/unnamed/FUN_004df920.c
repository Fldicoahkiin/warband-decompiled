// FUN_004df920  Windows 0x4df920

undefined4 __fastcall FUN_004df920(int param_1)

{
  if ((*(uint *)(*(int *)(param_1 + 0x1c) * 0x2f4 + 0x120 + *(int *)(param_1 + 4)) & 0x10000) == 0)
  {
    return *(undefined4 *)(DAT_008b82a0 + 0x6e0);
  }
  return *(undefined4 *)(param_1 + 0xc);
}

