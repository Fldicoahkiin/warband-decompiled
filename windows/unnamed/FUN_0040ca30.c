// FUN_0040ca30  Windows 0x40ca30

byte FUN_0040ca30(void)

{
  char cVar1;
  
  cVar1 = FUN_00453050(&DAT_007c0bb0);
  if ((cVar1 != '\0') || (cVar1 = FUN_00453050(&DAT_007c0bac), cVar1 != '\0')) {
    return 0xcc;
  }
  cVar1 = FUN_00453050(&DAT_007c0ba8);
  if (cVar1 == '\0') {
    cVar1 = FUN_00453050(&DAT_007c0ba4);
    if (cVar1 != '\0') {
      return 0x86;
    }
    cVar1 = FUN_00453050(&DAT_007c0ba0);
    if (cVar1 != '\0') {
      return 0x88;
    }
    cVar1 = FUN_00453050(&DAT_007c0b9c);
    if (cVar1 != '\0') {
      return 0xee;
    }
    cVar1 = FUN_00453050(&DAT_007c0b98);
    if ((cVar1 == '\0') && (cVar1 = FUN_00453050(&DAT_007c0b94), cVar1 == '\0')) {
      cVar1 = FUN_00453050(&DAT_007c0b90);
      if (cVar1 != '\0') {
        return 0xa1;
      }
      cVar1 = FUN_00453050(&DAT_007c0b8c);
      if ((cVar1 == '\0') && (cVar1 = FUN_00453050(&DAT_007c0b88), cVar1 == '\0')) {
        cVar1 = FUN_00453050(&DAT_007c0b84);
        if (cVar1 != '\0') {
          return 0xba;
        }
        cVar1 = FUN_00453050(&DAT_007c0b80);
        if ((cVar1 == '\0') && (cVar1 = FUN_00453050(&DAT_007c0b7c), cVar1 == '\0')) {
          cVar1 = FUN_00453050(&DAT_007c0b78);
          if (cVar1 != '\0') {
            return 0xb1;
          }
          cVar1 = FUN_00453050(&DAT_007c0b74);
          if ((cVar1 != '\0') || (cVar1 = FUN_00453050(&DAT_007c0b70), cVar1 != '\0')) {
            return 0xee;
          }
          cVar1 = FUN_00453050(&DAT_007c0b6c);
          if (cVar1 != '\0') {
            return 0;
          }
          cVar1 = FUN_00453050(&DAT_007c0b68);
          if (cVar1 != '\0') {
            return 0;
          }
          cVar1 = FUN_00453050(&DAT_007c0b64);
          if (cVar1 != '\0') {
            return 0;
          }
          cVar1 = FUN_00453050(&DAT_007c0b60);
          if ((cVar1 != '\0') || (cVar1 = FUN_00453050(&DAT_007c0b5c), cVar1 != '\0')) {
            return 0x80;
          }
          cVar1 = FUN_00453050(&DAT_007c0b58);
          if (cVar1 != '\0') {
            return 0x81;
          }
          cVar1 = FUN_00453050(&DAT_007c0b54);
          if ((cVar1 != '\0') || (cVar1 = FUN_00453050(&DAT_007c0b50), cVar1 != '\0')) {
            return 0xba;
          }
          cVar1 = FUN_00453050(&DAT_007c0b4c);
          if (cVar1 != '\0') {
            return 0xcc;
          }
          cVar1 = FUN_00453050(&DAT_007c0b48);
          if (cVar1 != '\0') {
            return 0;
          }
          cVar1 = FUN_00453050(&DAT_007c0b44);
          if (cVar1 != '\0') {
            return 0;
          }
          cVar1 = FUN_00453050(&DAT_007c0b40);
          if (cVar1 != '\0') {
            return 0;
          }
          cVar1 = FUN_00453050(&DAT_007c0b3c);
          if (cVar1 != '\0') {
            return 0xee;
          }
          cVar1 = FUN_00453050(&DAT_007c0b38);
          if (cVar1 != '\0') {
            return 0;
          }
          cVar1 = FUN_00453050(&DAT_007c0b34);
          if (cVar1 != '\0') {
            return 0xee;
          }
          cVar1 = FUN_00453050(&DAT_007c0b30);
          if (cVar1 != '\0') {
            return 0xcc;
          }
          cVar1 = FUN_00453050(&DAT_007c0b2c);
          if (cVar1 != '\0') {
            return 0xee;
          }
          cVar1 = FUN_00453050(&DAT_007c0b28);
          if (cVar1 != '\0') {
            return 0xee;
          }
          cVar1 = FUN_00453050(&DAT_007c0b24);
          if (cVar1 != '\0') {
            return 0xee;
          }
          cVar1 = FUN_00453050(&DAT_007c0b20);
          if (cVar1 != '\0') {
            return 0xcc;
          }
          cVar1 = FUN_00453050(&DAT_007c0b1c);
          if (cVar1 != '\0') {
            return 0;
          }
          cVar1 = FUN_00453050(&DAT_007c0b18);
          if (cVar1 == '\0') {
            cVar1 = FUN_00453050(&DAT_007c0b14);
            return -(cVar1 != '\0') & 0xcc;
          }
          return 0xa2;
        }
      }
    }
  }
  return 0;
}

