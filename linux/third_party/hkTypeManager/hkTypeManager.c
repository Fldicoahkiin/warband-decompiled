// hkTypeManager::hkTypeManager()  Linux 0x1369b40

/* hkTypeManager::hkTypeManager() */

void __thiscall hkTypeManager::hkTypeManager(hkTypeManager *this)

{
  uint uVar1;
  Type *this_00;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined ***)this = &PTR__hkTypeManager_019d8a70;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(this + 0x68);
  hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
  ::hkMultiMap((hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
                *)(this + 0x80));
  hkFreeList::hkFreeList
            ((hkFreeList *)(this + 0x90),0x18,8,0x800,(hkMemoryAllocator *)0x0,
             (hkMemoryAllocator *)0x0);
  hkString::memSet(this + 0x18,0,0x50);
  _addBuiltIn(this,1);
  _addBuiltIn(this,4);
  _addBuiltIn(this,3);
  _addBuiltIn(this,5);
  _addBuiltIn(this,2);
  this_00 = *(Type **)(this + 0x90);
  if (this_00 == (Type *)0x0) {
    this_00 = *(Type **)(this + 0xd0);
    if (this_00 < *(Type **)(this + 0xd8)) {
      *(long *)(this + 0xf8) = *(long *)(this + 0xf8) + -1;
      *(Type **)(this + 0xd0) = this_00 + *(long *)(this + 0x98);
    }
    else {
      this_00 = (Type *)hkFreeList::addSpace((hkFreeList *)(this + 0x90));
    }
  }
  else {
    *(long *)(this + 0xf8) = *(long *)(this + 0xf8) + -1;
    *(undefined8 *)(this + 0x90) = *(undefined8 *)this_00;
  }
  *(undefined4 *)this_00 = 6;
  *(undefined8 *)(this_00 + 8) = 0;
  *(undefined8 *)(this_00 + 0x10) = 0;
  uVar1 = Type::calcHash(this_00);
  hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
  ::insert((hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
            *)(this + 0x80),(ulong)uVar1,(ulong)this_00);
  *(Type **)(this + 0x10) = this_00;
  return;
}

