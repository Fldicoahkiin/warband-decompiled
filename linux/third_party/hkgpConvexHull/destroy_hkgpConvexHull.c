// hkgpConvexHull::~hkgpConvexHull()  Linux 0x13b93a0

/* hkgpConvexHull::~hkgpConvexHull() */

void __thiscall hkgpConvexHull::~hkgpConvexHull(hkgpConvexHull *this)

{
  hkgpConvexHullImpl *this_00;
  undefined8 *in_FS_OFFSET;
  
  this_00 = *(hkgpConvexHullImpl **)(this + 0x10);
  *(undefined ***)this = &PTR__hkgpConvexHull_019d9e90;
  if (this_00 != (hkgpConvexHullImpl *)0x0) {
    hkgpConvexHullImpl::~hkgpConvexHullImpl(this_00);
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this_00,0x1f0);
  }
  deleteUserObject(this);
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

