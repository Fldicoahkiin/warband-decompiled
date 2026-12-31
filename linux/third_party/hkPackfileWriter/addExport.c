// hkPackfileWriter::addExport(void const*, char const*)  Linux 0x13669f0

/* hkPackfileWriter::addExport(void const*, char const*) */

void __thiscall hkPackfileWriter::addExport(hkPackfileWriter *this,void *param_1,char *param_2)

{
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x40),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)param_1,(ulong)param_2);
  return;
}

