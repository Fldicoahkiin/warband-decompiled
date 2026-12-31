// hkLocalArray<unsigned short>::~hkLocalArray()  Linux 0x12facd0

/* hkLocalArray<unsigned short>::~hkLocalArray() */

void __thiscall hkLocalArray<unsigned_short>::~hkLocalArray(hkLocalArray<unsigned_short> *this)

{
  void *pvVar1;
  hkLifoAllocator *this_00;
  uint uVar2;
  undefined8 *in_FS_OFFSET;
  
  pvVar1 = *(void **)(this + 0x10);
  if (*(void **)this == pvVar1) {
    *(undefined4 *)(this + 8) = 0;
  }
  uVar2 = *(int *)(this + 0x18) * 2 + 0x7fU & 0xffffff80;
  this_00 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(this_00 + 0x10) < (int)uVar2) ||
      (*(long *)(this_00 + 0x18) != (long)(int)uVar2 + (long)pvVar1)) ||
     (pvVar1 == *(void **)(this_00 + 0x28))) {
    hkLifoAllocator::slowBlockFree(this_00,pvVar1,uVar2);
  }
  else {
    *(void **)(this_00 + 0x18) = pvVar1;
  }
  *(undefined4 *)(this + 8) = 0;
  if (-1 < (int)*(uint *)(this + 0xc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)this,
               (*(uint *)(this + 0xc) & 0x3fffffff) * 2);
  }
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  return;
}

