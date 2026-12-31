// hkpCharacterProxy::~hkpCharacterProxy()  Linux 0x1319ff0

/* hkpCharacterProxy::~hkpCharacterProxy() */

void __thiscall hkpCharacterProxy::~hkpCharacterProxy(hkpCharacterProxy *this)

{
  undefined8 *puVar1;
  long *plVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  bool bVar6;
  
  lVar5 = 0;
  iVar4 = 0;
  *(undefined ***)this = &PTR__hkpCharacterProxy_019cf210;
  *(undefined ***)(this + 0x10) = &PTR__hkpCharacterProxy_019cf268;
  *(undefined ***)(this + 0x18) = &PTR__hkpCharacterProxy_019cf2b0;
  if (0 < *(int *)(this + 0x38)) {
    do {
      iVar4 = iVar4 + 1;
      puVar1 = (undefined8 *)(*(long *)(this + 0x30) + lVar5);
      lVar5 = lVar5 + 8;
      hkpEntity::removeEntityListener((hkpEntity *)*puVar1,(hkpEntityListener *)(this + 0x10));
    } while (iVar4 < *(int *)(this + 0x38));
  }
  lVar5 = 0;
  iVar4 = 0;
  *(undefined4 *)(this + 0x38) = 0;
  if (0 < *(int *)(this + 0x48)) {
    do {
      iVar4 = iVar4 + 1;
      puVar1 = (undefined8 *)(*(long *)(this + 0x40) + lVar5);
      lVar5 = lVar5 + 8;
      hkpPhantom::removePhantomListener((hkpPhantom *)*puVar1,(hkpPhantomListener *)(this + 0x18));
    } while (iVar4 < *(int *)(this + 0x48));
  }
  iVar4 = *(int *)(this + 0x58);
  *(undefined4 *)(this + 0x48) = 0;
  if (0 < iVar4) {
    lVar5 = 0;
    do {
      plVar2 = (long *)(*(long *)(this + 0x50) + lVar5);
      lVar5 = lVar5 + 8;
      hkpEntity::removeEntityListener
                (*(hkpEntity **)(*plVar2 + 0x48),(hkpEntityListener *)(this + 0x10));
    } while (lVar5 != (ulong)(iVar4 - 1) * 8 + 8);
  }
  hkpWorldObject::removeProperty(*(hkpWorldObject **)(this + 0x80),0x1300);
  plVar2 = *(long **)(this + 0x80);
  if (*(short *)((long)plVar2 + 10) != 0) {
    do {
      uVar3 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar6 = uVar3 == *(uint *)(plVar2 + 1);
      if (bVar6) {
        *(uint *)(plVar2 + 1) = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar6);
    if ((short)(uVar3 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  *(undefined4 *)(this + 0xd0) = 0;
  if (-1 < *(int *)(this + 0xd4)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 200),
               *(int *)(this + 0xd4) << 3);
  }
  *(undefined8 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xd4) = 0x80000000;
  *(undefined4 *)(this + 0x58) = 0;
  if (-1 < *(int *)(this + 0x5c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x50),
               *(int *)(this + 0x5c) << 3);
  }
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  *(undefined4 *)(this + 0x48) = 0;
  if (-1 < *(int *)(this + 0x4c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x40),
               *(int *)(this + 0x4c) << 3);
  }
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  *(undefined4 *)(this + 0x38) = 0;
  if (-1 < *(int *)(this + 0x3c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x30),
               *(int *)(this + 0x3c) << 3);
  }
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x3c) = 0x80000000;
  *(undefined4 *)(this + 0x28) = 0;
  if (-1 < *(int *)(this + 0x2c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x20),
               *(int *)(this + 0x2c) << 6);
  }
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  *(undefined ***)(this + 0x18) = &PTR__hkpPhantomListener_019cf370;
  *(undefined ***)(this + 0x10) = &PTR__hkpEntityListener_019cf2f0;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

