// hkgpMesh::setVerticesTag(int)  Linux 0x13d8c70

/* hkgpMesh::setVerticesTag(int) */

void __thiscall hkgpMesh::setVerticesTag(hkgpMesh *this,int param_1)

{
  undefined8 *puVar1;
  
  for (puVar1 = *(undefined8 **)(this + 0x18); puVar1 != (undefined8 *)0x0;
      puVar1 = (undefined8 *)*puVar1) {
    *(int *)((long)puVar1 + 0x54) = param_1;
  }
  return;
}

