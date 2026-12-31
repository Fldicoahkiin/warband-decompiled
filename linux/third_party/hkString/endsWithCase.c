// hkString::endsWithCase(char const*, char const*)  Linux 0x10ffa60

/* hkString::endsWithCase(char const*, char const*) */

undefined8 hkString::endsWithCase(char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  
  uVar4 = strLen(param_1);
  uVar5 = strLen(param_2);
  iVar1 = (int)uVar5;
  if ((int)uVar4 < iVar1) {
    return 0;
  }
  if (0 < iVar1) {
    lVar6 = 0;
    do {
      iVar2 = tolower((int)param_1[lVar6 + ((int)uVar4 - iVar1)]);
      iVar3 = tolower((int)param_2[lVar6]);
      if (iVar2 != iVar3) {
        return 0;
      }
      lVar6 = lVar6 + 1;
    } while ((int)lVar6 < iVar1);
  }
  return 1;
}

