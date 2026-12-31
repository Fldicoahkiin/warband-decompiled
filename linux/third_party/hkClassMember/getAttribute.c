// hkClassMember::getAttribute(char const*) const  Linux 0x10f54a0

/* hkClassMember::getAttribute(char const*) const */

long __thiscall hkClassMember::getAttribute(hkClassMember *this,char *param_1)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  
  plVar1 = *(long **)(this + 0x20);
  if (plVar1 != (long *)0x0) {
    lVar3 = 0;
    iVar4 = 0;
    if (0 < (int)plVar1[1]) {
      do {
        iVar2 = hkString::strCmp(*(char **)(*plVar1 + lVar3),param_1);
        if (iVar2 == 0) {
          return *plVar1 + lVar3 + 8;
        }
        iVar4 = iVar4 + 1;
        lVar3 = lVar3 + 0x18;
      } while (iVar4 < (int)plVar1[1]);
    }
  }
  return 0;
}

