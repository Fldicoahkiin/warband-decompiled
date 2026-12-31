// hkXmlObjectWriter::SequentialNameFromAddress::~SequentialNameFromAddress()  Linux 0x1376230

/* hkXmlObjectWriter::SequentialNameFromAddress::~SequentialNameFromAddress() */

void __thiscall
hkXmlObjectWriter::SequentialNameFromAddress::~SequentialNameFromAddress
          (SequentialNameFromAddress *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__SequentialNameFromAddress_019d8cf0;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 8),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 8));
  *(undefined ***)this = &PTR__NameFromAddress_019bb7b0;
                    /* WARNING: Could not recover jumptable at 0x0137629c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,0x18);
  return;
}

