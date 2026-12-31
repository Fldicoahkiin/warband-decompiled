// hkSubString::operator==(hkSubString const&) const  Linux 0x138f180

/* hkSubString::TEMPNAMEPLACEHOLDERVALUE(hkSubString const&) const */

undefined8 __thiscall hkSubString::operator==(hkSubString *this,hkSubString *param_1)

{
  char *pcVar1;
  char *pcVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  
  pcVar1 = *(char **)this;
  pcVar2 = *(char **)param_1;
  if (pcVar1 == pcVar2) {
    return CONCAT71((int7)((ulong)*(long *)(param_1 + 8) >> 8),
                    *(long *)(this + 8) == *(long *)(param_1 + 8));
  }
  iVar5 = (int)*(undefined8 *)(param_1 + 8) - (int)pcVar2;
  if (iVar5 != (int)*(undefined8 *)(this + 8) - (int)pcVar1) {
    return 0;
  }
  if (iVar5 < 1) {
    return 1;
  }
  if (*pcVar1 == *pcVar2) {
    uVar4 = 0;
    do {
      if (uVar4 == iVar5 - 1) {
        return 1;
      }
      lVar3 = uVar4 + 1;
      uVar4 = uVar4 + 1;
    } while (pcVar1[lVar3] == pcVar2[uVar4]);
  }
  return 0;
}

