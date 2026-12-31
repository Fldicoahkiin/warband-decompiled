// hkDataClassDict::getNumMembers() const  Linux 0x1350080

/* hkDataClassDict::getNumMembers() const */

int __thiscall hkDataClassDict::getNumMembers(hkDataClassDict *this)

{
  long lVar1;
  int iVar2;
  
  iVar2 = *(int *)(this + 0x48);
  for (lVar1 = *(long *)(this + 0x28); lVar1 != 0; lVar1 = *(long *)(lVar1 + 0x28)) {
    iVar2 = iVar2 + *(int *)(lVar1 + 0x48);
  }
  return iVar2;
}

