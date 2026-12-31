// hkVersionPatchManager::UidFromClassVersion::get(char const*, int) const  Linux 0x136c140

/* hkVersionPatchManager::UidFromClassVersion::get(char const*, int) const */

undefined8 __thiscall
hkVersionPatchManager::UidFromClassVersion::get(UidFromClassVersion *this,char *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  
  uVar3 = cache(this,param_1);
  uVar2 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getOrInsert
                    ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)this,uVar3,
                     (long)*(int *)(this + 0x20));
  uVar1 = *(uint *)(this + 0x20);
  if (uVar1 == uVar2) {
    if (uVar1 == (*(uint *)(this + 0x24) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x18,8);
      uVar1 = *(uint *)(this + 0x20);
    }
    *(ulong *)(*(long *)(this + 0x18) + (long)(int)uVar1 * 8) = uVar3;
    *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
  }
  return CONCAT44(param_2,uVar2);
}

