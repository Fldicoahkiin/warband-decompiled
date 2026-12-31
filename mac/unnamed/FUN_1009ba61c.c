// FUN_1009ba61c  macOS 0x1009ba61c

ulong FUN_1009ba61c(undefined8 param_1)

{
  char cVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = (long)DAT_1037df818;
  if (0 < lVar3) {
    lVar4 = DAT_1037df810 + 0xa8;
    uVar2 = 0;
    do {
      cVar1 = FUN_100ab18fe(lVar4,param_1);
      if (cVar1 != '\0') {
        return uVar2 & 0xffffffff;
      }
      uVar2 = uVar2 + 1;
      lVar4 = lVar4 + 0x168;
    } while ((long)uVar2 < lVar3);
  }
  return 0xffffffff;
}

