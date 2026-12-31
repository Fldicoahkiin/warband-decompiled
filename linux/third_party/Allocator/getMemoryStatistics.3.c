// hkContainerHeapAllocator::Allocator::getMemoryStatistics(hkMemoryAllocator::MemoryStatistics&) const  Linux 0x10f5df0

/* hkContainerHeapAllocator::Allocator::getMemoryStatistics(hkMemoryAllocator::MemoryStatistics&)
   const */

void __thiscall
hkContainerHeapAllocator::Allocator::getMemoryStatistics(Allocator *this,MemoryStatistics *param_1)

{
  undefined8 *in_FS_OFFSET;
  
                    /* WARNING: Could not recover jumptable at 0x010f5e16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x48))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),param_1);
  return;
}

