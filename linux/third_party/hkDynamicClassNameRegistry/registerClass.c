// hkDynamicClassNameRegistry::registerClass(hkClass const*, char const*)  Linux 0x11acbd0

/* hkDynamicClassNameRegistry::registerClass(hkClass const*, char const*) */

void __thiscall
hkDynamicClassNameRegistry::registerClass
          (hkDynamicClassNameRegistry *this,hkClass *param_1,char *param_2)

{
  if (param_2 == (char *)0x0) {
    param_2 = (char *)hkClass::getName(param_1);
  }
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x18),
             (ulong)param_2,(ulong)param_1);
  return;
}

