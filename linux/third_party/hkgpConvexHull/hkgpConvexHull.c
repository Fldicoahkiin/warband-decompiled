// hkgpConvexHull::hkgpConvexHull()  Linux 0x13b8dc0

/* hkgpConvexHull::hkgpConvexHull() */

void __thiscall hkgpConvexHull::hkgpConvexHull(hkgpConvexHull *this)

{
  long lVar1;
  int iVar2;
  BuildConfig *this_00;
  undefined8 *in_FS_OFFSET;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined ***)this = &PTR__hkgpConvexHull_019d9e90;
  this_00 = (BuildConfig *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x1f0);
  BuildConfig::BuildConfig(this_00);
  *(undefined4 *)(this_00 + 0x20) = 0xffff0001;
  *(undefined8 *)(this_00 + 0x28) = 0;
  *(undefined8 *)(this_00 + 0x30) = 0;
  *(undefined4 *)(this_00 + 0x38) = 0;
  *(undefined8 *)(this_00 + 0x40) = 0;
  *(undefined ***)(this_00 + 0x18) = &PTR__hkgpAbstractMesh_019d9ed0;
  *(undefined8 *)(this_00 + 0x48) = 0;
  *(undefined4 *)(this_00 + 0x50) = 0;
  *(undefined8 *)(this_00 + 0x58) = 0;
  *(undefined4 *)(this_00 + 0x60) = 0;
  *(undefined4 *)(this_00 + 100) = 0x80000000;
  *(undefined8 *)(this_00 + 0x68) = 0;
  *(undefined4 *)(this_00 + 0x70) = 0;
  *(undefined4 *)(this_00 + 0x74) = 0x80000000;
  *(undefined8 *)(this_00 + 0x78) = 0;
  *(undefined4 *)(this_00 + 0x80) = 0;
  *(undefined4 *)(this_00 + 0x84) = 0x80000000;
  LOCK();
  UNLOCK();
  lVar1 = *(long *)(this_00 + 0x28);
  iVar2 = hkgpConvexHullImpl::g_uidGenerator + 1;
  *(int *)(this_00 + 0x1e8) = hkgpConvexHullImpl::g_uidGenerator;
  hkgpConvexHullImpl::g_uidGenerator = iVar2;
  while (lVar1 != 0) {
    if (*(long *)(lVar1 + 0xa08) == 0) {
      *(long *)(this_00 + 0x28) = *(long *)(lVar1 + 0xa10);
    }
    else {
      *(undefined8 *)(*(long *)(lVar1 + 0xa08) + 0xa10) = *(undefined8 *)(lVar1 + 0xa10);
    }
    if (*(long *)(lVar1 + 0xa10) != 0) {
      *(undefined8 *)(*(long *)(lVar1 + 0xa10) + 0xa08) = *(undefined8 *)(lVar1 + 0xa08);
    }
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
              (&hkContainerHeapAllocator::s_alloc,lVar1,0xa20);
    lVar1 = *(long *)(this_00 + 0x28);
  }
  lVar1 = *(long *)(this_00 + 0x40);
  *(undefined8 *)(this_00 + 0x30) = 0;
  *(undefined4 *)(this_00 + 0x38) = 0;
  while (lVar1 != 0) {
    if (*(long *)(lVar1 + 0x1008) == 0) {
      *(long *)(this_00 + 0x40) = *(long *)(lVar1 + 0x1010);
    }
    else {
      *(undefined8 *)(*(long *)(lVar1 + 0x1008) + 0x1010) = *(undefined8 *)(lVar1 + 0x1010);
    }
    if (*(long *)(lVar1 + 0x1010) != 0) {
      *(undefined8 *)(*(long *)(lVar1 + 0x1010) + 0x1008) = *(undefined8 *)(lVar1 + 0x1008);
    }
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
              (&hkContainerHeapAllocator::s_alloc,lVar1,0x1020);
    lVar1 = *(long *)(this_00 + 0x40);
  }
  *(undefined8 *)(this_00 + 0x48) = 0;
  *(undefined4 *)(this_00 + 0x50) = 0;
  *(undefined4 *)(this_00 + 0x70) = 0;
  *(undefined4 *)(this_00 + 0x60) = 0;
  *(undefined4 *)(this_00 + 0x80) = 0;
  *(undefined4 *)(this_00 + 0xb0) = 0x7f7fffee;
  *(undefined4 *)(this_00 + 0xb4) = 0x7f7fffee;
  *(undefined4 *)(this_00 + 0xb8) = 0x7f7fffee;
  *(undefined4 *)(this_00 + 0xbc) = 0x7f7fffee;
  *(undefined4 *)(this_00 + 0xd0) = 0x7f7fffee;
  *(undefined4 *)(this_00 + 0xd4) = 0x7f7fffee;
  *(undefined4 *)(this_00 + 0xd8) = 0x7f7fffee;
  *(undefined4 *)(this_00 + 0xdc) = 0x7f7fffee;
  *(undefined1 (*) [16])(this_00 + 0x90) = ZEXT416((uint)0x7f7fffee) << 0x60;
  *(undefined1 (*) [16])(this_00 + 0xa0) = ZEXT416((uint)0x7f7fffee) << 0x60;
  *(undefined4 *)(this_00 + 0xc0) = 0xff7fffee;
  *(undefined4 *)(this_00 + 0xc4) = 0xff7fffee;
  *(undefined4 *)(this_00 + 200) = 0xff7fffee;
  *(undefined4 *)(this_00 + 0xcc) = 0xff7fffee;
  *(undefined4 *)(this_00 + 0xe0) = 0xff7fffee;
  *(undefined4 *)(this_00 + 0xe4) = 0xff7fffee;
  *(undefined4 *)(this_00 + 0xe8) = 0xff7fffee;
  *(undefined4 *)(this_00 + 0xec) = 0xff7fffee;
  this_00[0x1ec] = (BuildConfig)0x0;
  this_00[0x1ee] = (BuildConfig)0x0;
  this_00[0x1ed] = (BuildConfig)0x0;
  *(undefined4 *)(this_00 + 0x1e4) = 0;
  *(undefined8 *)(this_00 + 0x140) = 0x3f800000;
  *(undefined8 *)(this_00 + 0x148) = 0;
  *(undefined8 *)(this_00 + 0x150) = 0x3f80000000000000;
  *(undefined8 *)(this_00 + 0x158) = 0;
  *(undefined8 *)(this_00 + 0x160) = 0;
  *(undefined8 *)(this_00 + 0x168) = 0x3f800000;
  *(undefined8 *)(this_00 + 0x170) = 0;
  *(undefined8 *)(this_00 + 0x178) = 0;
  *(undefined8 *)(this_00 + 0x180) = 0;
  *(undefined8 *)(this_00 + 0x188) = 0;
  *(undefined8 *)(this_00 + 400) = 0x3f800000;
  *(undefined8 *)(this_00 + 0x198) = 0;
  *(undefined8 *)(this_00 + 0x1a0) = 0x3f80000000000000;
  *(undefined8 *)(this_00 + 0x1a8) = 0;
  *(undefined8 *)(this_00 + 0x1b0) = 0;
  *(undefined8 *)(this_00 + 0x1b8) = 0x3f800000;
  *(undefined8 *)(this_00 + 0xf0) = 0;
  *(undefined8 *)(this_00 + 0xf8) = 0;
  *(undefined8 *)(this_00 + 0x1c0) = 0;
  *(undefined8 *)(this_00 + 0x1c8) = 0;
  *(undefined8 *)(this_00 + 0x1d0) = 0;
  *(undefined8 *)(this_00 + 0x1d8) = 0;
  *(undefined4 *)(this_00 + 0x1e0) = 0xffffffff;
  *(undefined8 *)(this_00 + 0x120) = 0;
  *(undefined8 *)(this_00 + 0x128) = 0;
  *(undefined8 *)(this_00 + 0x130) = 0;
  *(undefined8 *)(this_00 + 0x138) = 0;
  *(undefined8 *)(this_00 + 0x110) = 0;
  *(undefined8 *)(this_00 + 0x118) = 0;
  *(undefined8 *)(this_00 + 0x100) = 0;
  *(undefined8 *)(this_00 + 0x108) = 0;
  *(BuildConfig **)(this + 0x10) = this_00;
  *(hkgpConvexHull **)(this_00 + 0x10) = this;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  return;
}

