// hkPackfileObjectUpdateTracker::addAllocation(void*)  Linux 0x11cb190

/* hkPackfileObjectUpdateTracker::addAllocation(void*) */

void __thiscall
hkPackfileObjectUpdateTracker::addAllocation(hkPackfileObjectUpdateTracker *this,void *param_1)

{
  uint uVar1;
  long lVar2;
  
  lVar2 = *(long *)(this + 0x10);
  uVar1 = *(uint *)(lVar2 + 0x60);
  if (uVar1 == (*(uint *)(lVar2 + 100) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar2 + 0x58),8);
    uVar1 = *(uint *)(lVar2 + 0x60);
  }
  *(void **)(*(long *)(lVar2 + 0x58) + (long)(int)uVar1 * 8) = param_1;
  *(int *)(lVar2 + 0x60) = *(int *)(lVar2 + 0x60) + 1;
  return;
}

