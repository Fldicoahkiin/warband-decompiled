// hkVersionPatchManager::clearPatches()  Linux 0x136c1e0

/* hkVersionPatchManager::clearPatches() */

void __thiscall hkVersionPatchManager::clearPatches(hkVersionPatchManager *this)

{
  UidFromClassVersion *this_00;
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *in_FS_OFFSET;
  byte bVar4;
  
  bVar4 = 0;
  *(undefined4 *)(this + 0x20) = 0;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clear
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x28))
  ;
  this_00 = *(UidFromClassVersion **)(this + 0x10);
  if (this_00 != (UidFromClassVersion *)0x0) {
    UidFromClassVersion::~UidFromClassVersion(this_00);
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this_00,0x40);
  }
  puVar1 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x40);
  puVar3 = puVar1;
  for (lVar2 = 8; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + (ulong)bVar4 * -2 + 1;
  }
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(puVar1);
  *(undefined4 *)(puVar1 + 4) = 0;
  puVar1[3] = 0;
  *(undefined4 *)((long)puVar1 + 0x24) = 0x80000000;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(puVar1 + 5);
  *(undefined8 **)(this + 0x10) = puVar1;
  return;
}

