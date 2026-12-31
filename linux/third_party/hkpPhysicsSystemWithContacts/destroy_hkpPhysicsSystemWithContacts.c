// hkpPhysicsSystemWithContacts::~hkpPhysicsSystemWithContacts()  Linux 0x1328fd0

/* hkpPhysicsSystemWithContacts::~hkpPhysicsSystemWithContacts() */

void __thiscall
hkpPhysicsSystemWithContacts::~hkpPhysicsSystemWithContacts(hkpPhysicsSystemWithContacts *this)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  bool bVar5;
  
  *(undefined ***)this = &PTR__hkpPhysicsSystemWithContacts_019d1750;
  iVar1 = *(int *)(this + 0x70);
  if (0 < iVar1) {
    lVar4 = 0;
    do {
      plVar3 = *(long **)(*(long *)(this + 0x68) + lVar4);
      if (*(short *)((long)plVar3 + 10) != 0) {
        do {
          uVar2 = *(uint *)(plVar3 + 1);
          LOCK();
          bVar5 = uVar2 == *(uint *)(plVar3 + 1);
          if (bVar5) {
            *(uint *)(plVar3 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar5);
        if ((short)(uVar2 - 1) == 0) {
          (**(code **)(*plVar3 + 0x20))();
        }
      }
      lVar4 = lVar4 + 8;
    } while (lVar4 != (ulong)(iVar1 - 1) * 8 + 8);
  }
  *(undefined4 *)(this + 0x70) = 0;
  if (-1 < *(int *)(this + 0x74)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x68),
               *(int *)(this + 0x74) * 8);
  }
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x74) = 0x80000000;
  hkpPhysicsSystem::~hkpPhysicsSystem((hkpPhysicsSystem *)this);
  return;
}

