// hkVtableClassRegistry::getClassFromVirtualInstance(void const*) const  Linux 0x1390f30

/* hkVtableClassRegistry::getClassFromVirtualInstance(void const*) const */

void __thiscall
hkVtableClassRegistry::getClassFromVirtualInstance(hkVtableClassRegistry *this,void *param_1)

{
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x10),
             *(ulong *)param_1,0);
  return;
}

