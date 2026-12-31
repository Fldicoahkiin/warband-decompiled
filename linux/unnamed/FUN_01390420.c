// FUN_01390420  Linux 0x1390420

undefined8 * FUN_01390420(void)

{
  undefined8 *puVar1;
  undefined8 *in_FS_OFFSET;
  
  puVar1 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
  *(undefined4 *)(puVar1 + 1) = 0xffff0001;
  *puVar1 = &PTR__hkTypeInfoRegistry_019d5af0;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(puVar1 + 2);
  *(undefined4 *)(puVar1 + 5) = 1;
  *(undefined4 *)((long)puVar1 + 0x2c) = 1;
  return puVar1;
}

