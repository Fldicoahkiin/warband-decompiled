// CstringArrayImplementation::setString(int, char const*)  Linux 0x1351af0

/* CstringArrayImplementation::setString(int, char const*) */

void __thiscall
CstringArrayImplementation::setString(CstringArrayImplementation *this,int param_1,char *param_2)

{
  long lVar1;
  undefined8 uVar2;
  
  hkString::strFree(*(char **)(*(long *)(this + 0x10) + (long)param_1 * 8));
  lVar1 = *(long *)(this + 0x10);
  uVar2 = 0;
  if (param_2 != (char *)0x0) {
    uVar2 = hkString::strDup(param_2);
  }
  *(undefined8 *)((long)param_1 * 8 + lVar1) = uVar2;
  return;
}

