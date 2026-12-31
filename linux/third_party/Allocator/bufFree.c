// hkContainerTempAllocator::Allocator::bufFree(void*, int)  Linux 0x10f5980

/* hkContainerTempAllocator::Allocator::bufFree(void*, int) */

void __thiscall
hkContainerTempAllocator::Allocator::bufFree(Allocator *this,void *param_1,int param_2)

{
  undefined8 *in_FS_OFFSET;
  
                    /* WARNING: Could not recover jumptable at 0x010f59c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x50) + 0x28))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x50),param_1,param_2);
  return;
}

