// hkgpConvexHull::isPointInside(hkVector4f const&, hkBool, float) const  Linux 0x13bd930

/* hkgpConvexHull::isPointInside(hkVector4f const&, hkBool, float) const */

undefined1 __thiscall
hkgpConvexHull::isPointInside
          (float param_1_00,hkgpConvexHull *this,hkVector4f *param_1,char param_4)

{
  undefined1 uVar1;
  
  uVar1 = hkgpConvexHullImpl::isPointInside
                    (*(hkgpConvexHullImpl **)(this + 0x10),param_1,param_4 != '\0',param_1_00);
  return uVar1;
}

