// hkgpMesh::setPartIdsAsPlaneIndices()  Linux 0x13d93f0

/* hkgpMesh::setPartIdsAsPlaneIndices() */

void __thiscall hkgpMesh::setPartIdsAsPlaneIndices(hkgpMesh *this)

{
  undefined8 *puVar1;
  
  if (*(int *)(this + 0x68) != 0) {
    for (puVar1 = *(undefined8 **)(this + 0x30); puVar1 != (undefined8 *)0x0;
        puVar1 = (undefined8 *)*puVar1) {
      *(undefined4 *)(puVar1 + 10) = *(undefined4 *)((long)puVar1 + 0x54);
    }
  }
  return;
}

