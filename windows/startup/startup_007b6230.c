// FUN_007b6230  Windows 0x7b6230

void FUN_007b6230(void)

{
  int iVar1;
  
  iVar1 = 0x1f;
  do {
    FUN_00452e40();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  _atexit(FUN_007bd660);
  return;
}

