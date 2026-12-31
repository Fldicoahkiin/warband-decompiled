// hkString::endsWithCase(char const*, char const*)  Linux 0x10ffa60

/* hkString::endsWithCase(char const*, char const*) */

undefined8 hkString::endsWithCase(char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  
  iVar1 = strLen(param_1);
  iVar2 = strLen(param_2);
  if (iVar1 < iVar2) {
    return 0;
  }
  if (0 < iVar2) {
    lVar5 = 0;
    do {
      iVar3 = tolower((int)param_1[lVar5 + (iVar1 - iVar2)]);
      iVar4 = tolower((int)param_2[lVar5]);
      if (iVar3 != iVar4) {
        return 0;
      }
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < iVar2);
  }
  return 1;
}

