// hkFixedSizeAllocator::init(unsigned long, unsigned long, unsigned long, hkMemoryAllocator*)  Linux 0x1122a70

/* hkFixedSizeAllocator::init(unsigned long, unsigned long, unsigned long, hkMemoryAllocator*) */

void __thiscall
hkFixedSizeAllocator::init
          (hkFixedSizeAllocator *this,ulong param_1,ulong param_2,ulong param_3,
          hkMemoryAllocator *param_4)

{
  hkFreeList::init((hkFreeList *)(this + 8),param_1,param_2,param_3,param_4,(hkMemoryAllocator *)0x0
                  );
  return;
}

