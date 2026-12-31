// hkgpIndexedMesh::appendTriangle(hkGeometry::Triangle const&, unsigned long)  Linux 0x13d4c30

/* hkgpIndexedMesh::appendTriangle(hkGeometry::Triangle const&, unsigned long) */

void __thiscall
hkgpIndexedMesh::appendTriangle(hkgpIndexedMesh *this,Triangle *param_1,ulong param_2)

{
  ulong local_28;
  long local_20;
  long local_18;
  
  local_28 = (ulong)*(int *)param_1;
  local_20 = (long)*(int *)(param_1 + 4);
  local_18 = (long)*(int *)(param_1 + 8);
  appendTriangle(this,&local_28,param_2,*(int *)(param_1 + 0xc),0);
  return;
}

