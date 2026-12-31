// hkgpMesh::countParts() const  Linux 0x13d87a0

/* hkgpMesh::countParts() const */

int __thiscall hkgpMesh::countParts(hkgpMesh *this)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  
  plVar3 = *(long **)(this + 0x30);
  if (plVar3 == (long *)0x0) {
    return 0;
  }
  iVar2 = -1;
  do {
    plVar1 = plVar3 + 10;
    plVar3 = (long *)*plVar3;
    if (iVar2 < (int)*plVar1) {
      iVar2 = (int)*plVar1;
    }
  } while (plVar3 != (long *)0x0);
  return iVar2 + 1;
}

