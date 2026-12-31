// hkgpConvexHull::getMaximumDistanceFromPlane(hkVector4f const&) const  Linux 0x13bb1d0

/* hkgpConvexHull::getMaximumDistanceFromPlane(hkVector4f const&) const */

undefined8 __thiscall
hkgpConvexHull::getMaximumDistanceFromPlane(hkgpConvexHull *this,hkVector4f *param_1)

{
  float local_18 [4];
  
  local_18[0] = 0.0;
  local_18[1] = 0.0;
  local_18[2] = 0.0;
  local_18[3] = 0.0;
  getSupportingVertex(this,param_1,(hkVector4f *)local_18);
  return CONCAT44(*(float *)(param_1 + 8) * local_18[2] +
                  *(float *)(param_1 + 4) * local_18[1] + *(float *)param_1 * local_18[0] +
                  *(float *)(param_1 + 0xc),
                  *(float *)(param_1 + 8) * local_18[2] +
                  *(float *)(param_1 + 4) * local_18[1] + *(float *)param_1 * local_18[0] +
                  *(float *)(param_1 + 0xc));
}

