// bool hkgpTopology::Edge<hkgpMeshBase::Edge, hkgpMeshBase::Vertex, hkgpMeshBase::Triangle, hkgpMeshBase::Vertex*>::applyFan<hkgpMesh::FanEdgeCollector>(hkgpMesh::FanEdgeCollector&) const  Linux 0x13eccf0

/* bool hkgpTopology::Edge<hkgpMeshBase::Edge, hkgpMeshBase::Vertex, hkgpMeshBase::Triangle,
   hkgpMeshBase::Vertex*>::applyFan<hkgpMesh::FanEdgeCollector>(hkgpMesh::FanEdgeCollector&) const
    */

bool __thiscall
hkgpTopology::
Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>::
applyFan<hkgpMesh::FanEdgeCollector>
          (Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
           *this,FanEdgeCollector *param_1)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  uint uVar4;
  ulong *puVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  
  uVar8 = *(uint *)(this + 8);
  lVar7 = (long)(int)uVar8;
  uVar1 = *(ulong *)this;
  uVar4 = *(uint *)(param_1 + 8);
  uVar9 = (ulong)uVar8;
  uVar6 = uVar1;
  while( true ) {
    if ((*(uint *)(param_1 + 0xc) & 0x3fffffff) == uVar4) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,0x10);
      uVar4 = *(uint *)(param_1 + 8);
      lVar7 = (long)(int)lVar7;
    }
    puVar5 = (ulong *)((long)(int)uVar4 * 0x10 + *(long *)param_1);
    *puVar5 = uVar6;
    *(uint *)(puVar5 + 1) = uVar8;
    uVar4 = *(int *)(param_1 + 8) + 1;
    *(uint *)(param_1 + 8) = uVar4;
    uVar2 = *(ulong *)(uVar6 + 0x28 + (ulong)(0x12 >> ((char)uVar8 * '\x02' & 0x1fU) & 3) * 8);
    uVar8 = (uint)uVar2 & 3;
    uVar6 = uVar2 & 0xfffffffffffffffc;
    if (uVar6 == 0) break;
    if (uVar2 == uVar9 + uVar1) {
      return true;
    }
  }
  uVar1 = *(ulong *)(uVar1 + 0x28 + lVar7 * 8);
  bVar3 = (byte)uVar1;
  while (uVar1 = uVar1 & 0xfffffffffffffffc, uVar1 != 0) {
    uVar8 = 9 >> (bVar3 & 3) * '\x02' & 3;
    if ((*(uint *)(param_1 + 0xc) & 0x3fffffff) == uVar4) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,0x10);
      uVar4 = *(uint *)(param_1 + 8);
    }
    puVar5 = (ulong *)((long)(int)uVar4 * 0x10 + *(long *)param_1);
    *puVar5 = uVar1;
    *(uint *)(puVar5 + 1) = uVar8;
    uVar4 = *(int *)(param_1 + 8) + 1;
    *(uint *)(param_1 + 8) = uVar4;
    uVar1 = *(ulong *)(uVar1 + 0x28 + (long)(int)uVar8 * 8);
    bVar3 = (byte)uVar1;
  }
  return true;
}

