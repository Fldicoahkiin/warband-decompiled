// hkpPoweredChainMapper::~hkpPoweredChainMapper()  Linux 0x13292a0

/* hkpPoweredChainMapper::~hkpPoweredChainMapper() */

void __thiscall hkpPoweredChainMapper::~hkpPoweredChainMapper(hkpPoweredChainMapper *this)

{
  uint uVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  bool bVar6;
  
  lVar5 = 0;
  iVar3 = 0;
  iVar4 = *(int *)(this + 0x18);
  *(undefined ***)this = &PTR__hkpPoweredChainMapper_019d17d0;
  if (0 < iVar4) {
    do {
      plVar2 = *(long **)(*(long *)(this + 0x10) + 8 + lVar5);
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
        iVar4 = *(int *)(this + 0x18);
      }
      iVar3 = iVar3 + 1;
      lVar5 = lVar5 + 0x10;
    } while (iVar3 < iVar4);
  }
  lVar5 = 0;
  iVar4 = 0;
  if (0 < *(int *)(this + 0x38)) {
    do {
      plVar2 = *(long **)(*(long *)(this + 0x30) + lVar5);
      if (*(short *)((long)plVar2 + 10) != 0) {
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
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + 8;
    } while (iVar4 < *(int *)(this + 0x38));
  }
  *(undefined4 *)(this + 0x38) = 0;
  if (-1 < *(int *)(this + 0x3c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x30),
               *(int *)(this + 0x3c) * 8);
  }
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x3c) = 0x80000000;
  *(undefined4 *)(this + 0x28) = 0;
  if (-1 < *(int *)(this + 0x2c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x20),
               *(int *)(this + 0x2c) << 4);
  }
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  *(undefined4 *)(this + 0x18) = 0;
  if (-1 < *(int *)(this + 0x1c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x10),
               *(int *)(this + 0x1c) << 4);
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

