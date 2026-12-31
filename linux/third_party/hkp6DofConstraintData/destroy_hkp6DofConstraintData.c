// hkp6DofConstraintData::~hkp6DofConstraintData()  Linux 0x123e250

/* hkp6DofConstraintData::~hkp6DofConstraintData() */

void __thiscall hkp6DofConstraintData::~hkp6DofConstraintData(hkp6DofConstraintData *this)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  bool bVar4;
  
  lVar3 = 0;
  *(undefined ***)this = &PTR__hkp6DofConstraintData_019c6870;
  do {
    plVar2 = *(long **)(this + lVar3 + 0x110);
    if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
      do {
        uVar1 = *(uint *)(plVar2 + 1);
        LOCK();
        bVar4 = uVar1 == *(uint *)(plVar2 + 1);
        if (bVar4) {
          *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar4);
      if ((short)(uVar1 - 1) == 0) {
        (**(code **)(*plVar2 + 0x20))();
      }
    }
    lVar3 = lVar3 + 8;
  } while (lVar3 != 0x18);
  *(undefined4 *)(this + 0x2a8) = 0;
  if (-1 < (int)*(uint *)(this + 0x2ac)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x2a0),
               *(uint *)(this + 0x2ac) & 0x3fffffff);
  }
  *(undefined8 *)(this + 0x2a0) = 0;
  *(undefined4 *)(this + 0x2ac) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

