// hkgpMesh::updatePlaneEquations()  Linux 0x13d9920

/* hkgpMesh::updatePlaneEquations() */

void __thiscall hkgpMesh::updatePlaneEquations(hkgpMesh *this)

{
  Triangle *pTVar1;
  
  for (pTVar1 = *(Triangle **)(this + 0x30); pTVar1 != (Triangle *)0x0;
      pTVar1 = *(Triangle **)pTVar1) {
    *(undefined8 *)(pTVar1 + 0x40) = 0;
    *(undefined8 *)(pTVar1 + 0x48) = 0;
    updatePlane(this,pTVar1);
  }
  return;
}

