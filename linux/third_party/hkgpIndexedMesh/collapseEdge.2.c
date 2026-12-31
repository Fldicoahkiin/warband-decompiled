// hkgpIndexedMesh::collapseEdge(hkgpIndexedMeshDefinitions::Edge, hkgpIndexedMeshDefinitions::Edge*, hkgpIndexedMesh::IEdgeCollapse*)  Linux 0x13d72a0

/* hkgpIndexedMesh::collapseEdge(hkgpIndexedMeshDefinitions::Edge,
   hkgpIndexedMeshDefinitions::Edge*, hkgpIndexedMesh::IEdgeCollapse*) */

void hkgpIndexedMesh::collapseEdge
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5)

{
  undefined1 *local_228;
  undefined4 local_220;
  int local_21c;
  undefined1 local_218 [512];
  
  local_228 = local_218;
  local_220 = 0;
  local_21c = -0x7fffffc0;
  getBothRings();
  collapseEdge(param_1,&local_228,param_2,param_3,param_4,param_5);
  local_220 = 0;
  if (-1 < local_21c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_228,local_21c << 3);
  }
  return;
}

