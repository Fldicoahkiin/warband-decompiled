// hkgpMesh::countFanPlanes(hkgpMeshBase::Edge) const  Linux 0x13dab30

/* hkgpMesh::countFanPlanes(hkgpMeshBase::Edge) const */

ulong hkgpMesh::countFanPlanes(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  ulong uVar1;
  undefined8 local_128;
  undefined8 local_120;
  undefined1 *local_118;
  undefined4 local_110;
  int local_10c;
  undefined1 local_108 [264];
  
  local_118 = local_108;
  local_110 = 0;
  local_10c = -0x7ffffff0;
  local_128 = param_2;
  local_120 = param_3;
  hkgpTopology::
  Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>::
  applyFan<hkgpMesh::FanEdgeCollector>
            ((Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
              *)&local_128,(FanEdgeCollector *)&local_118);
  uVar1 = FanEdgeCollector::countPlanes((FanEdgeCollector *)&local_118);
  local_110 = 0;
  if (-1 < local_10c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_118,local_10c << 4);
    uVar1 = uVar1 & 0xffffffff;
  }
  return uVar1;
}

