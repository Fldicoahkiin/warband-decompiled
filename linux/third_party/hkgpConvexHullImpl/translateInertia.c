// hkgpConvexHullImpl::translateInertia(hkSimdFloat32 const&, hkVector4f const&, hkVector4f const&, hkMatrix3f&)  Linux 0x13c4f60

/* hkgpConvexHullImpl::translateInertia(hkSimdFloat32 const&, hkVector4f const&, hkVector4f const&,
   hkMatrix3f&) */

void hkgpConvexHullImpl::translateInertia
               (hkSimdFloat32 *param_1,hkVector4f *param_2,hkVector4f *param_3,hkMatrix3f *param_4)

{
  hkMatrix3f ahStack_d8 [48];
  hkMatrix3f local_a8 [48];
  hkMatrix3f local_78 [48];
  hkMatrix3f local_48 [48];
  
  hkMatrix3f::setCrossSkewSymmetric(ahStack_d8,param_2);
  hkMatrix3f::setCrossSkewSymmetric(local_a8,param_3);
  hkMatrix3f::setMul(local_78,ahStack_d8,ahStack_d8);
  hkMatrix3f::setMul(local_48,local_a8,local_a8);
  hkMatrix3f::transpose(local_48);
  hkMatrix3f::sub(local_78,local_48);
  hkMatrix3f::addMul(param_4,param_1,local_78);
  return;
}

