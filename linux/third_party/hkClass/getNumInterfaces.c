// hkClass::getNumInterfaces() const  Linux 0x10f3ba0

/* hkClass::getNumInterfaces() const */

int __thiscall hkClass::getNumInterfaces(hkClass *this)

{
  long lVar1;
  int iVar2;
  
  iVar2 = *(int *)(this + 0x14);
  for (lVar1 = *(long *)(this + 8); lVar1 != 0; lVar1 = *(long *)(lVar1 + 8)) {
    iVar2 = iVar2 + *(int *)(lVar1 + 0x14);
  }
  return iVar2;
}

