// hkString::endsWith(char const*, char const*)  Linux 0x10ff9f0

/* hkString::endsWith(char const*, char const*) */

undefined8 hkString::endsWith(char *param_1,char *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  
  iVar2 = strLen(param_1);
  iVar3 = strLen(param_2);
  if (iVar3 <= iVar2) {
    if (iVar3 < 1) {
      return 1;
    }
    if (param_1[iVar2 - iVar3] == *param_2) {
      uVar4 = 0;
      do {
        if (uVar4 == iVar3 - 1) {
          return 1;
        }
        lVar1 = uVar4 + 1;
        uVar4 = uVar4 + 1;
      } while ((param_1 + (iVar2 - iVar3))[lVar1] == param_2[uVar4]);
    }
  }
  return 0;
}

