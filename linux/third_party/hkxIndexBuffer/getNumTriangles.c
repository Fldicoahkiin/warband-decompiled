// hkxIndexBuffer::getNumTriangles() const  Linux 0x134a7d0

/* hkxIndexBuffer::getNumTriangles() const */

int __thiscall hkxIndexBuffer::getNumTriangles(hkxIndexBuffer *this)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(this + 0x18);
  if (iVar1 == 0) {
    iVar1 = *(int *)(this + 0x28);
  }
  if (this[0xc] == (hkxIndexBuffer)0x1) {
    return iVar1 / 3;
  }
  iVar2 = 0;
  if (this[0xc] == (hkxIndexBuffer)0x2) {
    iVar2 = 0;
    if (2 < iVar1) {
      iVar2 = iVar1 + -2;
    }
  }
  return iVar2;
}

