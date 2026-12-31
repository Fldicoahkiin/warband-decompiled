// hkContainerHeapAllocator::Allocator::bufRealloc(void*, int, int&)  Linux 0x10f5d90

/* hkContainerHeapAllocator::Allocator::bufRealloc(void*, int, int&) */

void __thiscall
hkContainerHeapAllocator::Allocator::bufRealloc
          (Allocator *this,void *param_1,int param_2,int *param_3)

{
  undefined8 *in_FS_OFFSET;
  
                    /* WARNING: Could not recover jumptable at 0x010f5de3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x30))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),param_1,param_2,param_3);
  return;
}

