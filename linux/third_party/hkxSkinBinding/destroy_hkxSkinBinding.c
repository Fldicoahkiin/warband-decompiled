// hkxSkinBinding::~hkxSkinBinding()  Linux 0x1342880

/* hkxSkinBinding::~hkxSkinBinding() */

void __thiscall hkxSkinBinding::~hkxSkinBinding(hkxSkinBinding *this)

{
  hkStringPtr *this_00;
  long lVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  bool bVar5;
  
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined ***)this = &PTR__hkxSkinBinding_019d4d90;
  if (-1 < *(int *)(this + 0x34)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x28),
               *(int *)(this + 0x34) << 6);
  }
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x34) = 0x80000000;
  lVar1 = *(long *)(this + 0x18);
  uVar3 = *(int *)(this + 0x20) - 1;
  if (-1 < (int)uVar3) {
    lVar4 = 0;
    do {
      this_00 = (hkStringPtr *)(lVar4 + lVar1 + (long)(int)uVar3 * 8);
      lVar4 = lVar4 + -8;
      hkStringPtr::~hkStringPtr(this_00);
    } while (lVar4 != (ulong)uVar3 * -8 + -8);
  }
  *(undefined4 *)(this + 0x20) = 0;
  if (-1 < *(int *)(this + 0x24)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x18),
               *(int *)(this + 0x24) << 3);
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

