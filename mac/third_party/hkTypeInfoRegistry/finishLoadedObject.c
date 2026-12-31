// hkTypeInfoRegistry::finishLoadedObject(void*, char const*) const  macOS 0x100845ca0

long FUN_100845ca0(long param_1,undefined8 param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  
  lVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                    (param_1 + 0x10,param_3);
  lVar2 = 0;
  if (lVar1 != 0) {
    FUN_1007fe2a0(lVar1,param_2,*(undefined4 *)(param_1 + 0x28));
    lVar2 = lVar1;
  }
  return lVar2;
}

