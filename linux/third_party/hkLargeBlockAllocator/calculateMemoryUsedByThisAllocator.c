// hkLargeBlockAllocator::calculateMemoryUsedByThisAllocator() const  Linux 0x110f370

/* hkLargeBlockAllocator::calculateMemoryUsedByThisAllocator() const */

long __thiscall
hkLargeBlockAllocator::calculateMemoryUsedByThisAllocator(hkLargeBlockAllocator *this)

{
  hkLargeBlockAllocator *phVar1;
  long lVar2;
  hkLargeBlockAllocator *phVar3;
  
  phVar3 = *(hkLargeBlockAllocator **)(this + 0x180);
  lVar2 = 0;
  if (phVar3 == this + 0x178) {
    return 0;
  }
  do {
    phVar1 = phVar3 + 0x14;
    phVar3 = *(hkLargeBlockAllocator **)(phVar3 + 8);
    lVar2 = lVar2 + *(int *)phVar1;
  } while (phVar3 != this + 0x178);
  return lVar2;
}

