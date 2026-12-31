// FUN_007b64e0  Windows 0x7b64e0

void FUN_007b64e0(void)

{
  int iVar1;
  
  iVar1 = 0x29;
  do {
    FUN_00452e40();
    FUN_00452e40();
    FUN_00452e40();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  _atexit(FUN_007bd720);
  return;
}

