// hkStringBuf::startsWithCase(char const*) const  Linux 0x11002b0

/* hkStringBuf::startsWithCase(char const*) const */

undefined8 __thiscall hkStringBuf::startsWithCase(hkStringBuf *this,char *param_1)

{
  long lVar1;
  char cVar2;
  char cVar3;
  
  cVar3 = **(char **)this;
  if (cVar3 == '\0') {
    return 1;
  }
  cVar2 = *param_1;
  if (cVar2 == '\0') {
    return 1;
  }
  lVar1 = 0;
  do {
    if ((byte)(cVar3 + 0xbfU) < 0x1a) {
      cVar3 = cVar3 + ' ';
    }
    if ((byte)(cVar2 + 0xbfU) < 0x1a) {
      cVar2 = cVar2 + ' ';
    }
    if (cVar3 != cVar2) {
      return 0;
    }
    cVar3 = (*(char **)this)[lVar1 + 1];
    if (cVar3 == '\0') {
      return 1;
    }
    lVar1 = lVar1 + 1;
    cVar2 = param_1[lVar1];
  } while (cVar2 != '\0');
  return 1;
}

