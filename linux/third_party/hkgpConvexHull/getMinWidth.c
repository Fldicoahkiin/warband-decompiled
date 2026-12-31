// hkgpConvexHull::getMinWidth() const  Linux 0x13bdc10

/* hkgpConvexHull::getMinWidth() const */

undefined8 __thiscall hkgpConvexHull::getMinWidth(hkgpConvexHull *this)

{
  undefined8 local_28 [2];
  hkSimdFloat32 local_18 [24];
  
  getWidthBounds(this,(hkSimdFloat32 *)local_28,local_18);
  return local_28[0];
}

