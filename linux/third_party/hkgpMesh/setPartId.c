// hkgpMesh::setPartId(int)  Linux 0x13d8c30

/* hkgpMesh::setPartId(int) */

void __thiscall hkgpMesh::setPartId(hkgpMesh *this,int param_1)

{
  undefined8 *puVar1;
  
  for (puVar1 = *(undefined8 **)(this + 0x30); puVar1 != (undefined8 *)0x0;
      puVar1 = (undefined8 *)*puVar1) {
    *(int *)(puVar1 + 10) = param_1;
  }
  return;
}

