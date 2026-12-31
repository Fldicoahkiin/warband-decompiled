// hkFindUniquePositionsUtil::~hkFindUniquePositionsUtil()  Linux 0x1135760

/* hkFindUniquePositionsUtil::~hkFindUniquePositionsUtil() */

void __thiscall
hkFindUniquePositionsUtil::~hkFindUniquePositionsUtil(hkFindUniquePositionsUtil *this)

{
  hkArray<hkFindUniquePositionsUtil::Entry,hkContainerHeapAllocator>::clearAndDeallocate
            ((hkArray<hkFindUniquePositionsUtil::Entry,hkContainerHeapAllocator> *)(this + 0x20));
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x10),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x10))
  ;
  hkArray<hkVector4f,hkContainerHeapAllocator>::clearAndDeallocate
            ((hkArray<hkVector4f,hkContainerHeapAllocator> *)this);
  return;
}

