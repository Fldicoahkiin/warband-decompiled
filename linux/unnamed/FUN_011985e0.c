// FUN_011985e0  Linux 0x11985e0

void FUN_011985e0(ulong *param_1,ulong *param_2)

{
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
             (hkCompat_hk660r1_hk700b1::Context::s_context + 0x20),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,*param_1,*param_2);
  return;
}

