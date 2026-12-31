// hkpPoweredChainData::~hkpPoweredChainData()  Linux 0x1293e20

/* hkpPoweredChainData::~hkpPoweredChainData() */

void __thiscall hkpPoweredChainData::~hkpPoweredChainData(hkpPoweredChainData *this)

{
  uint uVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = 0;
  lVar4 = 0;
  *(undefined ***)this = &PTR__hkpPoweredChainData_019cd470;
  if (0 < *(int *)(this + 0x48)) {
    do {
      iVar3 = 0;
      do {
        plVar2 = *(long **)((long)iVar3 * 8 + 0x40 + *(long *)(this + 0x40) + lVar4);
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
        iVar3 = iVar3 + 1;
      } while (iVar3 != 3);
      iVar5 = iVar5 + 1;
      lVar4 = lVar4 + 0x60;
    } while (iVar5 < *(int *)(this + 0x48));
  }
  *(undefined4 *)(this + 0x48) = 0;
  if (-1 < *(int *)(this + 0x4c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x40),
               *(int *)(this + 0x4c) * 0x60);
  }
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

