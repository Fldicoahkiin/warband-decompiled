// FUN_007b64e0  Windows 0x7b64e0

void FUN_007b64e0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0x29;
  puVar1 = (undefined4 *)&DAT_02da3500;
  do {
    FUN_00452e40(puVar1 + -0x48);
    FUN_00452e40(puVar1 + -0x24);
    FUN_00452e40(puVar1);
    puVar1 = puVar1 + 0x71;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  _atexit(FUN_007bd720);
  return;
}

