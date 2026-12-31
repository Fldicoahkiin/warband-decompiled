// FUN_01380cc0  Linux 0x1380cc0

undefined8 * FUN_01380cc0(void)

{
  undefined8 *puVar1;
  undefined8 *in_FS_OFFSET;
  
  puVar1 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
  *(undefined4 *)(puVar1 + 1) = 0xffff0001;
  *puVar1 = &PTR__hkDynamicClassNameRegistry_019bb390;
  puVar1[2] = "hk_2014.2.0-r1";
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(puVar1 + 3);
  *puVar1 = &PTR__hkDefaultClassNameRegistry_019d5a10;
  return puVar1;
}

