// hkpConvexVerticesConnectivity::~hkpConvexVerticesConnectivity()  Linux 0x12304c0

/* hkpConvexVerticesConnectivity::~hkpConvexVerticesConnectivity() */

void __thiscall
hkpConvexVerticesConnectivity::~hkpConvexVerticesConnectivity(hkpConvexVerticesConnectivity *this)

{
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined ***)this = &PTR__hkpConvexVerticesConnectivity_019c4090;
  if (-1 < (int)*(uint *)(this + 0x2c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x20),
               *(uint *)(this + 0x2c) & 0x3fffffff);
  }
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  *(undefined4 *)(this + 0x18) = 0;
  if (-1 < (int)*(uint *)(this + 0x1c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x10),
               (*(uint *)(this + 0x1c) & 0x3fffffff) * 2);
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

