// hkGeometryProcessing::weldVertices(hkGeometry&)  Linux 0x13b4da0

/* hkGeometryProcessing::weldVertices(hkGeometry&) */

void hkGeometryProcessing::weldVertices(hkGeometry *param_1)

{
  hkgpMesh ahStack_a8 [160];
  
  hkgpMesh::hkgpMesh(ahStack_a8);
  hkgpMesh::appendFromGeometry
            (ahStack_a8,param_1,(hkTransformf *)(g_vectorfConstants + 0x1d0),-1,false,false);
  hkGeometry::clear(param_1);
  hkgpMesh::appendToGeometry(ahStack_a8,param_1,false);
  hkgpMesh::~hkgpMesh(ahStack_a8);
  return;
}

