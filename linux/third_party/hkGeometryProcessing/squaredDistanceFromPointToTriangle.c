// hkGeometryProcessing::squaredDistanceFromPointToTriangle(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f&, hkVector4f*)  Linux 0x13afda0

/* hkGeometryProcessing::squaredDistanceFromPointToTriangle(hkVector4f const&, hkVector4f const&,
   hkVector4f const&, hkVector4f const&, hkVector4f&, hkVector4f*) */

float hkGeometryProcessing::squaredDistanceFromPointToTriangle
                (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,hkVector4f *param_4,
                hkVector4f *param_5,hkVector4f *param_6)

{
  float fVar1;
  
  fVar1 = (float)hkcdPointTriangleDistanceSquared(param_1,param_2,param_3,param_4,param_5,param_6);
  return fVar1;
}

