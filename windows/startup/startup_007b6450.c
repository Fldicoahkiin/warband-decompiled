// FUN_007b6450  Windows 0x7b6450

void FUN_007b6450(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)&DAT_02d54098;
  iVar2 = 10;
  do {
    FUN_00452e40(puVar1);
    puVar1 = puVar1 + 0x2c;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  _atexit(FUN_007bd6f0);
  return;
}

