// hkSkinnedRefMeshShape::~hkSkinnedRefMeshShape()  Linux 0x11dd020

/* hkSkinnedRefMeshShape::~hkSkinnedRefMeshShape() */

void __thiscall hkSkinnedRefMeshShape::~hkSkinnedRefMeshShape(hkSkinnedRefMeshShape *this)

{
  uint uVar1;
  long *plVar2;
  bool bVar3;
  
  *(undefined ***)this = &PTR__hkSkinnedRefMeshShape_019bd530;
  plVar2 = *(long **)(this + 0x10);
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
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  if (-1 < (int)*(uint *)(this + 0x24)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x18),
               (*(uint *)(this + 0x24) & 0x3fffffff) * 2);
  }
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  hkStringPtr::~hkStringPtr((hkStringPtr *)(this + 0x38));
  *(undefined4 *)(this + 0x30) = 0;
  if (-1 < *(int *)(this + 0x34)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x28),
               *(int *)(this + 0x34) << 4);
  }
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x34) = 0x80000000;
  *(undefined4 *)(this + 0x20) = 0;
  if (-1 < (int)*(uint *)(this + 0x24)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x18),
               (*(uint *)(this + 0x24) & 0x3fffffff) * 2);
  }
  plVar2 = *(long **)(this + 0x10);
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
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
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

