// hkClassPointerVtable::TypeInfoRegistry::finishLoadedObject(void*, char const*) const  macOS 0x100842c90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_100842c90(long param_1,undefined8 *param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  void *pvVar5;
  
  iVar2 = _strcmp(param_3,"hkClass");
  if ((((iVar2 == 0) || (iVar2 = _strcmp(param_3,"hkClassMember"), iVar2 == 0)) ||
      (iVar2 = _strcmp(param_3,"hkClassEnum"), iVar2 == 0)) ||
     (iVar2 = _strcmp(param_3,"hkClassEnumItem"), iVar2 == 0)) {
    if ((DAT_10145b418 == '\0') && (iVar2 = ___cxa_guard_acquire(&DAT_10145b418), iVar2 != 0)) {
      _DAT_10145b3e8 = "dummyTypeInfo";
      _DAT_10145b410 = 0;
      _DAT_10145b408 = 0;
      _DAT_10145b400 = 0;
      _DAT_10145b3f8 = 0;
      _DAT_10145b3f0 = 0;
      ___cxa_guard_release(&DAT_10145b418);
    }
    return (undefined8 *)&DAT_10145b3e8;
  }
  uVar3 = (**(code **)(**(long **)(param_1 + 0x30) + 0x30))(*(long **)(param_1 + 0x30),param_3);
  cVar1 = FUN_10080e780(uVar3);
  if (cVar1 != '\0') {
    *param_2 = uVar3;
  }
  puVar4 = (undefined8 *)
           hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                     (param_1 + 0x38U,(ulong)param_3);
  if (puVar4 == (undefined8 *)0x0) {
    pvVar5 = _pthread_getspecific(DAT_103b88b88);
    puVar4 = (undefined8 *)
             (**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x10))
                       (*(long **)((long)pvVar5 + 0x58),0x30);
    *puVar4 = param_3;
    puVar4[5] = 0;
    puVar4[4] = 0;
    puVar4[3] = 0;
    puVar4[2] = 0;
    puVar4[1] = 0;
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
              (param_1 + 0x38U,(ulong)param_3);
    return puVar4;
  }
  return puVar4;
}

