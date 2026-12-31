// hkContainerHeapAllocator::Allocator::~Allocator()  Linux 0x10f5f00

/* hkContainerHeapAllocator::Allocator::~Allocator() */

void __thiscall hkContainerHeapAllocator::Allocator::~Allocator(Allocator *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__Allocator_0196b770;
  hkMemoryAllocator::~hkMemoryAllocator((hkMemoryAllocator *)this);
                    /* WARNING: Could not recover jumptable at 0x010f5f3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,8);
  return;
}

