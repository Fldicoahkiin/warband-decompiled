// hkgpConvexHull::decimateVertices(int, hkBool, hkBool)  Linux 0x13c4990

/* hkgpConvexHull::decimateVertices(int, hkBool, hkBool) */

void __thiscall
hkgpConvexHull::decimateVertices(hkgpConvexHull *this,int param_1,char param_3,char param_4)

{
  hkgpConvexHullImpl::decimateVertices
            (*(hkgpConvexHullImpl **)(this + 0x10),param_1,param_3 != '\0',param_4 != '\0');
  return;
}

