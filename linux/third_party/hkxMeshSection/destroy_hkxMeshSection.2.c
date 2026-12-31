// hkxMeshSection::~hkxMeshSection()  Linux 0x1342100

/* hkxMeshSection::~hkxMeshSection() */

void __thiscall hkxMeshSection::~hkxMeshSection(hkxMeshSection *this)

{
  uint uVar1;
  long *plVar2;
  code *UNRECOVERED_JUMPTABLE;
  short sVar3;
  uint *puVar4;
  long *plVar5;
  int iVar6;
  undefined8 *in_FS_OFFSET;
  bool bVar7;
  
  *(undefined ***)this = &PTR__hkxMeshSection_019d4750;
  iVar6 = *(int *)(this + 0x68) + -1;
  if (-1 < iVar6) {
    puVar4 = (uint *)(*(long *)(this + 0x60) + 0xc + (long)iVar6 * 0x10);
    do {
      puVar4[-1] = 0;
      if (-1 < (int)*puVar4) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(puVar4 + -3),
                   (*puVar4 & 0x3fffffff) * 2);
      }
      iVar6 = iVar6 + -1;
      puVar4[-3] = 0;
      puVar4[-2] = 0;
      *puVar4 = 0x80000000;
      puVar4 = puVar4 + -4;
    } while (iVar6 != -1);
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
  iVar6 = *(int *)(this + 0x48) + -1;
  plVar5 = (long *)(*(long *)(this + 0x40) + (long)iVar6 * 8);
  if (-1 < iVar6) {
    do {
      plVar2 = (long *)*plVar5;
      if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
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
      iVar6 = iVar6 + -1;
      *plVar5 = 0;
      plVar5 = plVar5 + -1;
    } while (iVar6 != -1);
  }
  *(undefined4 *)(this + 0x48) = 0;
  if (-1 < *(int *)(this + 0x4c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x40),
               *(int *)(this + 0x4c) * 8);
  }
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  iVar6 = *(int *)(this + 0x38) + -1;
  plVar5 = (long *)(*(long *)(this + 0x30) + (long)iVar6 * 8);
  if (-1 < iVar6) {
    do {
      plVar2 = (long *)*plVar5;
      if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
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
      iVar6 = iVar6 + -1;
      *plVar5 = 0;
      plVar5 = plVar5 + -1;
    } while (iVar6 != -1);
  }
  *(undefined4 *)(this + 0x38) = 0;
  if (-1 < *(int *)(this + 0x3c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x30),
               *(int *)(this + 0x3c) * 8);
  }
  plVar5 = *(long **)(this + 0x28);
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x3c) = 0x80000000;
  if ((plVar5 != (long *)0x0) && (*(short *)((long)plVar5 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar5 + 1);
      LOCK();
      bVar7 = uVar1 == *(uint *)(plVar5 + 1);
      if (bVar7) {
        *(uint *)(plVar5 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar7);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar5 + 0x20))();
    }
  }
  *(undefined8 *)(this + 0x28) = 0;
  iVar6 = *(int *)(this + 0x20) + -1;
  plVar5 = (long *)(*(long *)(this + 0x18) + (long)iVar6 * 8);
  if (-1 < iVar6) {
    do {
      plVar2 = (long *)*plVar5;
      if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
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
      iVar6 = iVar6 + -1;
      *plVar5 = 0;
      plVar5 = plVar5 + -1;
    } while (iVar6 != -1);
  }
  *(undefined4 *)(this + 0x20) = 0;
  if (-1 < *(int *)(this + 0x24)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x18),
               *(int *)(this + 0x24) * 8);
  }
  plVar5 = *(long **)(this + 0x10);
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  if ((plVar5 != (long *)0x0) && (*(short *)((long)plVar5 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar5 + 1);
      LOCK();
      bVar7 = uVar1 == *(uint *)(plVar5 + 1);
      if (bVar7) {
        *(uint *)(plVar5 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar7);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar5 + 0x20))();
    }
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar3 = 0x70;
  if (*(short *)(this + 10) != -1) {
    sVar3 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x0134248e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar3,UNRECOVERED_JUMPTABLE);
  return;
}

