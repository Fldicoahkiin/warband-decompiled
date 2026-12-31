// FUN_007b63a0  Windows 0x7b63a0

void FUN_007b63a0(void)

{
  int iVar1;
  
  iVar1 = 0x2a;
  do {
    FUN_00452e40();
    FUN_00452e40();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  _atexit(FUN_007bd6b0);
  return;
}

