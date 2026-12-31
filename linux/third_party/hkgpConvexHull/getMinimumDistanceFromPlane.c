// hkgpConvexHull::getMinimumDistanceFromPlane(hkVector4f const&) const  Linux 0x13bb220

/* hkgpConvexHull::getMinimumDistanceFromPlane(hkVector4f const&) const */

float __thiscall
hkgpConvexHull::getMinimumDistanceFromPlane(hkgpConvexHull *this,hkVector4f *param_1)

{
  float local_28 [4];
  uint local_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  
  local_28[0] = 0.0;
  local_28[1] = 0.0;
  local_28[2] = 0.0;
  local_28[3] = 0.0;
  local_18 = *(uint *)param_1 ^ 0x80000000;
  uStack_14 = *(uint *)(param_1 + 4) ^ 0x80000000;
  uStack_10 = *(uint *)(param_1 + 8) ^ 0x80000000;
  uStack_c = *(uint *)(param_1 + 0xc) ^ 0x80000000;
  getSupportingVertex(this,(hkVector4f *)&local_18,(hkVector4f *)local_28);
  return *(float *)(param_1 + 8) * local_28[2] +
         *(float *)(param_1 + 4) * local_28[1] + *(float *)param_1 * local_28[0] +
         *(float *)(param_1 + 0xc);
}

