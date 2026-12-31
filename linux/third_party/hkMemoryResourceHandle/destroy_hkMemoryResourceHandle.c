// hkMemoryResourceHandle::~hkMemoryResourceHandle()  Linux 0x137c270

/* hkMemoryResourceHandle::~hkMemoryResourceHandle() */

void __thiscall hkMemoryResourceHandle::~hkMemoryResourceHandle(hkMemoryResourceHandle *this)

{
  hkStringPtr *this_00;
  long lVar1;
  long *plVar2;
  long lVar3;
  uint uVar4;
  bool bVar5;
  
  *(undefined ***)this = &PTR__hkMemoryResourceHandle_019d9030;
  lVar1 = *(long *)(this + 0x20);
  uVar4 = *(int *)(this + 0x28) - 1;
  if (-1 < (int)uVar4) {
    lVar3 = 0;
    do {
      this_00 = (hkStringPtr *)(lVar3 + (long)(int)uVar4 * 0x10 + lVar1);
      lVar3 = lVar3 + -0x10;
      hkStringPtr::~hkStringPtr(this_00 + 8);
      hkStringPtr::~hkStringPtr(this_00);
    } while (lVar3 != (ulong)uVar4 * -0x10 + -0x10);
  }
  *(undefined4 *)(this + 0x28) = 0;
  if (-1 < *(int *)(this + 0x2c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x20),
               *(int *)(this + 0x2c) << 4);
  }
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  hkStringPtr::~hkStringPtr((hkStringPtr *)(this + 0x18));
  plVar2 = *(long **)(this + 0x10);
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
    do {
      uVar4 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar5 = uVar4 == *(uint *)(plVar2 + 1);
      if (bVar5) {
        *(uint *)(plVar2 + 1) = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar5);
    if ((short)(uVar4 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

