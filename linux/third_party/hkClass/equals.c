// hkClass::equals(hkClass const*) const  Linux 0x10f3aa0

/* hkClass::equals(hkClass const*) const */

bool __thiscall hkClass::equals(hkClass *this,hkClass *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  
  if (param_1 == (hkClass *)0x0) {
    return false;
  }
  bVar4 = true;
  if (this != param_1) {
    pcVar2 = (char *)getName(param_1);
    pcVar3 = (char *)getName(this);
    iVar1 = hkString::strCmp(pcVar3,pcVar2);
    bVar4 = iVar1 == 0;
  }
  return bVar4;
}

