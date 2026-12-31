// FUN_0049f120  Windows 0x49f120

int __fastcall FUN_0049f120(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x7bc);
  if (iVar1 < 0) {
    if (-1 < *(int *)(param_1 + 0x298)) {
      return *(int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x2cc + *(int *)(param_1 + 0x298) * 0xfc8);
    }
    iVar1 = 0;
  }
  return iVar1;
}

