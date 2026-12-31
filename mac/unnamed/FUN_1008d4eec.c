// FUN_1008d4eec  macOS 0x1008d4eec

void FUN_1008d4eec(void)

{
  ulong uVar1;
  long lVar2;
  
  if (DAT_10145c050 != (void *)0x0) {
    operator_delete__(DAT_10145c050);
  }
  uVar1 = (ulong)DAT_10145c048;
  DAT_10145c050 = operator_new__(uVar1);
  lVar2 = 0x12;
  if (DAT_10145c060[1] == 1) {
    lVar2 = 0x312;
  }
  _memcpy(DAT_10145c050,DAT_10145c060 + lVar2 + (ulong)*DAT_10145c060,uVar1);
  return;
}

