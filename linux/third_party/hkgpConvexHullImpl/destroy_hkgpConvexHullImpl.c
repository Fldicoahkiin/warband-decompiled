// hkgpConvexHullImpl::~hkgpConvexHullImpl()  Linux 0x13c4c80

/* hkgpConvexHullImpl::~hkgpConvexHullImpl() */

void __thiscall hkgpConvexHullImpl::~hkgpConvexHullImpl(hkgpConvexHullImpl *this)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x28);
  while (lVar1 != 0) {
    if (*(long *)(lVar1 + 0xa08) == 0) {
      *(long *)(this + 0x28) = *(long *)(lVar1 + 0xa10);
    }
    else {
      *(undefined8 *)(*(long *)(lVar1 + 0xa08) + 0xa10) = *(undefined8 *)(lVar1 + 0xa10);
    }
    if (*(long *)(lVar1 + 0xa10) != 0) {
      *(undefined8 *)(*(long *)(lVar1 + 0xa10) + 0xa08) = *(undefined8 *)(lVar1 + 0xa08);
    }
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
              (&hkContainerHeapAllocator::s_alloc,lVar1,0xa20);
    lVar1 = *(long *)(this + 0x28);
  }
  lVar1 = *(long *)(this + 0x40);
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  while (lVar1 != 0) {
    if (*(long *)(lVar1 + 0x1008) == 0) {
      *(long *)(this + 0x40) = *(long *)(lVar1 + 0x1010);
    }
    else {
      *(undefined8 *)(*(long *)(lVar1 + 0x1008) + 0x1010) = *(undefined8 *)(lVar1 + 0x1010);
    }
    if (*(long *)(lVar1 + 0x1010) != 0) {
      *(undefined8 *)(*(long *)(lVar1 + 0x1010) + 0x1008) = *(undefined8 *)(lVar1 + 0x1008);
    }
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
              (&hkContainerHeapAllocator::s_alloc,lVar1,0x1020);
    lVar1 = *(long *)(this + 0x40);
  }
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0xb0) = 0x7f7fffee;
  *(undefined4 *)(this + 0xb4) = 0x7f7fffee;
  *(undefined4 *)(this + 0xb8) = 0x7f7fffee;
  *(undefined4 *)(this + 0xbc) = 0x7f7fffee;
  *(undefined4 *)(this + 0xd0) = 0x7f7fffee;
  *(undefined4 *)(this + 0xd4) = 0x7f7fffee;
  *(undefined4 *)(this + 0xd8) = 0x7f7fffee;
  *(undefined4 *)(this + 0xdc) = 0x7f7fffee;
  *(undefined1 (*) [16])(this + 0x90) = ZEXT416((uint)0x7f7fffee) << 0x60;
  *(undefined1 (*) [16])(this + 0xa0) = ZEXT416((uint)0x7f7fffee) << 0x60;
  *(undefined4 *)(this + 0xc0) = 0xff7fffee;
  *(undefined4 *)(this + 0xc4) = 0xff7fffee;
  *(undefined4 *)(this + 200) = 0xff7fffee;
  *(undefined4 *)(this + 0xcc) = 0xff7fffee;
  *(undefined4 *)(this + 0xe0) = 0xff7fffee;
  *(undefined4 *)(this + 0xe4) = 0xff7fffee;
  *(undefined4 *)(this + 0xe8) = 0xff7fffee;
  *(undefined4 *)(this + 0xec) = 0xff7fffee;
  this[0x1ec] = (hkgpConvexHullImpl)0x0;
  this[0x1ee] = (hkgpConvexHullImpl)0x0;
  this[0x1ed] = (hkgpConvexHullImpl)0x0;
  *(undefined4 *)(this + 0x1e4) = 0;
  *(undefined4 *)(this + 0x140) = 0x3f800000;
  *(undefined4 *)(this + 0x144) = 0;
  *(undefined4 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x14c) = 0;
  *(undefined8 *)(this + 0x150) = 0x3f80000000000000;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined4 *)(this + 0x160) = 0;
  *(undefined4 *)(this + 0x164) = 0;
  *(undefined4 *)(this + 0x168) = 0x3f800000;
  *(undefined4 *)(this + 0x16c) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  *(undefined8 *)(this + 0x178) = 0;
  *(undefined8 *)(this + 0x180) = 0;
  *(undefined8 *)(this + 0x188) = 0;
  *(undefined4 *)(this + 400) = 0x3f800000;
  *(undefined4 *)(this + 0x194) = 0;
  *(undefined4 *)(this + 0x198) = 0;
  *(undefined4 *)(this + 0x19c) = 0;
  *(undefined8 *)(this + 0x1a0) = 0x3f80000000000000;
  *(undefined8 *)(this + 0x1a8) = 0;
  *(undefined4 *)(this + 0x1b0) = 0;
  *(undefined4 *)(this + 0x1b4) = 0;
  *(undefined4 *)(this + 0x1b8) = 0x3f800000;
  *(undefined4 *)(this + 0x1bc) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x1c0) = 0;
  *(undefined8 *)(this + 0x1c8) = 0;
  *(undefined8 *)(this + 0x1d0) = 0;
  *(undefined8 *)(this + 0x1d8) = 0;
  *(undefined4 *)(this + 0x1e0) = 0xffffffff;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  if (-1 < *(int *)(this + 0x84)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x78),
               *(int *)(this + 0x84) * 0x30);
  }
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x84) = 0x80000000;
  *(undefined4 *)(this + 0x70) = 0;
  if (-1 < *(int *)(this + 0x74)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x68),
               *(int *)(this + 0x74) << 4);
  }
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x74) = 0x80000000;
  *(undefined4 *)(this + 0x60) = 0;
  if (-1 < *(int *)(this + 100)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x58),
               *(int *)(this + 100) << 6);
  }
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 100) = 0x80000000;
  hkgpAbstractMesh<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle,hkContainerHeapAllocator>
  ::~hkgpAbstractMesh((hkgpAbstractMesh<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle,hkContainerHeapAllocator>
                       *)(this + 0x18));
  return;
}

