// hkpPairCollisionFilter::~hkpPairCollisionFilter()  Linux 0x12924f0

/* hkpPairCollisionFilter::~hkpPairCollisionFilter() */

void __thiscall hkpPairCollisionFilter::~hkpPairCollisionFilter(hkpPairCollisionFilter *this)

{
  hkpPairCollisionFilter *phVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  bool bVar7;
  
  *(undefined ***)this = &PTR__hkpPairCollisionFilter_019cd1b0;
  *(undefined ***)(this + 0x10) = &PTR__hkpPairCollisionFilter_019cd220;
  *(undefined ***)(this + 0x18) = &PTR_isCollisionEnabled_019cd248;
  *(undefined ***)(this + 0x20) = &PTR_isCollisionEnabled_019cd280;
  *(undefined ***)(this + 0x28) = &PTR__hkpPairCollisionFilter_019cd2a8;
  plVar4 = *(long **)(this + 0x58);
  if ((plVar4 != (long *)0x0) && (*(short *)((long)plVar4 + 10) != 0)) {
    do {
      uVar2 = *(uint *)(plVar4 + 1);
      LOCK();
      bVar7 = uVar2 == *(uint *)(plVar4 + 1);
      if (bVar7) {
        *(uint *)(plVar4 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar7);
    if ((short)(uVar2 - 1) == 0) {
      (**(code **)(*plVar4 + 0x20))();
    }
  }
  iVar3 = *(int *)(this + 0x54);
  if (-1 < iVar3) {
    lVar5 = 0;
    do {
      puVar6 = (undefined8 *)(*(long *)(this + 0x48) + lVar5);
      lVar5 = lVar5 + 0x18;
      *puVar6 = 0;
      puVar6[1] = 0;
    } while (lVar5 != ((long)iVar3 * 3 + 3) * 8);
  }
  phVar1 = this + 0x50;
  *(uint *)phVar1 = *(uint *)phVar1 & 0x80000000;
  if (-1 < (int)*(uint *)phVar1) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x48),
               (*(int *)(this + 0x54) * 3 + 3) * 8);
  }
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0xffffffff;
  *(undefined ***)(this + 0x28) = &PTR__hkpRayCollidableFilter_019bf010;
  *(undefined ***)(this + 0x20) = &PTR___cxa_pure_virtual_019bf050;
  *(undefined ***)(this + 0x18) = &PTR___cxa_pure_virtual_019bf090;
  *(undefined ***)(this + 0x10) = &PTR__hkpCollidableCollidableFilter_019bef90;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

