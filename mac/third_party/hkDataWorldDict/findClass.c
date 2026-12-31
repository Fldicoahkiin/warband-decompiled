// hkDataWorldDict::findClass(char const*) const  macOS 0x100866f80

undefined1  [16] FUN_100866f80(long param_1,ulong param_2)

{
  undefined8 in_RAX;
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      (*(long *)(param_1 + 0x10) + 8,param_2);
  }
  auVar2._8_8_ = in_RAX;
  auVar2._0_8_ = uVar1;
  return auVar2;
}

