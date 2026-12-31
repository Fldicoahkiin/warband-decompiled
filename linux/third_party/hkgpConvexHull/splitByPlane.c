// hkgpConvexHull::splitByPlane(hkVector4f const&, hkgpConvexHull**, hkgpConvexHull**, float) const  Linux 0x13bf4d0

/* hkgpConvexHull::splitByPlane(hkVector4f const&, hkgpConvexHull**, hkgpConvexHull**, float) const
    */

undefined4 __thiscall
hkgpConvexHull::splitByPlane
          (hkgpConvexHull *this,hkVector4f *param_1,hkgpConvexHull **param_2,
          hkgpConvexHull **param_3,float param_4)

{
  undefined4 uVar1;
  
  uVar1 = hkgpConvexHullImpl::splitByPlane<hkgpConvexHullImpl::PositionAsSource>
                    (*(hkgpConvexHullImpl **)(this + 0x10),param_1,param_2,param_3,param_4);
  return uVar1;
}

