// hkgpConvexHull::buildIndices(float, hkBool)  Linux 0x13bc1a0

/* hkgpConvexHull::buildIndices(float, hkBool) */

void __thiscall hkgpConvexHull::buildIndices(undefined4 param_1,hkgpConvexHull *this,char param_3)

{
  if (param_3 != '\0') {
    *(undefined1 *)(*(long *)(this + 0x10) + 0x1ee) = 0;
  }
  *(undefined4 *)(*(long *)(this + 0x10) + 4) = param_1;
  hkgpConvexHullImpl::buildIndices<hkgpConvexHullImpl::PositionAsTransform>
            (*(hkgpConvexHullImpl **)(this + 0x10));
  return;
}

