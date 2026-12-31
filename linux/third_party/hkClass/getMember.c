// hkClass::getMember(int) const  Linux 0x10f3d70

/* hkClass::getMember(int) const */

long __thiscall hkClass::getMember(hkClass *this,int param_1)

{
  hkClass *phVar1;
  int iVar2;
  
  iVar2 = getNumMembers(this);
  if (this != (hkClass *)0x0) {
    iVar2 = (param_1 - iVar2) + *(int *)(this + 0x30);
    phVar1 = this;
    while( true ) {
      if (-1 < iVar2) {
        return *(long *)(phVar1 + 0x28) + (long)iVar2 * 0x28;
      }
      phVar1 = *(hkClass **)(phVar1 + 8);
      if (phVar1 == (hkClass *)0x0) break;
      iVar2 = iVar2 + *(int *)(phVar1 + 0x30);
    }
  }
  return *(long *)(this + 0x28);
}

