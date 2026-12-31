// hkStringBuf::startsWith(char const*) const  Linux 0x1100240

/* hkStringBuf::startsWith(char const*) const */

bool __thiscall hkStringBuf::startsWith(hkStringBuf *this,char *param_1)

{
  char *pcVar1;
  char cVar2;
  long lVar3;
  
  cVar2 = **(char **)this;
  if (cVar2 == '\0') {
    cVar2 = *param_1;
  }
  else {
    if (*param_1 != '\0') {
      if (cVar2 == *param_1) {
        lVar3 = 1;
        do {
          cVar2 = (*(char **)this)[lVar3];
          if (cVar2 == '\0') {
            return param_1[lVar3] == '\0';
          }
          pcVar1 = param_1 + lVar3;
          if (*pcVar1 == '\0') goto LAB_01100288;
          lVar3 = lVar3 + 1;
        } while (cVar2 == *pcVar1);
      }
      return false;
    }
LAB_01100288:
    cVar2 = '\0';
  }
  return cVar2 == '\0';
}

