// hkgpConvexHull::reset()  Linux 0x13b9150

/* hkgpConvexHull::reset() */

void __thiscall hkgpConvexHull::reset(hkgpConvexHull *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(this + 0x10);
  lVar2 = *(long *)(lVar1 + 0x28);
  while (lVar2 != 0) {
    if (*(long *)(lVar2 + 0xa08) == 0) {
      *(long *)(lVar1 + 0x28) = *(long *)(lVar2 + 0xa10);
    }
    else {
      *(undefined8 *)(*(long *)(lVar2 + 0xa08) + 0xa10) = *(undefined8 *)(lVar2 + 0xa10);
    }
    if (*(long *)(lVar2 + 0xa10) != 0) {
      *(undefined8 *)(*(long *)(lVar2 + 0xa10) + 0xa08) = *(undefined8 *)(lVar2 + 0xa08);
    }
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
              (&hkContainerHeapAllocator::s_alloc,lVar2,0xa20);
    lVar2 = *(long *)(lVar1 + 0x28);
  }
  lVar2 = *(long *)(lVar1 + 0x40);
  *(undefined8 *)(lVar1 + 0x30) = 0;
  *(undefined4 *)(lVar1 + 0x38) = 0;
  while (lVar2 != 0) {
    if (*(long *)(lVar2 + 0x1008) == 0) {
      *(long *)(lVar1 + 0x40) = *(long *)(lVar2 + 0x1010);
    }
    else {
      *(undefined8 *)(*(long *)(lVar2 + 0x1008) + 0x1010) = *(undefined8 *)(lVar2 + 0x1010);
    }
    if (*(long *)(lVar2 + 0x1010) != 0) {
      *(undefined8 *)(*(long *)(lVar2 + 0x1010) + 0x1008) = *(undefined8 *)(lVar2 + 0x1008);
    }
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
              (&hkContainerHeapAllocator::s_alloc,lVar2,0x1020);
    lVar2 = *(long *)(lVar1 + 0x40);
  }
  *(undefined8 *)(lVar1 + 0x48) = 0;
  *(undefined4 *)(lVar1 + 0x50) = 0;
  *(undefined4 *)(lVar1 + 0x70) = 0;
  *(undefined4 *)(lVar1 + 0x60) = 0;
  *(undefined4 *)(lVar1 + 0x80) = 0;
  *(undefined4 *)(lVar1 + 0xb0) = 0x7f7fffee;
  *(undefined4 *)(lVar1 + 0xb4) = 0x7f7fffee;
  *(undefined4 *)(lVar1 + 0xb8) = 0x7f7fffee;
  *(undefined4 *)(lVar1 + 0xbc) = 0x7f7fffee;
  *(undefined4 *)(lVar1 + 0xd0) = 0x7f7fffee;
  *(undefined4 *)(lVar1 + 0xd4) = 0x7f7fffee;
  *(undefined4 *)(lVar1 + 0xd8) = 0x7f7fffee;
  *(undefined4 *)(lVar1 + 0xdc) = 0x7f7fffee;
  *(undefined1 (*) [16])(lVar1 + 0x90) = ZEXT416((uint)0x7f7fffee) << 0x60;
  *(undefined1 (*) [16])(lVar1 + 0xa0) = ZEXT416((uint)0x7f7fffee) << 0x60;
  *(undefined4 *)(lVar1 + 0xc0) = 0xff7fffee;
  *(undefined4 *)(lVar1 + 0xc4) = 0xff7fffee;
  *(undefined4 *)(lVar1 + 200) = 0xff7fffee;
  *(undefined4 *)(lVar1 + 0xcc) = 0xff7fffee;
  *(undefined4 *)(lVar1 + 0xe0) = 0xff7fffee;
  *(undefined4 *)(lVar1 + 0xe4) = 0xff7fffee;
  *(undefined4 *)(lVar1 + 0xe8) = 0xff7fffee;
  *(undefined4 *)(lVar1 + 0xec) = 0xff7fffee;
  *(undefined1 *)(lVar1 + 0x1ec) = 0;
  *(undefined1 *)(lVar1 + 0x1ee) = 0;
  *(undefined1 *)(lVar1 + 0x1ed) = 0;
  *(undefined4 *)(lVar1 + 0x1e4) = 0;
  *(undefined8 *)(lVar1 + 0x140) = 0x3f800000;
  *(undefined8 *)(lVar1 + 0x148) = 0;
  *(undefined8 *)(lVar1 + 0x150) = 0x3f80000000000000;
  *(undefined8 *)(lVar1 + 0x158) = 0;
  *(undefined8 *)(lVar1 + 0x160) = 0;
  *(undefined8 *)(lVar1 + 0x168) = 0x3f800000;
  *(undefined8 *)(lVar1 + 0x170) = 0;
  *(undefined8 *)(lVar1 + 0x178) = 0;
  *(undefined8 *)(lVar1 + 0x180) = 0;
  *(undefined8 *)(lVar1 + 0x188) = 0;
  *(undefined8 *)(lVar1 + 400) = 0x3f800000;
  *(undefined8 *)(lVar1 + 0x198) = 0;
  *(undefined8 *)(lVar1 + 0x1a0) = 0x3f80000000000000;
  *(undefined8 *)(lVar1 + 0x1a8) = 0;
  *(undefined8 *)(lVar1 + 0x1b0) = 0;
  *(undefined8 *)(lVar1 + 0x1b8) = 0x3f800000;
  *(undefined8 *)(lVar1 + 0xf0) = 0;
  *(undefined8 *)(lVar1 + 0xf8) = 0;
  *(undefined8 *)(lVar1 + 0x1c0) = 0;
  *(undefined8 *)(lVar1 + 0x1c8) = 0;
  *(undefined8 *)(lVar1 + 0x1d0) = 0;
  *(undefined8 *)(lVar1 + 0x1d8) = 0;
  *(undefined4 *)(lVar1 + 0x1e0) = 0xffffffff;
  *(undefined8 *)(lVar1 + 0x120) = 0;
  *(undefined8 *)(lVar1 + 0x128) = 0;
  *(undefined8 *)(lVar1 + 0x130) = 0;
  *(undefined8 *)(lVar1 + 0x138) = 0;
  *(undefined8 *)(lVar1 + 0x110) = 0;
  *(undefined8 *)(lVar1 + 0x118) = 0;
  *(undefined8 *)(lVar1 + 0x100) = 0;
  *(undefined8 *)(lVar1 + 0x108) = 0;
  deleteUserObject(this);
  return;
}

