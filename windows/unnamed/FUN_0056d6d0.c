// FUN_0056d6d0  Windows 0x56d6d0

void FUN_0056d6d0(void)

{
  char cVar1;
  int iVar2;
  
  if (DAT_02dab8c4 == '\0') {
    FUN_004014e0(1);
    cVar1 = FUN_0046b650();
    if (cVar1 != '\0') {
      FUN_0046b630(DAT_008613dd);
    }
    DAT_02dab8c4 = '\x01';
    iVar2 = FUN_00401ec0();
    if (iVar2 < 0) {
      FUN_00401550(0x8200000c,1);
    }
    iVar2 = FUN_00402b30();
    if (iVar2 < 0) {
      FUN_00401550(0x8200000c,1);
    }
    if (cVar1 != '\0') {
      FUN_0046b610(DAT_008613dd);
    }
    FUN_004014e0(0);
  }
  DAT_008b84b0 = 1;
  DAT_008b85a8 = 0;
  return;
}

