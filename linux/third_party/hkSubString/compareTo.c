// hkSubString::compareTo(hkSubString const&) const  Linux 0x138f360

/* hkSubString::compareTo(hkSubString const&) const */

undefined8 __thiscall hkSubString::compareTo(hkSubString *this,hkSubString *param_1)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  
  pcVar1 = *(char **)this;
  pcVar3 = *(char **)param_1;
  iVar4 = (int)*(undefined8 *)(this + 8) - (int)pcVar1;
  iVar2 = (int)*(undefined8 *)(param_1 + 8) - (int)pcVar3;
  iVar5 = iVar4;
  if (iVar2 <= iVar4) {
    iVar5 = iVar2;
  }
  pcVar6 = pcVar1 + iVar5;
  if (pcVar1 < pcVar6) {
    do {
      if (*pcVar1 != *pcVar3) {
        if (*pcVar1 < *pcVar3) {
          return 0xffffffff;
        }
        return 1;
      }
      pcVar1 = pcVar1 + 1;
      pcVar3 = pcVar3 + 1;
    } while (pcVar1 != pcVar6);
  }
  if (iVar4 == iVar2) {
    return 0;
  }
  if (iVar4 < iVar2) {
    return 0xffffffff;
  }
  return 1;
}

