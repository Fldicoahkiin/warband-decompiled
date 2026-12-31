// hkgpConvexHull::clone() const  Linux 0x13bbb60

/* hkgpConvexHull::clone() const */

hkgpConvexHull * __thiscall hkgpConvexHull::clone(hkgpConvexHull *this)

{
  long *plVar1;
  long *plVar2;
  hkgpConvexHullImpl *this_00;
  hkgpConvexHull *this_01;
  long lVar3;
  undefined8 uVar4;
  undefined8 *in_FS_OFFSET;
  
  plVar1 = (long *)*in_FS_OFFSET;
  plVar2 = *(long **)(*plVar1 + 0x58);
  this_01 = (hkgpConvexHull *)(**(code **)(*plVar2 + 0x10))(plVar2,0x28);
  hkgpConvexHull(this_01);
  this_00 = *(hkgpConvexHullImpl **)(this_01 + 0x10);
  if (this_00 != (hkgpConvexHullImpl *)0x0) {
    hkgpConvexHullImpl::~hkgpConvexHullImpl(this_00);
    plVar1 = *(long **)(*plVar1 + 0x58);
    (**(code **)(*plVar1 + 0x18))(plVar1,this_00,0x1f0);
  }
  *(undefined8 *)(this_01 + 0x10) = 0;
  lVar3 = hkgpConvexHullImpl::clone(*(hkgpConvexHullImpl **)(this + 0x10));
  *(long *)(this_01 + 0x10) = lVar3;
  *(hkgpConvexHull **)(lVar3 + 0x10) = this_01;
  *(undefined8 *)(this_01 + 0x18) = *(undefined8 *)(this + 0x18);
  uVar4 = 0;
  if (*(long **)(this + 0x20) != (long *)0x0) {
    uVar4 = (**(code **)(**(long **)(this + 0x20) + 0x10))();
  }
  *(undefined8 *)(this_01 + 0x20) = uVar4;
  return this_01;
}

