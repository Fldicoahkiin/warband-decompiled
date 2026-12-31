// hkDefaultBuiltinTypeRegistry::reinitialize()  Linux 0x134af30

/* hkDefaultBuiltinTypeRegistry::reinitialize() */

void hkDefaultBuiltinTypeRegistry::reinitialize(void)

{
  uint *puVar1;
  uint uVar2;
  long *plVar3;
  long *plVar4;
  hkVtableClassRegistry *phVar5;
  undefined **ppuVar6;
  undefined8 *in_FS_OFFSET;
  bool bVar7;
  
  plVar4 = (long *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                             (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
  *(undefined4 *)(plVar4 + 1) = 0xffff0001;
  *plVar4 = (long)&PTR__hkDynamicClassNameRegistry_019bb390;
  plVar4[2] = (long)"hk_2014.2.0-r1";
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(plVar4 + 3);
  *plVar4 = (long)&PTR__hkDefaultClassNameRegistry_019d5a10;
  plVar3 = hkSingleton<hkDefaultClassNameRegistry>::s_instance;
  if ((hkSingleton<hkDefaultClassNameRegistry>::s_instance != (long *)0x0) &&
     (*(short *)((long)hkSingleton<hkDefaultClassNameRegistry>::s_instance + 10) != 0)) {
    puVar1 = (uint *)(hkSingleton<hkDefaultClassNameRegistry>::s_instance + 1);
    do {
      uVar2 = *(uint *)(plVar3 + 1);
      LOCK();
      bVar7 = uVar2 == *puVar1;
      if (bVar7) {
        *puVar1 = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar7);
    if ((short)(uVar2 - 1) == 0) {
      (**(code **)(*plVar3 + 0x20))();
    }
  }
  hkSingleton<hkDefaultClassNameRegistry>::s_instance = plVar4;
  plVar4 = (long *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                             (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
  *(undefined4 *)(plVar4 + 1) = 0xffff0001;
  *plVar4 = (long)&PTR__hkTypeInfoRegistry_019d5af0;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(plVar4 + 2);
  *(undefined4 *)(plVar4 + 5) = 1;
  *(undefined4 *)((long)plVar4 + 0x2c) = 1;
  plVar3 = hkSingleton<hkTypeInfoRegistry>::s_instance;
  if ((hkSingleton<hkTypeInfoRegistry>::s_instance != (long *)0x0) &&
     (*(short *)((long)hkSingleton<hkTypeInfoRegistry>::s_instance + 10) != 0)) {
    puVar1 = (uint *)(hkSingleton<hkTypeInfoRegistry>::s_instance + 1);
    do {
      uVar2 = *(uint *)(plVar3 + 1);
      LOCK();
      bVar7 = uVar2 == *puVar1;
      if (bVar7) {
        *puVar1 = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar7);
    if ((short)(uVar2 - 1) == 0) {
      (**(code **)(*plVar3 + 0x20))();
    }
  }
  hkSingleton<hkTypeInfoRegistry>::s_instance = plVar4;
  phVar5 = (hkVtableClassRegistry *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x20);
  *(undefined4 *)(phVar5 + 8) = 0xffff0001;
  *(undefined8 *)(phVar5 + 0x10) = 0;
  *(undefined4 *)(phVar5 + 0x18) = 0;
  *(undefined4 *)(phVar5 + 0x1c) = 0xffffffff;
  *(undefined ***)phVar5 = &PTR__hkVtableClassRegistry_019d9b10;
  plVar3 = (long *)hkSingleton<hkVtableClassRegistry>::s_instance;
  if ((hkSingleton<hkVtableClassRegistry>::s_instance != (hkVtableClassRegistry *)0x0) &&
     (*(short *)((long)hkSingleton<hkVtableClassRegistry>::s_instance + 10) != 0)) {
    puVar1 = (uint *)((long)hkSingleton<hkVtableClassRegistry>::s_instance + 8);
    do {
      uVar2 = *(uint *)(plVar3 + 1);
      LOCK();
      bVar7 = uVar2 == *puVar1;
      if (bVar7) {
        *puVar1 = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar7);
    if ((short)(uVar2 - 1) == 0) {
      (**(code **)(*plVar3 + 0x20))();
    }
  }
  hkSingleton<hkVtableClassRegistry>::s_instance = phVar5;
  (**(code **)(*hkSingleton<hkDefaultClassNameRegistry>::s_instance + 0x60))
            (hkSingleton<hkDefaultClassNameRegistry>::s_instance,
             hkHavokCurrentClasses::hkHavokDefaultClassRegistry);
  plVar3 = hkSingleton<hkTypeInfoRegistry>::s_instance;
  ppuVar6 = &hkBuiltinTypeRegistry::StaticLinkedTypeInfos;
  do {
    ppuVar6 = ppuVar6 + 1;
    (**(code **)(*plVar3 + 0x28))(plVar3);
  } while (*ppuVar6 != (undefined *)0x0);
  hkVtableClassRegistry::registerList
            (hkSingleton<hkVtableClassRegistry>::s_instance,
             (hkTypeInfo **)&hkBuiltinTypeRegistry::StaticLinkedTypeInfos,
             (hkClass **)&hkBuiltinTypeRegistry::StaticLinkedClasses);
  return;
}

