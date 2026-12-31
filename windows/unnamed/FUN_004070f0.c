// FUN_004070f0  Windows 0x4070f0

int __fastcall FUN_004070f0(int param_1)

{
  if (*(uint *)(param_1 + 0x24) < 0x10) {
    return param_1 + 0x10;
  }
  return *(int *)(param_1 + 0x10);
}

