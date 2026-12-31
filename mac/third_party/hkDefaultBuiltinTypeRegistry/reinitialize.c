// hkDefaultBuiltinTypeRegistry::reinitialize()  macOS 0x100845980

void FUN_100845980(void)

{
  uint *puVar1;
  uint uVar2;
  undefined *puVar3;
  long *plVar4;
  char cVar5;
  void *pvVar6;
  long *plVar7;
  undefined8 *puVar8;
  uint uVar9;
  undefined **ppuVar10;
  
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  plVar7 = (long *)(**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                             (*(long **)((long)pvVar6 + 0x58),0x30);
  *(undefined4 *)(plVar7 + 1) = 0xffff0001;
  *plVar7 = (long)(PTR_vtable_100c104a0 + 0x10);
  plVar7[2] = (long)"hk_2014.2.0-r1";
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(plVar7 + 3);
  *plVar7 = (long)(PTR_vtable_100c10498 + 0x10);
  plVar4 = DAT_103b892f0;
  if ((DAT_103b892f0 != (long *)0x0) && (0xffff < *(uint *)(DAT_103b892f0 + 1))) {
    puVar1 = (uint *)(DAT_103b892f0 + 1);
    do {
      uVar2 = *puVar1;
      uVar9 = uVar2 + 0xffff & 0xffff;
      cVar5 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar9,puVar1);
    } while (cVar5 == '\0');
    if (uVar9 == 0) {
      (**(code **)(*plVar4 + 0x20))(plVar4);
    }
  }
  DAT_103b892f0 = plVar7;
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  plVar7 = (long *)(**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                             (*(long **)((long)pvVar6 + 0x58),0x30);
  *(undefined4 *)(plVar7 + 1) = 0xffff0001;
  *plVar7 = (long)(PTR_vtable_100c10358 + 0x10);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(plVar7 + 2);
  plVar7[5] = 0x100000001;
  plVar4 = DAT_103b87bd0;
  if ((DAT_103b87bd0 != (long *)0x0) && (0xffff < *(uint *)(DAT_103b87bd0 + 1))) {
    puVar1 = (uint *)(DAT_103b87bd0 + 1);
    do {
      uVar2 = *puVar1;
      uVar9 = uVar2 + 0xffff & 0xffff;
      cVar5 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar9,puVar1);
    } while (cVar5 == '\0');
    if (uVar9 == 0) {
      (**(code **)(*plVar4 + 0x20))(plVar4);
    }
  }
  DAT_103b87bd0 = plVar7;
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  puVar8 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                     (*(long **)((long)pvVar6 + 0x58),0x20);
  *(undefined4 *)(puVar8 + 1) = 0xffff0001;
  *puVar8 = &PTR_FUN_100dbe950;
  puVar8[2] = 0;
  puVar8[3] = 0xffffffff00000000;
  plVar4 = DAT_103b8a918;
  if ((DAT_103b8a918 != (long *)0x0) && (0xffff < *(uint *)(DAT_103b8a918 + 1))) {
    puVar1 = (uint *)(DAT_103b8a918 + 1);
    do {
      uVar2 = *puVar1;
      uVar9 = uVar2 + 0xffff & 0xffff;
      cVar5 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar9,puVar1);
    } while (cVar5 == '\0');
    if (uVar9 == 0) {
      (**(code **)(*plVar4 + 0x20))(plVar4);
    }
  }
  DAT_103b8a918 = puVar8;
  (**(code **)(*DAT_103b892f0 + 0x60))(DAT_103b892f0,&DAT_103b8e7b8);
  plVar4 = DAT_103b87bd0;
  ppuVar10 = &PTR_DAT_100dd4718;
  do {
    (**(code **)(*plVar4 + 0x28))(plVar4);
    puVar3 = *ppuVar10;
    ppuVar10 = ppuVar10 + 1;
  } while (puVar3 != (undefined *)0x0);
  FUN_100816810(DAT_103b8a918,&PTR_DAT_100dd4710,&PTR_DAT_100dd5760);
  return;
}

