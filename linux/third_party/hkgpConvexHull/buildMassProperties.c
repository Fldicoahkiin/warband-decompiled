// hkgpConvexHull::buildMassProperties()  Linux 0x13bfb80

/* hkgpConvexHull::buildMassProperties() */

void __thiscall hkgpConvexHull::buildMassProperties(hkgpConvexHull *this)

{
  hkgpConvexHullImpl::buildMassProperties<hkgpConvexHullImpl::PositionAsTransform>
            (*(hkgpConvexHullImpl **)(this + 0x10));
  return;
}

