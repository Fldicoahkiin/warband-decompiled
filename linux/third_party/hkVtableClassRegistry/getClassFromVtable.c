// hkVtableClassRegistry::getClassFromVtable(void const*)  Linux 0x134ba50

/* hkVtableClassRegistry::getClassFromVtable(void const*) */

void __thiscall hkVtableClassRegistry::getClassFromVtable(hkVtableClassRegistry *this,void *param_1)

{
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x10),
             (ulong)param_1,0);
  return;
}

