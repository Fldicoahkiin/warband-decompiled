// hkgpMesh::copyPartIdToVerticesW()  Linux 0x13d8c90

/* hkgpMesh::copyPartIdToVerticesW() */

void __thiscall hkgpMesh::copyPartIdToVerticesW(hkgpMesh *this)

{
  undefined8 *puVar1;
  
  for (puVar1 = *(undefined8 **)(this + 0x30); puVar1 != (undefined8 *)0x0;
      puVar1 = (undefined8 *)*puVar1) {
    *(uint *)(puVar1[2] + 0x2c) = *(uint *)(puVar1 + 10) | 0x3f000000;
    *(uint *)(puVar1[3] + 0x2c) = *(uint *)(puVar1 + 10) | 0x3f000000;
    *(uint *)(puVar1[4] + 0x2c) = *(uint *)(puVar1 + 10) | 0x3f000000;
  }
  return;
}

