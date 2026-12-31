// FUN_007b6450  Windows 0x7b6450

void FUN_007b6450(void)

{
  int iVar1;
  
  iVar1 = 10;
  do {
    FUN_00452e40();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  _atexit(FUN_007bd6f0);
  return;
}

