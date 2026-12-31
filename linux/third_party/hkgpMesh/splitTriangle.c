// hkgpMesh::splitTriangle(hkgpMeshBase::Triangle*, hkVector4f const&, bool)  Linux 0x13dd890

/* hkgpMesh::splitTriangle(hkgpMeshBase::Triangle*, hkVector4f const&, bool) */

void hkgpMesh::splitTriangle(Triangle *param_1,hkVector4f *param_2,bool param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined7 in_register_00000011;
  
  lVar3 = hkgpAbstractMeshDefinitions::
          List<hkgpMeshBase::Vertex,hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex,hkgpMeshBase::BaseVertex,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>::Item,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>
          ::allocate((List<hkgpMeshBase::Vertex,hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex,hkgpMeshBase::BaseVertex,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>::Item,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>
                      *)(param_1 + 0x10));
  *(undefined8 *)(lVar3 + 0x40) = 0;
  *(undefined8 *)(lVar3 + 0x48) = 0;
  uVar2 = ((undefined8 *)CONCAT71(in_register_00000011,param_3))[1];
  *(undefined8 *)(lVar3 + 0x20) = *(undefined8 *)CONCAT71(in_register_00000011,param_3);
  *(undefined8 *)(lVar3 + 0x28) = uVar2;
  puVar4 = (undefined8 *)
           hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>::
           allocate((PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator> *)
                    (param_1 + 0x28),(Triangle *)param_2);
  if (puVar4 != (undefined8 *)0x0) {
    puVar4[1] = 0;
    *puVar4 = *(undefined8 *)(param_1 + 0x30);
    if (*(long *)(param_1 + 0x30) != 0) {
      *(undefined8 **)(*(long *)(param_1 + 0x30) + 8) = puVar4;
    }
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
    *(undefined8 **)(param_1 + 0x30) = puVar4;
  }
  puVar5 = (undefined8 *)
           hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>::
           allocate((PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator> *)
                    (param_1 + 0x28),(Triangle *)param_2);
  if (puVar5 != (undefined8 *)0x0) {
    puVar5[1] = 0;
    *puVar5 = *(undefined8 *)(param_1 + 0x30);
    if (*(long *)(param_1 + 0x30) != 0) {
      *(undefined8 **)(*(long *)(param_1 + 0x30) + 8) = puVar5;
    }
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
    *(undefined8 **)(param_1 + 0x30) = puVar5;
  }
  *(long *)(param_2 + 0x10) = lVar3;
  puVar4[3] = lVar3;
  puVar5[4] = lVar3;
  uVar1 = *(ulong *)(param_2 + 0x38);
  puVar4[7] = uVar1;
  if ((uVar1 & 0xfffffffffffffffc) != 0) {
    *(long *)((uVar1 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar1 & 3) * 8) = (long)puVar4 + 2
    ;
  }
  uVar1 = *(ulong *)(param_2 + 0x28);
  puVar5[5] = uVar1;
  if ((uVar1 & 0xfffffffffffffffc) != 0) {
    *(undefined8 **)((uVar1 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar1 & 3) * 8) = puVar5;
  }
  *(long *)(param_2 + 0x28) = (long)puVar5 + 1;
  puVar5[6] = param_2;
  puVar4[5] = (long)puVar5 + 2;
  puVar5[7] = puVar4;
  puVar4[6] = param_2 + 2;
  *(long *)(param_2 + 0x38) = (long)puVar4 + 1;
  return;
}

