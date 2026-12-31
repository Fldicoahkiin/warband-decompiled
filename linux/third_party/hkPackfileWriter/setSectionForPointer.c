// hkPackfileWriter::setSectionForPointer(void const*, char const*)  Linux 0x1366df0

/* hkPackfileWriter::setSectionForPointer(void const*, char const*) */

void __thiscall
hkPackfileWriter::setSectionForPointer(hkPackfileWriter *this,void *param_1,char *param_2)

{
  uint uVar1;
  
  uVar1 = sectionTagToIndex(this,param_2);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0xc0),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)param_1,(ulong)uVar1);
  return;
}

