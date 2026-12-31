// hkXmlObjectWriter::SequentialNameFromAddress::~SequentialNameFromAddress()  Linux 0x13761d0

/* hkXmlObjectWriter::SequentialNameFromAddress::~SequentialNameFromAddress() */

void __thiscall
hkXmlObjectWriter::SequentialNameFromAddress::~SequentialNameFromAddress
          (SequentialNameFromAddress *this)

{
  *(undefined ***)this = &PTR__SequentialNameFromAddress_019d8cf0;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 8),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 8));
  *(undefined ***)this = &PTR__NameFromAddress_019bb7b0;
  return;
}

