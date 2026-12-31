// hkgpConvexHull::getMinimumDistanceFromPlane(hkVector4f const&) const  Linux 0x13bb220

/* hkgpConvexHull::getMinimumDistanceFromPlane(hkVector4f const&) const */

void __thiscall
hkgpConvexHull::getMinimumDistanceFromPlane(hkgpConvexHull *this,hkVector4f *param_1)

{
  undefined8 local_28;
  undefined8 uStack_20;
  uint local_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  
  local_28 = 0;
  uStack_20 = 0;
  local_18 = *(uint *)param_1 ^ 0x80000000;
  uStack_14 = *(uint *)(param_1 + 4) ^ 0x80000000;
  uStack_10 = *(uint *)(param_1 + 8) ^ 0x80000000;
  uStack_c = *(uint *)(param_1 + 0xc) ^ 0x80000000;
  getSupportingVertex(this,(hkVector4f *)&local_18,(hkVector4f *)&local_28);
  return;
}

