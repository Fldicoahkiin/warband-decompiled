// hkTypeInfoRegistry::finishLoadedObject(void*, char const*) const  Linux 0x134acd0

/* hkTypeInfoRegistry::finishLoadedObject(void*, char const*) const */

hkTypeInfo * __thiscall
hkTypeInfoRegistry::finishLoadedObject(hkTypeInfoRegistry *this,void *param_1,char *param_2)

{
  hkTypeInfo *this_00;
  
  this_00 = (hkTypeInfo *)
            hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                       (this + 0x10),(ulong)param_2,0);
  if (this_00 != (hkTypeInfo *)0x0) {
    hkTypeInfo::finishLoadedObject(this_00,param_1,*(int *)(this + 0x28));
  }
  return this_00;
}

