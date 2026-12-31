// hkString::strCasecmp(char const*, char const*)  macOS 0x10080c330

undefined8 FUN_10080c330(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  
  while( true ) {
    cVar2 = *param_1;
    cVar1 = *param_2;
    if (cVar2 == '\0' && cVar1 == '\0') {
      return 0;
    }
    if ((byte)(cVar2 + 0xbfU) < 0x1a) {
      cVar2 = cVar2 + ' ';
    }
    if ((byte)(cVar1 + 0xbfU) < 0x1a) {
      cVar1 = cVar1 + ' ';
    }
    if (cVar2 < cVar1) break;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    if (cVar1 < cVar2) {
      return 1;
    }
  }
  return 0xffffffff;
}

