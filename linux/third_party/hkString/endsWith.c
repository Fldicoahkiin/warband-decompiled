// hkString::endsWith(char const*, char const*)  Linux 0x10ff9f0

/* hkString::endsWith(char const*, char const*) */

undefined8 hkString::endsWith(char *param_1,char *param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  
  uVar3 = strLen(param_1);
  uVar4 = strLen(param_2);
  iVar2 = (int)uVar4;
  if (iVar2 <= (int)uVar3) {
    if (iVar2 < 1) {
      return 1;
    }
    if (param_1[(int)uVar3 - iVar2] == *param_2) {
      uVar5 = 0;
      do {
        if (uVar5 == iVar2 - 1) {
          return 1;
        }
        lVar1 = uVar5 + 1;
        uVar5 = uVar5 + 1;
      } while ((param_1 + ((int)uVar3 - iVar2))[lVar1] == param_2[uVar5]);
    }
  }
  return 0;
}

