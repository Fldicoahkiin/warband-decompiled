// FUN_10085b9e0  macOS 0x10085b9e0

undefined8 * FUN_10085b9e0(long param_1,ulong param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  void *pvVar3;
  
  uVar2 = 0;
  if (param_2 != 0) {
    puVar1 = (undefined8 *)
             hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                       (param_1 + 0x28U,param_2);
    if (puVar1 != (undefined8 *)0x0) {
      return puVar1;
    }
    uVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x30))(*(long **)(param_1 + 0x10),param_2);
  }
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  puVar1 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x10))
                     (*(long **)((long)pvVar3 + 0x58),0x20);
  *(undefined4 *)(puVar1 + 1) = 0xffff0000;
  *(undefined4 *)((long)puVar1 + 0xc) = 0;
  *puVar1 = PTR_vtable_100c10298 + 0x10;
  puVar1[2] = uVar2;
  puVar1[3] = param_1;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(param_1 + 0x28U,param_2);
  return puVar1;
}

