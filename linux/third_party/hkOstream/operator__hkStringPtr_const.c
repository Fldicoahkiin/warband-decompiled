// hkOstream::operator<<(hkStringPtr const&)  Linux 0x10fc010

/* hkOstream::TEMPNAMEPLACEHOLDERVALUE(hkStringPtr const&) */

hkOstream * __thiscall hkOstream::operator<<(hkOstream *this,hkStringPtr *param_1)

{
  long *plVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  if ((*(ulong *)param_1 & 0xfffffffffffffffe) == 0) {
    (**(code **)(**(long **)(this + 0x10) + 0x30))(*(long **)(this + 0x10),"(null)",6);
  }
  else {
    plVar1 = *(long **)(this + 0x10);
    pcVar2 = *(code **)(*plVar1 + 0x30);
    uVar3 = hkStringPtr::getLength(param_1);
    (*pcVar2)(plVar1,*(ulong *)param_1 & 0xfffffffffffffffe,uVar3);
  }
  return this;
}

