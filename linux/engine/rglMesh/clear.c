// rglMesh::clear()  Linux 0xde1bf0

/* rglMesh::clear() */

void __thiscall rglMesh::clear(rglMesh *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  if ((*(long *)(this + 0x1d8) - *(long *)(this + 0x1d0) >> 2) * -0x3333333333333333 != 0) {
    *(long *)(this + 0x1d8) = *(long *)(this + 0x1d0);
  }
  if ((*(long *)(this + 0x1f0) - *(long *)(this + 0x1e8) >> 3) * -0x5555555555555555 != 0) {
    *(long *)(this + 0x1f0) = *(long *)(this + 0x1e8);
  }
  if ((*(long *)(this + 0x220) - *(long *)(this + 0x218) >> 1) * -0x5555555555555555 != 0) {
    *(long *)(this + 0x220) = *(long *)(this + 0x218);
  }
  if ((*(long *)(this + 0x1c0) - *(long *)(this + 0x1b8) >> 3) * -0x71c71c71c71c71c7 != 0) {
    *(long *)(this + 0x1c0) = *(long *)(this + 0x1b8);
  }
  lVar1 = *(long *)(this + 0x208);
  lVar2 = *(long *)(this + 0x200);
  lVar3 = lVar2;
  if (lVar1 - lVar2 >> 5 != 0) {
    for (; lVar3 != lVar1; lVar3 = lVar3 + 0x20) {
      if (*(void **)(lVar3 + 8) != (void *)0x0) {
        ::operator_delete(*(void **)(lVar3 + 8));
      }
    }
    *(long *)(this + 0x208) = lVar2;
  }
  return;
}

