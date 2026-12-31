// FUN_00543710  Windows 0x543710

int __fastcall FUN_00543710(int param_1)

{
  int iVar1;
  
  if ((*(char *)(param_1 + 0x90) == '\0') && (iVar1 = FUN_004a5860(param_1 + 0x94), iVar1 != 0)) {
    return iVar1;
  }
  return param_1;
}

