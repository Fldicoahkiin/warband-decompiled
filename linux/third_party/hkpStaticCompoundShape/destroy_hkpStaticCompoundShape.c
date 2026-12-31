// hkpStaticCompoundShape::~hkpStaticCompoundShape()  Linux 0x12e99f0

/* hkpStaticCompoundShape::~hkpStaticCompoundShape() */

void __thiscall hkpStaticCompoundShape::~hkpStaticCompoundShape(hkpStaticCompoundShape *this)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  bool bVar6;
  
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined ***)(this + 0x20) = &PTR__hkpStaticCompoundShape_019ce938;
  *(undefined ***)this = &PTR__hkpStaticCompoundShape_019ce850;
  if (-1 < (int)*(uint *)(this + 0x6c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x60),
               (*(uint *)(this + 0x6c) & 0x3fffffff) * 6);
  }
  lVar4 = 0;
  iVar5 = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x6c) = 0x80000000;
  if (0 < *(int *)(this + 0x38)) {
    do {
      lVar3 = *(long *)(this + 0x30) + lVar4;
      plVar2 = *(long **)(lVar3 + 0x30);
      if (plVar2 != (long *)0x0) {
        if ((this[0x29] == (hkpStaticCompoundShape)0x1) && (*(short *)((long)plVar2 + 10) != 0)) {
          do {
            uVar1 = *(uint *)(plVar2 + 1);
            LOCK();
            bVar6 = uVar1 == *(uint *)(plVar2 + 1);
            if (bVar6) {
              *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar6);
          if ((short)(uVar1 - 1) == 0) {
            (**(code **)(*plVar2 + 0x20))();
          }
          lVar3 = *(long *)(this + 0x30) + lVar4;
        }
        *(undefined8 *)(lVar3 + 0x30) = 0;
      }
      iVar5 = iVar5 + 1;
      lVar4 = lVar4 + 0x50;
    } while (iVar5 < *(int *)(this + 0x38));
  }
  hkpShapeKeyTable::~hkpShapeKeyTable((hkpShapeKeyTable *)(this + 0x50));
  *(undefined4 *)(this + 0x48) = 0;
  if (-1 < (int)*(uint *)(this + 0x4c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x40),
               (*(uint *)(this + 0x4c) & 0x3fffffff) * 2);
  }
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  *(undefined4 *)(this + 0x38) = 0;
  if (-1 < *(int *)(this + 0x3c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x30),
               *(int *)(this + 0x3c) * 0x50);
  }
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x3c) = 0x80000000;
  *(undefined ***)(this + 0x20) = &PTR__hkpShapeContainer_019c1e50;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

