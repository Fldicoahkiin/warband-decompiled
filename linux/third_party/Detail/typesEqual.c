// hkReflect::Detail::typesEqual(hkClass const&, hkClass const&)  Linux 0x1380300

/* hkReflect::Detail::typesEqual(hkClass const&, hkClass const&) */

bool hkReflect::Detail::typesEqual(hkClass *param_1,hkClass *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  
  if (param_2 == (hkClass *)0x0) {
    return false;
  }
  bVar4 = true;
  if (param_1 != param_2) {
    pcVar2 = (char *)hkClass::getName(param_2);
    pcVar3 = (char *)hkClass::getName(param_1);
    iVar1 = hkString::strCmp(pcVar3,pcVar2);
    bVar4 = iVar1 == 0;
  }
  return bVar4;
}

