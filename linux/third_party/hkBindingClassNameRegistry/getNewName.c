// hkBindingClassNameRegistry::getNewName(char const*) const  Linux 0x11ca2e0

/* hkBindingClassNameRegistry::getNewName(char const*) const */

undefined8 __thiscall
hkBindingClassNameRegistry::getNewName(hkBindingClassNameRegistry *this,char *param_1)

{
  undefined8 uVar1;
  
  uVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                    ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                     (this + 0x48),(ulong)param_1,(ulong)param_1);
  return uVar1;
}

