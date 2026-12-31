// Basic_game::is_valid_username(rglString const&)  macOS 0x100ab4040

undefined8 FUN_100ab4040(long param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  
  iVar2 = *(int *)(param_1 + 0x14);
  if ((long)iVar2 < 0x32) {
    uVar3 = 1;
    if (0 < iVar2) {
      lVar4 = 0;
      do {
        cVar1 = *(char *)(*(long *)(param_1 + 8) + lVar4);
        if ((((0x19 < (byte)(cVar1 + 0x9fU)) && (0x19 < (byte)(cVar1 + 0xbfU))) &&
            (9 < (byte)(cVar1 - 0x30U))) &&
           (((0x35 < (byte)(cVar1 - 0x2aU) ||
             ((0x2a000000000009U >> ((ulong)(byte)(cVar1 - 0x2aU) & 0x3f) & 1) == 0)) &&
            (cVar1 != '~')))) goto LAB_100ab40a8;
        lVar4 = lVar4 + 1;
      } while (lVar4 < iVar2);
    }
  }
  else {
LAB_100ab40a8:
    uVar3 = 0;
  }
  return uVar3;
}

