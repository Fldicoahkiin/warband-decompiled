// FUN_00542fc0  Windows 0x542fc0

int __fastcall FUN_00542fc0(int param_1)

{
  int iVar1;
  
  if (DAT_00a6f2d4 != '\0') {
    return param_1 + 0xa0;
  }
  if ((*(char *)(param_1 + 0x9c) == '\0') && (iVar1 = FUN_004a5860(param_1 + 0xa0), iVar1 != 0)) {
    return iVar1;
  }
  return param_1 + 0xc;
}

