// hkClass::getEnum(int) const  Linux 0x10f3c10

/* hkClass::getEnum(int) const */

long __thiscall hkClass::getEnum(hkClass *this,int param_1)

{
  hkClass *phVar1;
  int iVar2;
  
  iVar2 = getNumEnums(this);
  if (this != (hkClass *)0x0) {
    iVar2 = (param_1 - iVar2) + *(int *)(this + 0x20);
    phVar1 = this;
    while( true ) {
      if (-1 < iVar2) {
        return *(long *)(phVar1 + 0x18) + (long)iVar2 * 0x28;
      }
      phVar1 = *(hkClass **)(phVar1 + 8);
      if (phVar1 == (hkClass *)0x0) break;
      iVar2 = iVar2 + *(int *)(phVar1 + 0x20);
    }
  }
  return *(long *)(this + 0x18);
}

