// hkxMeshSection::getNumTriangles() const  Linux 0x1348190

/* hkxMeshSection::getNumTriangles() const */

int __thiscall hkxMeshSection::getNumTriangles(hkxMeshSection *this)

{
  int iVar1;
  long lVar2;
  int iVar3;
  
  if (*(int *)(this + 0x20) < 1) {
    iVar3 = 0;
  }
  else {
    lVar2 = 0;
    iVar3 = 0;
    do {
      iVar1 = hkxIndexBuffer::getNumTriangles
                        (*(hkxIndexBuffer **)(*(long *)(this + 0x18) + lVar2 * 8));
      iVar3 = iVar3 + iVar1;
      iVar1 = (int)lVar2;
      lVar2 = lVar2 + 1;
    } while (iVar1 + 1 < *(int *)(this + 0x20));
  }
  return iVar3;
}

