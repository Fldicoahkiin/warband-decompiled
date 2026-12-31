// rglMesh::get_unique_allocated_size()  Linux 0xe0c240

/* rglMesh::get_unique_allocated_size() */

int __thiscall rglMesh::get_unique_allocated_size(rglMesh *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  
  iVar3 = 0;
  if (this[0x230] != (rglMesh)0x0) {
    iVar3 = (int)*(undefined8 *)(this + 0x220) - *(int *)(this + 0x218);
  }
  if (this[0x231] != (rglMesh)0x0) {
    lVar4 = *(long *)(this + 0x200);
    lVar5 = *(long *)(this + 0x208) - lVar4;
    iVar3 = iVar3 + ((int)*(undefined8 *)(this + 0x1c0) - (int)*(undefined8 *)(this + 0x1b8)) +
                    ((int)*(undefined8 *)(this + 0x1d8) - (int)*(undefined8 *)(this + 0x1d0)) +
                    ((int)*(undefined8 *)(this + 0x1f0) - (int)*(undefined8 *)(this + 0x1e8)) +
                    (int)lVar5;
    if (lVar5 >> 5 != 0) {
      do {
        puVar1 = (undefined8 *)(lVar4 + 0x10);
        puVar2 = (undefined8 *)(lVar4 + 8);
        lVar4 = lVar4 + 0x20;
        iVar3 = iVar3 + ((int)*puVar1 - (int)*puVar2);
      } while (*(long *)(this + 0x208) != lVar4);
    }
  }
  return iVar3;
}

