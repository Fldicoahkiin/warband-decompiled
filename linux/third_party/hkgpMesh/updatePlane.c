// hkgpMesh::updatePlane(hkgpMeshBase::Triangle*)  Linux 0x13d98d0

/* hkgpMesh::updatePlane(hkgpMeshBase::Triangle*) */

bool __thiscall hkgpMesh::updatePlane(hkgpMesh *this,Triangle *param_1)

{
  char cVar1;
  undefined8 local_18;
  undefined8 uStack_10;
  
  cVar1 = setPlane(this,(hkVector4f *)(*(long *)(param_1 + 0x10) + 0x20),
                   (hkVector4f *)(*(long *)(param_1 + 0x18) + 0x20),
                   (hkVector4f *)(*(long *)(param_1 + 0x20) + 0x20),(hkVector4f *)&local_18,true);
  if (cVar1 != '\0') {
    *(undefined8 *)(param_1 + 0x40) = local_18;
    *(undefined8 *)(param_1 + 0x48) = uStack_10;
  }
  return cVar1 != '\0';
}

