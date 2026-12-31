// hkLargeBlockAllocator::nextBlock(hkLargeBlockAllocator::Iterator&)  Linux 0x110f210

/* hkLargeBlockAllocator::nextBlock(hkLargeBlockAllocator::Iterator&) */

undefined8 __thiscall
hkLargeBlockAllocator::nextBlock(hkLargeBlockAllocator *this,Iterator *param_1)

{
  hkLargeBlockAllocator *phVar1;
  long lVar2;
  undefined8 uVar3;
  
  lVar2 = *(long *)param_1;
  uVar3 = 0;
  if (lVar2 != 0) {
    lVar2 = lVar2 + (*(ulong *)(lVar2 + 8) & 0xfffffffffffffffc);
    *(long *)param_1 = lVar2;
    if (*(long *)(param_1 + 0x10) == lVar2) {
      phVar1 = *(hkLargeBlockAllocator **)(*(long *)(param_1 + 8) + 8);
      if (phVar1 == this + 0x178) {
        *(undefined8 *)param_1 = 0;
        return 0;
      }
      *(hkLargeBlockAllocator **)(param_1 + 8) = phVar1;
      *(undefined8 *)param_1 = *(undefined8 *)(phVar1 + 0x18);
      *(long *)(param_1 + 0x10) = *(long *)(phVar1 + 0x20) + -0x10;
    }
    uVar3 = 1;
  }
  return uVar3;
}

