// hkClass::isSuperClass(hkClass const&) const  Linux 0x10f3b40

/* hkClass::isSuperClass(hkClass const&) const */

undefined8 __thiscall hkClass::isSuperClass(hkClass *this,hkClass *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  while( true ) {
    if (param_1 == (hkClass *)0x0) {
      return 0;
    }
    pcVar2 = (char *)getName(this);
    pcVar3 = (char *)getName(param_1);
    iVar1 = hkString::strCmp(pcVar3,pcVar2);
    if (iVar1 == 0) break;
    param_1 = (hkClass *)getParent(param_1);
  }
  return 1;
}

