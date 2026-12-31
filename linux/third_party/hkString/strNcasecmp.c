// hkString::strNcasecmp(char const*, char const*, int)  Linux 0x10ff3f0

/* hkString::strNcasecmp(char const*, char const*, int) */

undefined8 hkString::strNcasecmp(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  long lVar4;
  
  lVar4 = 0;
  do {
    if (((param_1[lVar4] == '\0') && (param_2[lVar4] == '\0')) || (param_3 <= (int)lVar4)) {
      return 0;
    }
    cVar2 = toLower(param_1[lVar4]);
    cVar3 = toLower(param_2[lVar4]);
    if (cVar2 < cVar3) {
      return 0xffffffff;
    }
    cVar2 = toLower(param_1[lVar4]);
    pcVar1 = param_2 + lVar4;
    lVar4 = lVar4 + 1;
    cVar3 = toLower(*pcVar1);
  } while (cVar2 <= cVar3);
  return 1;
}

