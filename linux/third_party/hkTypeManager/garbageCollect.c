// hkTypeManager::garbageCollect()  Linux 0x1369fb0

/* hkTypeManager::garbageCollect() */

void __thiscall hkTypeManager::garbageCollect(hkTypeManager *this)

{
  hkFreeList *this_00;
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  long local_28;
  int local_20;
  int local_1c;
  
  this_00 = (hkFreeList *)(this + 0x90);
  local_28 = 0;
  local_20 = 0;
  local_1c = -0x80000000;
  hkFreeList::walkMemory(this_00,FUN_013694d0,0,&local_28);
  if (0 < local_20) {
    lVar2 = 0;
    iVar3 = 0;
    puVar4 = *(undefined8 **)(this + 0x90);
    do {
      iVar3 = iVar3 + 1;
      puVar1 = *(undefined8 **)(local_28 + lVar2);
      lVar2 = lVar2 + 8;
      *(long *)(this + 0xf8) = *(long *)(this + 0xf8) + 1;
      *puVar1 = puVar4;
      *(undefined8 **)(this + 0x90) = puVar1;
      puVar4 = puVar1;
    } while (iVar3 < local_20);
  }
  hkFreeList::findGarbage(this_00);
  hkFreeList::freeAllFreeBlocks(this_00);
  local_20 = 0;
  if (-1 < local_1c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_28,local_1c << 3);
  }
  return;
}

