// hkString::beginsWithCase(char const*, char const*)  Linux 0x10ff980

/* hkString::beginsWithCase(char const*, char const*) */

undefined8 hkString::beginsWithCase(char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  char cVar4;
  long lVar5;
  
  cVar4 = *param_2;
  if (cVar4 != '\0') {
    lVar3 = 0;
    lVar5 = 1;
    while( true ) {
      iVar1 = tolower((int)param_1[lVar3]);
      iVar2 = tolower((int)cVar4);
      if (iVar1 != iVar2) {
        return 0;
      }
      cVar4 = param_2[lVar5];
      if (cVar4 == '\0') break;
      lVar3 = lVar5;
      lVar5 = lVar5 + 1;
    }
  }
  return 1;
}

