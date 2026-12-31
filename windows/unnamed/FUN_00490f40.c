// FUN_00490f40  Windows 0x490f40

int __fastcall FUN_00490f40(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x7b8);
  if (DAT_00dd8048 == 0) {
    if ((iVar1 < 0) || (7 < iVar1)) {
      return 7;
    }
  }
  else if ((iVar1 < 0) || (0xfa < iVar1)) {
    iVar1 = 0xfa;
  }
  return iVar1;
}

