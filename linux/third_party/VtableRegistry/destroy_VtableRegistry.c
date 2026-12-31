// hkClassPointerVtable::VtableRegistry::~VtableRegistry()  Linux 0x134ba60

/* hkClassPointerVtable::VtableRegistry::~VtableRegistry() */

void __thiscall hkClassPointerVtable::VtableRegistry::~VtableRegistry(VtableRegistry *this)

{
  *(undefined ***)this = &PTR__hkVtableClassRegistry_019d9b10;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x10),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x10))
  ;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

