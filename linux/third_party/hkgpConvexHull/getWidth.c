// hkgpConvexHull::getWidth(hkVector4f const&) const  Linux 0x13bb290

/* WARNING: Removing unreachable block (ram,0x013bb2a1) */
/* hkgpConvexHull::getWidth(hkVector4f const&) const */

void __thiscall hkgpConvexHull::getWidth(hkgpConvexHull *this,hkVector4f *param_1)

{
  undefined1 auVar1 [16];
  hkVector4f local_18 [16];
  
  auVar1._0_8_ = *(ulong *)param_1 << 0x20;
  auVar1._8_8_ = *(long *)(param_1 + 8) << 0x20 | *(ulong *)param_1 >> 0x20;
  local_18 = (hkVector4f  [16])(auVar1 >> 0x20);
  getMinimumDistanceFromPlane(this,local_18);
  getMaximumDistanceFromPlane(this,local_18);
  return;
}

