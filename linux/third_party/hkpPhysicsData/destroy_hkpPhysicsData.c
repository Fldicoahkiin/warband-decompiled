// hkpPhysicsData::~hkpPhysicsData()  Linux 0x1328080

/* hkpPhysicsData::~hkpPhysicsData() */

void __thiscall hkpPhysicsData::~hkpPhysicsData(hkpPhysicsData *this)

{
  uint uVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  bool bVar5;
  
  *(undefined ***)this = &PTR__hkpPhysicsData_019d16f0;
  plVar2 = *(long **)(this + 0x10);
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar5 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar5) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar5);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  lVar4 = 0;
  iVar3 = 0;
  if (0 < *(int *)(this + 0x20)) {
    do {
      plVar2 = *(long **)(*(long *)(this + 0x18) + lVar4);
      if (*(short *)((long)plVar2 + 10) != 0) {
        do {
          uVar1 = *(uint *)(plVar2 + 1);
          LOCK();
          bVar5 = uVar1 == *(uint *)(plVar2 + 1);
          if (bVar5) {
            *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar5);
        if ((short)(uVar1 - 1) == 0) {
          (**(code **)(*plVar2 + 0x20))();
        }
      }
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 8;
    } while (iVar3 < *(int *)(this + 0x20));
  }
  *(undefined4 *)(this + 0x20) = 0;
  if (-1 < *(int *)(this + 0x24)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x18),
               *(int *)(this + 0x24) * 8);
  }
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

