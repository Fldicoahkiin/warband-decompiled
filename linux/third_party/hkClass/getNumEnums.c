// hkClass::getNumEnums() const  Linux 0x10f3bf0

/* hkClass::getNumEnums() const */

int __thiscall hkClass::getNumEnums(hkClass *this)

{
  long lVar1;
  int iVar2;
  
  iVar2 = *(int *)(this + 0x20);
  for (lVar1 = *(long *)(this + 8); lVar1 != 0; lVar1 = *(long *)(lVar1 + 8)) {
    iVar2 = iVar2 + *(int *)(lVar1 + 0x20);
  }
  return iVar2;
}

