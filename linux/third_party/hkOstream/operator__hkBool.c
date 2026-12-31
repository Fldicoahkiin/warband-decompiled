// hkOstream::operator<<(hkBool)  Linux 0x10fb5d0

/* hkOstream::TEMPNAMEPLACEHOLDERVALUE(hkBool) */

hkOstream * __thiscall hkOstream::operator<<(hkOstream *this,char param_2)

{
  long *plVar1;
  code *pcVar2;
  char *pcVar3;
  ulong uVar4;
  
  pcVar3 = "&hidden=true";
  if (param_2 == '\0') {
    pcVar3 = "&hidden=false";
  }
  plVar1 = *(long **)(this + 0x10);
  pcVar2 = *(code **)(*plVar1 + 0x30);
  uVar4 = hkString::strLen(pcVar3 + 8);
  (*pcVar2)(plVar1,pcVar3 + 8,uVar4 & 0xffffffff);
  return this;
}

