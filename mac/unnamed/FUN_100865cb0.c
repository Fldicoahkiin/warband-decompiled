// FUN_100865cb0  macOS 0x100865cb0

void FUN_100865cb0(undefined8 *param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_FUN_100dc8b70;
  thunk_FUN_100851110(param_1 + 4);
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  param_1[3] = *(undefined8 *)((long)pvVar1 + 0x58);
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  puVar2 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x10))
                     (*(long **)((long)pvVar1 + 0x58),0xb8);
  *puVar2 = param_1[3];
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(puVar2 + 1);
  puVar2[4] = 0;
  *(undefined4 *)(puVar2 + 5) = 0;
  *(undefined4 *)((long)puVar2 + 0x2c) = 0x80000000;
  puVar2[6] = 0;
  puVar2[7] = 0xffffffff00000000;
  *(undefined4 *)(puVar2 + 8) = 0xffffffff;
  *(undefined4 *)(puVar2 + 0xb) = 0;
  puVar2[10] = 0;
  puVar2[9] = 0;
  *(undefined4 *)((long)puVar2 + 0x5c) = 0x80000000;
  puVar2[0xc] = 0;
  puVar2[0xd] = 0xffffffff00000000;
  *(undefined4 *)(puVar2 + 0xe) = 0xffffffff;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(puVar2 + 0xf);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(puVar2 + 0x12);
  puVar2[0x15] = 0;
  *(undefined4 *)(puVar2 + 0x16) = 0;
  *(undefined4 *)((long)puVar2 + 0xb4) = 0xffffffff;
  param_1[2] = puVar2;
  return;
}

