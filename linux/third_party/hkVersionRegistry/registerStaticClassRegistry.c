// hkVersionRegistry::registerStaticClassRegistry(hkStaticClassNameRegistry const&)  Linux 0x11ac560

/* hkVersionRegistry::registerStaticClassRegistry(hkStaticClassNameRegistry const&) */

undefined8 __thiscall
hkVersionRegistry::registerStaticClassRegistry
          (hkVersionRegistry *this,hkStaticClassNameRegistry *param_1)

{
  code *pcVar1;
  char *pcVar2;
  long *plVar3;
  undefined **local_48 [3];
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> local_30 [24];
  
  pcVar2 = (char *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
  plVar3 = (long *)getDynamicClassNameRegistry(this,pcVar2);
  pcVar1 = *(code **)(*plVar3 + 0x60);
  ValidatedClassNameRegistry::ValidatedClassNameRegistry
            ((ValidatedClassNameRegistry *)local_48,(hkClassNameRegistry *)param_1);
  (*pcVar1)(plVar3,local_48);
  local_48[0] = &PTR__hkDynamicClassNameRegistry_019bb390;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(local_30);
  return 0;
}

