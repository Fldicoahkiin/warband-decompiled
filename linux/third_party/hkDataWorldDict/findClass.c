// hkDataWorldDict::findClass(char const*) const  Linux 0x134c140

/* hkDataWorldDict::findClass(char const*) const */

undefined8 __thiscall hkDataWorldDict::findClass(hkDataWorldDict *this,char *param_1)

{
  undefined8 uVar1;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  uVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                    ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                     (*(long *)(this + 0x10) + 8),(ulong)param_1,0);
  return uVar1;
}

