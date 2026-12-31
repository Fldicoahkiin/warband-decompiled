// hkgpMesh::removePlaneTriangles(int)  Linux 0x13dcd30

/* hkgpMesh::removePlaneTriangles(int) */

void __thiscall hkgpMesh::removePlaneTriangles(hkgpMesh *this,int param_1)

{
  Triangle *pTVar1;
  Triangle *pTVar2;
  
  pTVar1 = *(Triangle **)(this + 0x30);
  while (pTVar2 = pTVar1, pTVar1 != (Triangle *)0x0) {
    while (pTVar1 = *(Triangle **)pTVar2, *(int *)(pTVar2 + 0x54) != param_1) {
      pTVar2 = pTVar1;
      if (pTVar1 == (Triangle *)0x0) goto LAB_013dcd70;
    }
    removeTriangle(this,pTVar2);
  }
LAB_013dcd70:
  this[0x89] = (hkgpMesh)0x0;
  return;
}

