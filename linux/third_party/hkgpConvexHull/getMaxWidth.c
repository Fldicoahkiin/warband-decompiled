// hkgpConvexHull::getMaxWidth() const  Linux 0x13bdbf0

/* hkgpConvexHull::getMaxWidth() const */

undefined8 __thiscall hkgpConvexHull::getMaxWidth(hkgpConvexHull *this)

{
  hkSimdFloat32 ahStack_28 [16];
  undefined8 local_18 [3];
  
  getWidthBounds(this,ahStack_28,(hkSimdFloat32 *)local_18);
  return local_18[0];
}

