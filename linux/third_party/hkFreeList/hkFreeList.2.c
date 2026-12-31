// hkFreeList::hkFreeList(unsigned long, unsigned long, unsigned long, hkMemoryAllocator*, hkMemoryAllocator*)  Linux 0x1122d80

/* hkFreeList::hkFreeList(unsigned long, unsigned long, unsigned long, hkMemoryAllocator*,
   hkMemoryAllocator*) */

void __thiscall
hkFreeList::hkFreeList
          (hkFreeList *this,ulong param_1,ulong param_2,ulong param_3,hkMemoryAllocator *param_4,
          hkMemoryAllocator *param_5)

{
  undefined8 *in_FS_OFFSET;
  
  if (param_4 == (hkMemoryAllocator *)0x0) {
    param_4 = *(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58);
  }
  *(hkMemoryAllocator **)(this + 0x50) = param_4;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(ulong *)(this + 0x28) = param_3;
  *(ulong *)(this + 0x30) = param_2;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(hkMemoryAllocator **)(this + 0x58) = param_5;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_2 <= param_1) {
    param_2 = -param_2 & (param_2 - 1) + param_1;
  }
  *(ulong *)(this + 8) = param_2;
  *(ulong *)(this + 0x38) = param_3 / param_2;
  return;
}

