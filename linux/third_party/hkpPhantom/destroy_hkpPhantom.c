// hkpPhantom::~hkpPhantom()  Linux 0x12930d0

/* hkpPhantom::~hkpPhantom() */

void __thiscall hkpPhantom::~hkpPhantom(hkpPhantom *this)

{
  uint uVar1;
  long *plVar2;
  bool bVar3;
  
  *(undefined ***)this = &PTR__hkpPhantom_019cd2f0;
  firePhantomDeleted(this);
  *(undefined4 *)(this + 0xe0) = 0;
  if (-1 < *(int *)(this + 0xe4)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0xd8),
               *(int *)(this + 0xe4) << 3);
  }
  *(undefined4 *)(this + 0xe4) = 0x80000000;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  if (-1 < *(int *)(this + 0xd4)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 200),
               *(int *)(this + 0xd4) << 3);
  }
  *(undefined8 *)(this + 200) = 0;
  plVar2 = *(long **)(this + 0x20);
  *(undefined4 *)(this + 0xd4) = 0x80000000;
  *(undefined ***)this = &PTR__hkpWorldObject_019cab70;
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar3 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar3) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar3);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  *(undefined4 *)(this + 0xc0) = 0;
  if (-1 < *(int *)(this + 0xc4)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0xb8),
               *(int *)(this + 0xc4) << 4);
  }
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xc4) = 0x80000000;
  hkStringPtr::~hkStringPtr((hkStringPtr *)(this + 0xb0));
  *(undefined4 *)(this + 0x98) = 0;
  if (-1 < *(int *)(this + 0x9c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x90),
               *(int *)(this + 0x9c) << 4);
  }
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x9c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

