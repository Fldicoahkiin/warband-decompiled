// FUN_007b63a0  Windows 0x7b63a0

void FUN_007b63a0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)&DAT_01d9ade8;
  iVar2 = 0x2a;
  do {
    FUN_00452e40(puVar1);
    FUN_00452e40(puVar1 + 0x24);
    puVar1 = puVar1 + 0x4a;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  _atexit(FUN_007bd6b0);
  return;
}

