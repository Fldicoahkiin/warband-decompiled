// hkxMeshSection::~hkxMeshSection()  Linux 0x1341d50

/* hkxMeshSection::~hkxMeshSection() */

void __thiscall hkxMeshSection::~hkxMeshSection(hkxMeshSection *this)

{
  uint uVar1;
  long *plVar2;
  uint *puVar3;
  long *plVar4;
  int iVar5;
  bool bVar6;
  
  *(undefined ***)this = &PTR__hkxMeshSection_019d4750;
  iVar5 = *(int *)(this + 0x68) + -1;
  if (-1 < iVar5) {
    puVar3 = (uint *)(*(long *)(this + 0x60) + 0xc + (long)iVar5 * 0x10);
    do {
      puVar3[-1] = 0;
      if (-1 < (int)*puVar3) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(puVar3 + -3),
                   (*puVar3 & 0x3fffffff) * 2);
      }
      iVar5 = iVar5 + -1;
      puVar3[-3] = 0;
      puVar3[-2] = 0;
      *puVar3 = 0x80000000;
      puVar3 = puVar3 + -4;
    } while (iVar5 != -1);
  }
  *(undefined4 *)(this + 0x68) = 0;
  if (-1 < *(int *)(this + 0x6c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x60),
               *(int *)(this + 0x6c) << 4);
  }
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x6c) = 0x80000000;
  *(undefined4 *)(this + 0x58) = 0;
  if (-1 < *(int *)(this + 0x5c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x50),
               *(int *)(this + 0x5c) * 4);
  }
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  iVar5 = *(int *)(this + 0x48) + -1;
  plVar4 = (long *)(*(long *)(this + 0x40) + (long)iVar5 * 8);
  if (-1 < iVar5) {
    do {
      plVar2 = (long *)*plVar4;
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
      iVar5 = iVar5 + -1;
      *plVar4 = 0;
      plVar4 = plVar4 + -1;
    } while (iVar5 != -1);
  }
  *(undefined4 *)(this + 0x48) = 0;
  if (-1 < *(int *)(this + 0x4c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x40),
               *(int *)(this + 0x4c) * 8);
  }
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  iVar5 = *(int *)(this + 0x38) + -1;
  plVar4 = (long *)(*(long *)(this + 0x30) + (long)iVar5 * 8);
  if (-1 < iVar5) {
    do {
      plVar2 = (long *)*plVar4;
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
      iVar5 = iVar5 + -1;
      *plVar4 = 0;
      plVar4 = plVar4 + -1;
    } while (iVar5 != -1);
  }
  *(undefined4 *)(this + 0x38) = 0;
  if (-1 < *(int *)(this + 0x3c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x30),
               *(int *)(this + 0x3c) * 8);
  }
  plVar4 = *(long **)(this + 0x28);
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x3c) = 0x80000000;
  if ((plVar4 != (long *)0x0) && (*(short *)((long)plVar4 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar4 + 1);
      LOCK();
      bVar6 = uVar1 == *(uint *)(plVar4 + 1);
      if (bVar6) {
        *(uint *)(plVar4 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar6);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar4 + 0x20))();
    }
  }
  *(undefined8 *)(this + 0x28) = 0;
  iVar5 = *(int *)(this + 0x20) + -1;
  plVar4 = (long *)(*(long *)(this + 0x18) + (long)iVar5 * 8);
  if (-1 < iVar5) {
    do {
      plVar2 = (long *)*plVar4;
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
      iVar5 = iVar5 + -1;
      *plVar4 = 0;
      plVar4 = plVar4 + -1;
    } while (iVar5 != -1);
  }
  *(undefined4 *)(this + 0x20) = 0;
  if (-1 < *(int *)(this + 0x24)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x18),
               *(int *)(this + 0x24) * 8);
  }
  plVar4 = *(long **)(this + 0x10);
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  if ((plVar4 != (long *)0x0) && (*(short *)((long)plVar4 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar4 + 1);
      LOCK();
      bVar6 = uVar1 == *(uint *)(plVar4 + 1);
      if (bVar6) {
        *(uint *)(plVar4 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar6);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar4 + 0x20))();
    }
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

