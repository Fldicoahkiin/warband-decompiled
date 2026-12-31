// hkStringBuf::indexOfCase(char const*) const  Linux 0x11000d0

/* hkStringBuf::indexOfCase(char const*) const */

int __thiscall hkStringBuf::indexOfCase(hkStringBuf *this,char *param_1)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  char *pcVar6;
  
  pcVar1 = *(char **)this;
  if (*pcVar1 == '\0') {
    return -1;
  }
  iVar2 = 0;
  if (*param_1 != '\0') {
    pcVar6 = pcVar1;
    while( true ) {
      lVar5 = 0;
      cVar4 = *param_1;
      while( true ) {
        cVar3 = pcVar6[lVar5];
        if ((byte)(cVar3 + 0xbfU) < 0x1a) {
          cVar3 = cVar3 + ' ';
        }
        if ((byte)(cVar4 + 0xbfU) < 0x1a) {
          cVar4 = cVar4 + ' ';
        }
        if (cVar3 != cVar4) break;
        lVar5 = lVar5 + 1;
        cVar4 = param_1[lVar5];
        if (cVar4 == '\0') {
          return iVar2;
        }
      }
      pcVar6 = pcVar6 + 1;
      if (*pcVar6 == '\0') break;
      iVar2 = (int)pcVar6 - (int)pcVar1;
    }
    iVar2 = -1;
  }
  return iVar2;
}

