// hkMap<hkpPairCollisionFilter::PairFilterKey, unsigned long, hkpPairCollisionFilter::PairFilterPointerMapOperations, hkContainerHeapAllocator>::reserve(int)  Linux 0x124b5d0

/* hkMap<hkpPairCollisionFilter::PairFilterKey, unsigned long,
   hkpPairCollisionFilter::PairFilterPointerMapOperations, hkContainerHeapAllocator>::reserve(int)
    */

void __thiscall
hkMap<hkpPairCollisionFilter::PairFilterKey,unsigned_long,hkpPairCollisionFilter::PairFilterPointerMapOperations,hkContainerHeapAllocator>
::reserve(hkMap<hkpPairCollisionFilter::PairFilterKey,unsigned_long,hkpPairCollisionFilter::PairFilterPointerMapOperations,hkContainerHeapAllocator>
          *this,int param_1)

{
  int iVar1;
  
  iVar1 = 8;
  if (8 < param_1 * 2) {
    do {
      iVar1 = iVar1 * 2;
    } while (iVar1 < param_1 * 2);
  }
  hkMapBase<hkpPairCollisionFilter::PairFilterKey,unsigned_long,hkpPairCollisionFilter::PairFilterPointerMapOperations>
  ::resizeTable((hkMapBase<hkpPairCollisionFilter::PairFilterKey,unsigned_long,hkpPairCollisionFilter::PairFilterPointerMapOperations>
                 *)this,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,iVar1);
  return;
}

