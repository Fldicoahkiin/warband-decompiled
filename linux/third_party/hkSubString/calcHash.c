// hkSubString::calcHash() const  Linux 0x138f2f0

/* hkSubString::calcHash() const */

long __thiscall hkSubString::calcHash(hkSubString *this)

{
  char cVar1;
  long lVar2;
  char *pcVar3;
  
  pcVar3 = *(char **)this;
  if (*(char **)(this + 8) <= pcVar3) {
    return 0;
  }
  lVar2 = 0;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    lVar2 = (long)cVar1 + lVar2 * 0x1f;
  } while (pcVar3 != *(char **)(this + 8));
  return lVar2;
}

