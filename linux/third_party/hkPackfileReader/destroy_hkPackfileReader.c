// hkPackfileReader::~hkPackfileReader()  Linux 0x11cbaa0

/* hkPackfileReader::~hkPackfileReader() */

void __thiscall hkPackfileReader::~hkPackfileReader(hkPackfileReader *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__hkPackfileReader_019bbdf0;
  hkMemoryRouter::easyFree
            (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),*(void **)(this + 0x20));
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x10),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x10))
  ;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

