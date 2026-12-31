// hkpBroadPhaseBorder::~hkpBroadPhaseBorder()  Linux 0x12827c0

/* hkpBroadPhaseBorder::~hkpBroadPhaseBorder() */

void __thiscall hkpBroadPhaseBorder::~hkpBroadPhaseBorder(hkpBroadPhaseBorder *this)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  bool bVar4;
  
  lVar3 = 0;
  *(undefined ***)this = &PTR__hkpBroadPhaseBorder_019cc130;
  *(undefined ***)(this + 0x10) = &PTR__hkpBroadPhaseBorder_019cc198;
  *(undefined ***)(this + 0x18) = &PTR_collidableAddedCallback_019cc1c8;
  *(undefined ***)(this + 0x20) = &PTR__hkpBroadPhaseBorder_019cc1f8;
  do {
    plVar2 = *(long **)(this + lVar3 + 0x30);
    if (plVar2 != (long *)0x0) {
      if (*(short *)((long)plVar2 + 10) != 0) {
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
      *(undefined8 *)(this + lVar3 + 0x30) = 0;
    }
    lVar3 = lVar3 + 8;
  } while (lVar3 != 0x30);
  *(undefined4 *)(this + 0x70) = 0;
  if (-1 < *(int *)(this + 0x74)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x68),
               *(int *)(this + 0x74) << 3);
  }
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x74) = 0x80000000;
  *(undefined ***)(this + 0x20) = &PTR__hkpWorldPostSimulationListener_019cc2d0;
  *(undefined ***)(this + 0x18) = &PTR___cxa_pure_virtual_019cc230;
  *(undefined ***)(this + 0x10) = &PTR__hkpWorldDeletionListener_019cc270;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

