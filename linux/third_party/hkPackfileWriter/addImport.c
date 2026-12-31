// hkPackfileWriter::addImport(void const*, char const*)  Linux 0x1366950

/* hkPackfileWriter::addImport(void const*, char const*) */

void __thiscall hkPackfileWriter::addImport(hkPackfileWriter *this,void *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                    ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                     (this + 0x20),(ulong)param_1,0xffffffffffffffff);
  if (-1 < iVar1) {
    *(undefined4 *)(*(long *)(this + 0x10) + (long)iVar1 * 0x28 + 0x20) = 0xfffffffe;
  }
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x20),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)param_1,
             0xfffffffffffffffe);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x30),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)param_1,(ulong)param_2);
  return;
}

