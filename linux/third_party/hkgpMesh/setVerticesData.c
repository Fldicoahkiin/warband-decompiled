// hkgpMesh::setVerticesData(int, float)  Linux 0x13d8c50

/* hkgpMesh::setVerticesData(int, float) */

void __thiscall hkgpMesh::setVerticesData(hkgpMesh *this,int param_1,float param_2)

{
  undefined8 *puVar1;
  
  for (puVar1 = *(undefined8 **)(this + 0x18); puVar1 != (undefined8 *)0x0;
      puVar1 = (undefined8 *)*puVar1) {
    *(float *)((long)puVar1 + (long)param_1 * 4 + 0x40) = param_2;
  }
  return;
}

