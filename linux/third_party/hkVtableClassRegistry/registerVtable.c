// hkVtableClassRegistry::registerVtable(void const*, hkClass const*)  Linux 0x1390d70

/* hkVtableClassRegistry::registerVtable(void const*, hkClass const*) */

void __thiscall
hkVtableClassRegistry::registerVtable(hkVtableClassRegistry *this,void *param_1,hkClass *param_2)

{
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x10),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)param_1,(ulong)param_2);
  return;
}

