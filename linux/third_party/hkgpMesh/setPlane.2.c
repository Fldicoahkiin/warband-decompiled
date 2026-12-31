// hkgpMesh::setPlane(hkgpMeshBase::Triangle const*, hkVector4f&, bool)  Linux 0x13d9960

/* hkgpMesh::setPlane(hkgpMeshBase::Triangle const*, hkVector4f&, bool) */

undefined1 __thiscall
hkgpMesh::setPlane(hkgpMesh *this,Triangle *param_1,hkVector4f *param_2,bool param_3)

{
  undefined1 uVar1;
  
  uVar1 = setPlane(this,(hkVector4f *)(*(long *)(param_1 + 0x10) + 0x20),
                   (hkVector4f *)(*(long *)(param_1 + 0x18) + 0x20),
                   (hkVector4f *)(*(long *)(param_1 + 0x20) + 0x20),param_2,param_3);
  return uVar1;
}

