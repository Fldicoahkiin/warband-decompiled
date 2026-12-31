// hkgpMesh::createTriangle(hkgpMeshBase::Vertex*, hkgpMeshBase::Vertex*, hkgpMeshBase::Vertex*)  Linux 0x13dd7c0

/* hkgpMesh::createTriangle(hkgpMeshBase::Vertex*, hkgpMeshBase::Vertex*, hkgpMeshBase::Vertex*) */

undefined8 * __thiscall
hkgpMesh::createTriangle(hkgpMesh *this,Vertex *param_1,Vertex *param_2,Vertex *param_3)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)
           hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>::
           allocate((PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator> *)
                    (this + 0x28));
  if (puVar1 != (undefined8 *)0x0) {
    puVar1[1] = 0;
    *puVar1 = *(undefined8 *)(this + 0x30);
    if (*(long *)(this + 0x30) != 0) {
      *(undefined8 **)(*(long *)(this + 0x30) + 8) = puVar1;
    }
    *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
    *(undefined8 **)(this + 0x30) = puVar1;
  }
  puVar1[2] = param_1;
  puVar1[3] = param_2;
  puVar1[4] = param_3;
  *(undefined4 *)(puVar1 + 10) = 0xffffffff;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  setPlane(this,(hkVector4f *)(param_1 + 0x20),(hkVector4f *)(param_2 + 0x20),
           (hkVector4f *)(param_3 + 0x20),(hkVector4f *)(puVar1 + 8),true);
  return puVar1;
}

