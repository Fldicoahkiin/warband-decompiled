// FUN_1007f3400  macOS 0x1007f3400

undefined8 * FUN_1007f3400(void)

{
  void *pvVar1;
  undefined8 *puVar2;
  
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  puVar2 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x10))
                     (*(long **)((long)pvVar1 + 0x58),0x30);
  *(undefined4 *)(puVar2 + 1) = 0xffff0001;
  *puVar2 = PTR_vtable_100c10358 + 0x10;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(puVar2 + 2);
  puVar2[5] = 0x100000001;
  return puVar2;
}

