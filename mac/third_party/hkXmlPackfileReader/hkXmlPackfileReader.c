// hkXmlPackfileReader::hkXmlPackfileReader()  macOS 0x1005a2170

void FUN_1005a2170(undefined8 *param_1)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  FUN_10059f970();
  *param_1 = &PTR_thunk_FUN_1005a22e0_100d5f480;
  param_1[6] = 0;
  param_1[7] = 0x8000000000000000;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(param_1 + 8);
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)((long)param_1 + 100) = 0x80000000;
  param_1[0xe] = 0;
  uVar2 = *(uint *)(param_1 + 7);
  if (uVar2 == (*(uint *)((long)param_1 + 0x3c) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1 + 6,8);
    uVar2 = *(uint *)(param_1 + 7);
  }
  *(char **)(param_1[6] + (long)(int)uVar2 * 8) = "__data__";
  iVar1 = *(int *)(param_1 + 7);
  *(int *)(param_1 + 7) = iVar1 + 1;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
            ((ulong)(param_1 + 8),*(ulong *)(param_1[6] + (long)iVar1 * 8));
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  uVar4 = (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x10))
                    (*(long **)((long)pvVar3 + 0x58),0xa8);
  thunk_FUN_10085d8a0(uVar4,0);
  param_1[5] = uVar4;
  uVar5 = FUN_100190050();
  uVar4 = param_1[5];
  uVar5 = thunk_FUN_10024a810(DAT_103968640,uVar5);
  FUN_10085e340(uVar4,uVar5);
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  puVar6 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x10))
                     (*(long **)((long)pvVar3 + 0x58),0x68);
  FUN_100504500(puVar6,param_1[5]);
  *puVar6 = PTR_vtable_100c104b0 + 0x10;
  *(undefined4 *)(puVar6 + 0xb) = 0;
  puVar6[0xc] = param_1 + 0xe;
  param_1[0xd] = puVar6;
  return;
}

