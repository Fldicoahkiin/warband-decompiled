// hkBinaryPackfileReader::BinaryPackfileData::untrackAndDestructObject(void*)  Linux 0x11c5400

/* hkBinaryPackfileReader::BinaryPackfileData::untrackAndDestructObject(void*) */

void __thiscall
hkBinaryPackfileReader::BinaryPackfileData::untrackAndDestructObject
          (BinaryPackfileData *this,void *param_1)

{
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this_00;
  ulong uVar1;
  hkTypeInfo *this_01;
  Dummy *pDVar2;
  
  this_00 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x20);
  uVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                    (this_00,(ulong)param_1,0);
  if (uVar1 == 0) {
    return;
  }
  this_01 = (hkTypeInfo *)
            hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                       (this + 0x30),uVar1,0);
  hkTypeInfo::cleanupLoadedObject(this_01,param_1);
  if (*(void **)(this + 0x10) == param_1) {
    *(undefined8 *)(this + 0x10) = 0;
  }
  pDVar2 = (Dummy *)hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                              (this_00,(ulong)param_1);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::remove(this_00,pDVar2);
  return;
}

