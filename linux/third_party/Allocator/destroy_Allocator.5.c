// hkContainerDebugAllocator::Allocator::~Allocator()  Linux 0x10f5f40

/* hkContainerDebugAllocator::Allocator::~Allocator() */

void __thiscall hkContainerDebugAllocator::Allocator::~Allocator(Allocator *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__Allocator_0196b6f0;
  hkMemoryAllocator::~hkMemoryAllocator((hkMemoryAllocator *)this);
                    /* WARNING: Could not recover jumptable at 0x010f5f7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,8);
  return;
}

