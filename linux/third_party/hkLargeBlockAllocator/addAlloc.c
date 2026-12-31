// hkLargeBlockAllocator::_addAlloc(void*, unsigned long, void*)  Linux 0x110f4f0

/* hkLargeBlockAllocator::_addAlloc(void*, unsigned long, void*) */

void hkLargeBlockAllocator::_addAlloc(void *param_1,ulong param_2,void *param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)((long)param_3 + 8);
  if (uVar1 == (*(uint *)((long)param_3 + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,8);
    uVar1 = *(uint *)((long)param_3 + 8);
  }
  *(void **)(*(long *)param_3 + (long)(int)uVar1 * 8) = param_1;
  *(int *)((long)param_3 + 8) = *(int *)((long)param_3 + 8) + 1;
  return;
}

