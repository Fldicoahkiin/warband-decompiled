// hkContainerDebugAllocator::Allocator::getMemoryStatistics(hkMemoryAllocator::MemoryStatistics&) const  Linux 0x10f5c10

/* hkContainerDebugAllocator::Allocator::getMemoryStatistics(hkMemoryAllocator::MemoryStatistics&)
   const */

void __thiscall
hkContainerDebugAllocator::Allocator::getMemoryStatistics(Allocator *this,MemoryStatistics *param_1)

{
  undefined8 *in_FS_OFFSET;
  
                    /* WARNING: Could not recover jumptable at 0x010f5c36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x60) + 0x48))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x60),param_1);
  return;
}

