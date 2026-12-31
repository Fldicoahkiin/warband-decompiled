// hkVariantDataUtil::clearArray(hkTypeInfoRegistry const*, void*, hkClassMember::Type, hkClass const*)  macOS 0x100845cf0

long FUN_100845cf0(long param_1,undefined8 param_2,ulong param_3)

{
  long lVar1;
  
  lVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                    (param_1 + 0x10,param_3);
  if (lVar1 != 0) {
    FUN_1007fe2e0(lVar1,param_2);
  }
  return lVar1;
}

