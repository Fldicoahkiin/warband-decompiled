// hkSkinBinding::~hkSkinBinding()  Linux 0x11dabf0

/* hkSkinBinding::~hkSkinBinding() */

void __thiscall hkSkinBinding::~hkSkinBinding(hkSkinBinding *this)

{
  hkStringPtr *this_00;
  long lVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  bool bVar5;
  
  lVar1 = *(long *)(this + 0x28);
  uVar3 = *(int *)(this + 0x30) - 1;
  *(undefined ***)this = &PTR__hkSkinBinding_019bd330;
  if (-1 < (int)uVar3) {
    lVar4 = 0;
    do {
      this_00 = (hkStringPtr *)(lVar4 + lVar1 + (long)(int)uVar3 * 8);
      lVar4 = lVar4 + -8;
      hkStringPtr::~hkStringPtr(this_00);
    } while (lVar4 != (ulong)uVar3 * -8 + -8);
  }
  *(undefined4 *)(this + 0x30) = 0;
  if (-1 < *(int *)(this + 0x34)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x28),
               *(int *)(this + 0x34) << 3);
  }
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x34) = 0x80000000;
  *(undefined4 *)(this + 0x20) = 0;
  if (-1 < *(int *)(this + 0x24)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x18),
               *(int *)(this + 0x24) << 6);
  }
  plVar2 = *(long **)(this + 0x10);
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
    do {
      uVar3 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar5 = uVar3 == *(uint *)(plVar2 + 1);
      if (bVar5) {
        *(uint *)(plVar2 + 1) = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar5);
    if ((short)(uVar3 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

