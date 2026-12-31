// hkpCollisionFilterList::~hkpCollisionFilterList()  Linux 0x122a470

/* hkpCollisionFilterList::~hkpCollisionFilterList() */

void __thiscall hkpCollisionFilterList::~hkpCollisionFilterList(hkpCollisionFilterList *this)

{
  uint uVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  bool bVar5;
  
  lVar4 = 0;
  iVar3 = 0;
  *(undefined ***)this = &PTR__hkpCollisionFilterList_019c37d0;
  *(undefined ***)(this + 0x10) = &PTR__hkpCollisionFilterList_019c3840;
  *(undefined ***)(this + 0x18) = &PTR_isCollisionEnabled_019c3868;
  *(undefined ***)(this + 0x28) = &PTR__hkpCollisionFilterList_019c38c8;
  *(undefined ***)(this + 0x20) = &PTR_isCollisionEnabled_019c38a0;
  if (0 < *(int *)(this + 0x50)) {
    do {
      plVar2 = *(long **)(*(long *)(this + 0x48) + lVar4);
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
    } while (iVar3 < *(int *)(this + 0x50));
  }
  *(undefined4 *)(this + 0x50) = 0;
  if (-1 < *(int *)(this + 0x54)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x48),
               *(int *)(this + 0x54) * 8);
  }
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x54) = 0x80000000;
  *(undefined ***)(this + 0x28) = &PTR__hkpRayCollidableFilter_019bf010;
  *(undefined ***)(this + 0x20) = &PTR___cxa_pure_virtual_019bf050;
  *(undefined ***)(this + 0x18) = &PTR___cxa_pure_virtual_019bf090;
  *(undefined ***)(this + 0x10) = &PTR__hkpCollidableCollidableFilter_019bef90;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

