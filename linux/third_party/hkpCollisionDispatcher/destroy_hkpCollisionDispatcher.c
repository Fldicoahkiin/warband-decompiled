// hkpCollisionDispatcher::~hkpCollisionDispatcher()  Linux 0x11fdfd0

/* hkpCollisionDispatcher::~hkpCollisionDispatcher() */

void __thiscall hkpCollisionDispatcher::~hkpCollisionDispatcher(hkpCollisionDispatcher *this)

{
  uint uVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  hkpCollisionDispatcher *phVar5;
  bool bVar6;
  
  iVar3 = 8;
  *(undefined ***)this = &PTR__hkpCollisionDispatcher_019bed50;
  disableDebugging(this);
  phVar5 = this;
  do {
    lVar4 = 0;
    do {
      plVar2 = *(long **)(phVar5 + lVar4 + 0x18);
      if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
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
      }
      lVar4 = lVar4 + 8;
    } while (lVar4 != 0x40);
    phVar5 = phVar5 + 0x40;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined4 *)(this + 0x2930) = 0;
  if (-1 < *(int *)(this + 0x2934)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x2928),
               *(int *)(this + 0x2934) * 8);
  }
  *(undefined8 *)(this + 0x2928) = 0;
  *(undefined4 *)(this + 0x2934) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

