// bool hkgpTopology::Edge<hkgpMeshBase::Edge, hkgpMeshBase::Vertex, hkgpMeshBase::Triangle, hkgpMeshBase::Vertex*>::applyFan<hkgpMesh::CollapseEdgePolicy>(hkgpMesh::CollapseEdgePolicy&) const  Linux 0x13ecab0

/* bool hkgpTopology::Edge<hkgpMeshBase::Edge, hkgpMeshBase::Vertex, hkgpMeshBase::Triangle,
   hkgpMeshBase::Vertex*>::applyFan<hkgpMesh::CollapseEdgePolicy>(hkgpMesh::CollapseEdgePolicy&)
   const */

bool __thiscall
hkgpTopology::
Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>::
applyFan<hkgpMesh::CollapseEdgePolicy>
          (Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
           *this,CollapseEdgePolicy *param_1)

{
  uint uVar1;
  Triangle *pTVar2;
  Triangle *pTVar3;
  ulong uVar4;
  byte bVar5;
  Triangle *pTVar6;
  uint uVar7;
  long lVar8;
  
  pTVar2 = *(Triangle **)this;
  uVar1 = *(uint *)(this + 8);
  pTVar6 = pTVar2;
  uVar7 = uVar1;
  while( true ) {
    *(undefined8 *)(pTVar6 + (long)(int)uVar7 * 8 + 0x10) = *(undefined8 *)(param_1 + 8);
    if (param_1[0x10] != (CollapseEdgePolicy)0x0) {
      hkgpMesh::updatePlane(*(hkgpMesh **)param_1,pTVar6);
    }
    pTVar3 = *(Triangle **)(pTVar6 + (ulong)(0x12 >> ((char)uVar7 * '\x02' & 0x1fU) & 3) * 8 + 0x28)
    ;
    uVar7 = (uint)pTVar3 & 3;
    pTVar6 = (Triangle *)((ulong)pTVar3 & 0xfffffffffffffffc);
    if (pTVar6 == (Triangle *)0x0) break;
    if (pTVar3 == pTVar2 + uVar1) {
      return true;
    }
  }
  uVar4 = *(ulong *)(pTVar2 + (long)(int)uVar1 * 8 + 0x28);
  bVar5 = (byte)uVar4;
  while (pTVar2 = (Triangle *)(uVar4 & 0xfffffffffffffffc), pTVar2 != (Triangle *)0x0) {
    lVar8 = (long)(int)(9 >> (bVar5 & 3) * '\x02' & 3);
    *(undefined8 *)(pTVar2 + lVar8 * 8 + 0x10) = *(undefined8 *)(param_1 + 8);
    if (param_1[0x10] != (CollapseEdgePolicy)0x0) {
      hkgpMesh::updatePlane(*(hkgpMesh **)param_1,pTVar2);
    }
    uVar4 = *(ulong *)(pTVar2 + lVar8 * 8 + 0x28);
    bVar5 = (byte)uVar4;
  }
  return true;
}

