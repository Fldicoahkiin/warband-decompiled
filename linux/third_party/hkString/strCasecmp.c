// hkString::strCasecmp(char const*, char const*)  Linux 0x10ff370

/* hkString::strCasecmp(char const*, char const*) */

undefined8 hkString::strCasecmp(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  
  do {
    if ((*param_1 == '\0') && (*param_2 == '\0')) {
      return 0;
    }
    cVar1 = toLower(*param_1);
    cVar2 = toLower(*param_2);
    if (cVar1 < cVar2) {
      return 0xffffffff;
    }
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    cVar2 = toLower(cVar1);
    cVar1 = *param_2;
    param_2 = param_2 + 1;
    cVar1 = toLower(cVar1);
  } while (cVar2 <= cVar1);
  return 1;
}

