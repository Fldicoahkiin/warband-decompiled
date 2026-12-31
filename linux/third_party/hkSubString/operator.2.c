// hkSubString::operator==(char const*) const  Linux 0x138f200

/* hkSubString::TEMPNAMEPLACEHOLDERVALUE(char const*) const */

undefined8 __thiscall hkSubString::operator==(hkSubString *this,char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  
  pcVar2 = *(char **)this;
  pcVar1 = *(char **)(this + 8);
  if ((pcVar2 < pcVar1) && (cVar3 = *param_1, cVar3 != '\0')) {
    while (cVar3 == *pcVar2) {
      pcVar2 = pcVar2 + 1;
      param_1 = param_1 + 1;
      if (pcVar2 == pcVar1) goto LAB_0138f241;
      cVar3 = *param_1;
      if (cVar3 == '\0') {
        return 0;
      }
    }
  }
  else if (pcVar1 == pcVar2) {
LAB_0138f241:
    return CONCAT71((int7)((ulong)pcVar2 >> 8),*param_1 == '\0');
  }
  return 0;
}

