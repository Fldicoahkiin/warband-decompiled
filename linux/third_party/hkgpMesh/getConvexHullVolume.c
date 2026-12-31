// hkgpMesh::getConvexHullVolume() const  Linux 0x13d87e0

/* hkgpMesh::getConvexHullVolume() const */

void __thiscall hkgpMesh::getConvexHullVolume(hkgpMesh *this)

{
  hkgpConvexHull *this_00;
  
  this_00 = (hkgpConvexHull *)getConvexHull(this);
  hkgpConvexHull::getVolume(this_00);
  return;
}

