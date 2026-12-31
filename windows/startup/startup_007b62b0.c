// FUN_007b62b0  Windows 0x7b62b0

void FUN_007b62b0(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00dd8718;
  for (iVar1 = 0x68; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0xffffffff;
    puVar2 = puVar2 + 1;
  }
  FUN_00588bd0();
  _atexit(FUN_007bd6a0);
  return;
}

