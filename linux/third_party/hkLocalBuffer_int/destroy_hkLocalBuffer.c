// hkLocalBuffer<int>::~hkLocalBuffer()  Linux 0x1163080

/* hkLocalBuffer<int>::~hkLocalBuffer() */

void __thiscall hkLocalBuffer<int>::~hkLocalBuffer(hkLocalBuffer<int> *this)

{
  void *pvVar1;
  hkLifoAllocator *this_00;
  uint uVar2;
  undefined8 *in_FS_OFFSET;
  
  pvVar1 = *(void **)this;
  uVar2 = *(int *)(this + 8) * 4 + 0x7fU & 0xffffff80;
  this_00 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(this_00 + 0x10) < (int)uVar2) ||
      (*(long *)(this_00 + 0x18) != (long)(int)uVar2 + (long)pvVar1)) ||
     (pvVar1 == *(void **)(this_00 + 0x28))) {
    hkLifoAllocator::slowBlockFree(this_00,pvVar1,uVar2);
    return;
  }
  *(void **)(this_00 + 0x18) = pvVar1;
  return;
}

