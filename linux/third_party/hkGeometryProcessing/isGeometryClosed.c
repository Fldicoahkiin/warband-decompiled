// hkGeometryProcessing::isGeometryClosed(hkGeometry const&)  Linux 0x13b4d60

/* hkGeometryProcessing::isGeometryClosed(hkGeometry const&) */

ulong hkGeometryProcessing::isGeometryClosed(hkGeometry *param_1)

{
  hkgpIndexedMesh ahStack_98 [120];
  int local_20;
  
  hkgpIndexedMesh::hkgpIndexedMesh(ahStack_98);
  hkgpIndexedMesh::appendFromGeometry(ahStack_98,param_1);
  hkgpIndexedMesh::~hkgpIndexedMesh(ahStack_98);
  return CONCAT71((int7)((ulong)param_1 >> 8),local_20 == 0) & 0xffffffff;
}

