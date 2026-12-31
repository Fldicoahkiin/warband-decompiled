// hkpTriggerVolume::~hkpTriggerVolume()  Linux 0x132e610

/* hkpTriggerVolume::~hkpTriggerVolume() */

void __thiscall hkpTriggerVolume::~hkpTriggerVolume(hkpTriggerVolume *this)

{
  uint uVar1;
  hkpEntity *this_00;
  long *plVar2;
  hkReferencedObject **pphVar3;
  long lVar4;
  int iVar5;
  hkReferencedObject **pphVar6;
  bool bVar7;
  
  *(undefined ***)this = &PTR__hkpTriggerVolume_019d1c50;
  *(undefined ***)(this + 0x10) = &PTR_contactPointCallback_019d1cd8;
  *(undefined ***)(this + 0x18) = &PTR__hkpTriggerVolume_019d1d28;
  *(undefined ***)(this + 0x20) = &PTR__hkpTriggerVolume_019d1d58;
  if (*(hkpWorldObject **)(this + 0x48) != (hkpWorldObject *)0x0) {
    hkpWorldObject::removeProperty(*(hkpWorldObject **)(this + 0x48),0x1130);
    hkpWorldObject::removeProperty(*(hkpWorldObject **)(this + 0x48),0x1310);
    hkpEntity::removeEntityListener(*(hkpEntity **)(this + 0x48),(hkpEntityListener *)(this + 0x20))
    ;
    hkpEntity::removeContactListener
              (*(hkpEntity **)(this + 0x48),(hkpContactListener *)(this + 0x10));
  }
  iVar5 = *(int *)(this + 0x30);
  pphVar3 = *(hkReferencedObject ***)(this + 0x28);
  if (pphVar3 < pphVar3 + iVar5) {
    do {
      this_00 = (hkpEntity *)*pphVar3;
      pphVar3 = pphVar3 + 1;
      hkpEntity::removeEntityListener(this_00,(hkpEntityListener *)(this + 0x20));
      iVar5 = *(int *)(this + 0x30);
      pphVar6 = *(hkReferencedObject ***)(this + 0x28);
    } while (pphVar3 < *(hkReferencedObject ***)(this + 0x28) + iVar5);
  }
  else {
    pphVar6 = pphVar3;
  }
  hkReferencedObject::removeReferences(pphVar6,iVar5,8);
  iVar5 = *(int *)(this + 0x40);
  if (0 < iVar5) {
    lVar4 = 0;
    do {
      plVar2 = *(long **)(*(long *)(this + 0x38) + 8 + lVar4);
      if (*(short *)((long)plVar2 + 10) != 0) {
        do {
          uVar1 = *(uint *)(plVar2 + 1);
          LOCK();
          bVar7 = uVar1 == *(uint *)(plVar2 + 1);
          if (bVar7) {
            *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar7);
        if ((short)(uVar1 - 1) == 0) {
          (**(code **)(*plVar2 + 0x20))();
        }
      }
      lVar4 = lVar4 + 0x18;
    } while (lVar4 != ((ulong)(iVar5 - 1) * 3 + 3) * 8);
  }
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  if (-1 < *(int *)(this + 100)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x58),
               *(int *)(this + 100) * 8);
  }
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 100) = 0x80000000;
  *(undefined4 *)(this + 0x40) = 0;
  if (-1 < *(int *)(this + 0x44)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x38),
               *(int *)(this + 0x44) * 0x18);
  }
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x44) = 0x80000000;
  *(undefined4 *)(this + 0x30) = 0;
  if (-1 < *(int *)(this + 0x34)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x28),
               *(int *)(this + 0x34) * 8);
  }
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x34) = 0x80000000;
  *(undefined ***)(this + 0x20) = &PTR__hkpEntityListener_019cf2f0;
  *(undefined ***)(this + 0x18) = &PTR__hkpWorldPostSimulationListener_019cc2d0;
  *(undefined ***)(this + 0x10) = &PTR_contactPointCallback_019c8910;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

