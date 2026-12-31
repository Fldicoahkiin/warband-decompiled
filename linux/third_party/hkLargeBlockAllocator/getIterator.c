// hkLargeBlockAllocator::getIterator()  Linux 0x110f1c0

/* hkLargeBlockAllocator::getIterator() */

void hkLargeBlockAllocator::getIterator(void *result,hkLargeBlockAllocator *this)

{
  hkLargeBlockAllocator *phVar1;
  long lVar2;
  undefined8 uVar3;
  
  *(ulong *)(*(long *)(this + 0x28) + 8) = *(ulong *)(this + 0x30) | 1;
  phVar1 = *(hkLargeBlockAllocator **)(this + 0x180);
  if (phVar1 == this + 0x178) {
    *(undefined8 *)result = 0;
    return;
  }
  lVar2 = *(long *)(phVar1 + 0x20);
  *(hkLargeBlockAllocator **)((long)result + 8) = phVar1;
  uVar3 = *(undefined8 *)(phVar1 + 0x18);
  *(long *)((long)result + 0x10) = lVar2 + -0x10;
  *(undefined8 *)result = uVar3;
  return;
}

