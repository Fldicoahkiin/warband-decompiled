// hkgpMesh::isConcave(hkgpMeshBase::Edge, float) const  Linux 0x13d93c0

/* hkgpMesh::isConcave(hkgpMeshBase::Edge, float) const */

bool hkgpMesh::isConcave(float param_1,undefined8 param_2,hkgpMesh *param_3,undefined8 param_4)

{
  float fVar1;
  
  fVar1 = (float)tetrahedronVolume6(param_3,param_4);
  return fVar1 < param_1;
}

