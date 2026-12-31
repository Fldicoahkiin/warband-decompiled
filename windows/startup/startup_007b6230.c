// FUN_007b6230  Windows 0x7b6230

void FUN_007b6230(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)&DAT_00dcf728;
  iVar2 = 0x1f;
  do {
    FUN_00452e40(puVar1);
    puVar1 = puVar1 + 0x24;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  _atexit(FUN_007bd660);
  return;
}

