// FUN_10080c660  macOS 0x10080c660

undefined8 * FUN_10080c660(void)

{
  void *pvVar1;
  undefined8 *puVar2;
  
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  puVar2 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x10))
                     (*(long **)((long)pvVar1 + 0x58),0x30);
  *(undefined4 *)(puVar2 + 1) = 0xffff0001;
  *puVar2 = PTR_vtable_100c104a0 + 0x10;
  puVar2[2] = "hk_2014.2.0-r1";
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(puVar2 + 3);
  *puVar2 = PTR_vtable_100c10498 + 0x10;
  return puVar2;
}

