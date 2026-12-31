// hkVersionPatchManager::UidFromClassVersion::cache(char const*) const  Linux 0x136c0d0

/* hkVersionPatchManager::UidFromClassVersion::cache(char const*) const */

ulong __thiscall
hkVersionPatchManager::UidFromClassVersion::cache(UidFromClassVersion *this,char *param_1)

{
  ulong uVar1;
  
  if (param_1 == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                       (this + 0x28),(ulong)param_1,0);
    if (uVar1 == 0) {
      uVar1 = hkString::strDup(param_1);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x28),
                 uVar1,uVar1);
    }
  }
  return uVar1;
}

