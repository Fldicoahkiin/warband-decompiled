// hkClass::getNumMembers() const  Linux 0x10f3d50

/* hkClass::getNumMembers() const */

int __thiscall hkClass::getNumMembers(hkClass *this)

{
  long lVar1;
  int iVar2;
  
  iVar2 = *(int *)(this + 0x30);
  for (lVar1 = *(long *)(this + 8); lVar1 != 0; lVar1 = *(long *)(lVar1 + 8)) {
    iVar2 = iVar2 + *(int *)(lVar1 + 0x30);
  }
  return iVar2;
}

