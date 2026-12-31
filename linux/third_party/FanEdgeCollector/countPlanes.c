// hkgpMesh::FanEdgeCollector::countPlanes() const  Linux 0x13ed660

/* hkgpMesh::FanEdgeCollector::countPlanes() const */

uint __thiscall hkgpMesh::FanEdgeCollector::countPlanes(FanEdgeCollector *this)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  undefined8 local_38;
  uint local_30;
  undefined4 local_2c;
  
  iVar5 = 0;
  lVar4 = 0;
  local_38 = 0;
  local_30 = 0;
  local_2c = 0xffffffff;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::reserve
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_38,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,0x10);
  if (0 < *(int *)(this + 8)) {
    do {
      while (iVar3 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                     getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                     *)&local_38,
                                    (long)*(int *)(*(long *)(*(long *)this + lVar4) + 0x54),0),
            iVar3 == 0) {
        iVar5 = iVar5 + 1;
        plVar1 = (long *)(*(long *)this + lVar4);
        lVar4 = lVar4 + 0x10;
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   &local_38,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                   (long)*(int *)(*plVar1 + 0x54),1);
        if (*(int *)(this + 8) <= iVar5) goto LAB_013ed702;
      }
      iVar5 = iVar5 + 1;
      lVar4 = lVar4 + 0x10;
    } while (iVar5 < *(int *)(this + 8));
  }
LAB_013ed702:
  uVar2 = local_30;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_38,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_38);
  return uVar2 & 0x7fffffff;
}

