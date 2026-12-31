// hkgpMesh::getConvexHullVolume() const  Linux 0x13d87e0

/* hkgpMesh::getConvexHullVolume() const */

float __thiscall hkgpMesh::getConvexHullVolume(hkgpMesh *this)

{
  hkgpConvexHull *this_00;
  float fVar1;
  
  this_00 = (hkgpConvexHull *)getConvexHull(this);
  fVar1 = (float)hkgpConvexHull::getVolume(this_00);
  return fVar1;
}

