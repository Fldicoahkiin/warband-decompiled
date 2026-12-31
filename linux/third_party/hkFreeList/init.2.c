// hkFreeList::init(unsigned long, unsigned long, unsigned long, hkMemoryAllocator*, hkMemoryAllocator*)  Linux 0x1122ec0

/* hkFreeList::init(unsigned long, unsigned long, unsigned long, hkMemoryAllocator*,
   hkMemoryAllocator*) */

void __thiscall
hkFreeList::init(hkFreeList *this,ulong param_1,ulong param_2,ulong param_3,
                hkMemoryAllocator *param_4,hkMemoryAllocator *param_5)

{
  freeAllMemory(this);
  _init(this,param_1,param_2,param_3,param_4,param_5);
  return;
}

