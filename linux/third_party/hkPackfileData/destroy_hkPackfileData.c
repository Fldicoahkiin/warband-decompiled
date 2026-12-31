// hkPackfileData::~hkPackfileData()  Linux 0x1365a50

/* hkPackfileData::~hkPackfileData() */

void __thiscall hkPackfileData::~hkPackfileData(hkPackfileData *this)

{
  uint uVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *in_FS_OFFSET;
  bool bVar6;
  
  lVar4 = 0;
  iVar3 = 0;
  *(undefined ***)this = &PTR__hkPackfileData_019d8550;
  callDestructors(this);
  if (0 < *(int *)(this + 0x60)) {
    do {
      iVar3 = iVar3 + 1;
      puVar5 = (undefined8 *)(*(long *)(this + 0x58) + lVar4);
      lVar4 = lVar4 + 8;
      hkMemoryRouter::easyFree
                (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),(void *)*puVar5);
    } while (iVar3 < *(int *)(this + 0x60));
  }
  lVar4 = 0;
  iVar3 = 0;
  if (0 < *(int *)(this + 0x70)) {
    do {
      iVar3 = iVar3 + 1;
      puVar5 = (undefined8 *)(*(long *)(this + 0x68) + lVar4);
      lVar4 = lVar4 + 0x10;
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),*puVar5,*(undefined4 *)(puVar5 + 1));
    } while (iVar3 < *(int *)(this + 0x70));
  }
  hkMemoryRouter::easyFree
            (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),*(void **)(this + 0x18));
  *(undefined4 *)(this + 0xa0) = 0;
  if (-1 < *(int *)(this + 0xa4)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x98),
               *(int *)(this + 0xa4) << 4);
  }
  *(undefined4 *)(this + 0xa4) = 0x80000000;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  if (-1 < *(int *)(this + 0x94)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x88),
               *(int *)(this + 0x94) << 4);
  }
  *(undefined4 *)(this + 0x94) = 0x80000000;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  if (-1 < *(int *)(this + 0x84)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x78),
               *(int *)(this + 0x84) << 4);
  }
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x84) = 0x80000000;
  *(undefined4 *)(this + 0x70) = 0;
  if (-1 < *(int *)(this + 0x74)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x68),
               *(int *)(this + 0x74) << 4);
  }
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x74) = 0x80000000;
  *(undefined4 *)(this + 0x60) = 0;
  if (-1 < *(int *)(this + 100)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x58),
               *(int *)(this + 100) << 3);
  }
  plVar2 = *(long **)(this + 0x48);
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 100) = 0x80000000;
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
  *(undefined8 *)(this + 0x48) = 0;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x30));
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x20),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x20))
  ;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

