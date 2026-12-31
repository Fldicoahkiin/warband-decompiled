// hkOstream::operator<<(char const*)  Linux 0x10fb670

/* hkOstream::TEMPNAMEPLACEHOLDERVALUE(char const*) */

hkOstream * __thiscall hkOstream::operator<<(hkOstream *this,char *param_1)

{
  long *plVar1;
  code *pcVar2;
  ulong uVar3;
  
  plVar1 = *(long **)(this + 0x10);
  if (param_1 == (char *)0x0) {
    (**(code **)(*plVar1 + 0x30))(plVar1,"(null)",6);
  }
  else {
    pcVar2 = *(code **)(*plVar1 + 0x30);
    uVar3 = hkString::strLen(param_1);
    (*pcVar2)(plVar1,param_1,uVar3 & 0xffffffff);
  }
  return this;
}

