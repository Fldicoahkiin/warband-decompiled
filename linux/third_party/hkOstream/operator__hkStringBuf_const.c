// hkOstream::operator<<(hkStringBuf const&)  Linux 0x10fc0a0

/* hkOstream::TEMPNAMEPLACEHOLDERVALUE(hkStringBuf const&) */

hkOstream * __thiscall hkOstream::operator<<(hkOstream *this,hkStringBuf *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0x10);
  if (*(long *)param_1 == 0) {
    (**(code **)(*plVar1 + 0x30))(plVar1,"(null)",6);
    return this;
  }
  (**(code **)(*plVar1 + 0x30))(plVar1,*(long *)param_1,*(int *)(param_1 + 8) + -1);
  return this;
}

