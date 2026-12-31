// FUN_00542750  Windows 0x542750

int __fastcall FUN_00542750(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_004a5860(param_1 + 0x120);
  if (iVar1 == 0) {
    iVar1 = param_1 + 0x90;
  }
  return iVar1;
}

