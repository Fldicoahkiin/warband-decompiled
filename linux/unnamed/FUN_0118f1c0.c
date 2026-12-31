// FUN_0118f1c0  Linux 0x118f1c0

void FUN_0118f1c0(hkVariant *param_1,hkVariant *param_2,long *param_3)

{
  char cVar1;
  ulong *puVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  hkClassMemberAccessor local_58 [16];
  hkClassMemberAccessor local_48 [16];
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> local_38 [32];
  
  hkClassMemberAccessor::hkClassMemberAccessor(local_58,param_1,"className");
  hkClassMemberAccessor::hkClassMemberAccessor(local_48,param_2,"className");
  cVar1 = hkClassMemberAccessor::isOk(local_58);
  if (cVar1 != '\0') {
    cVar1 = hkClassMemberAccessor::isOk(local_48);
    if (cVar1 != '\0') {
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_38);
      plVar7 = &hkCompat_hk461r1_hk500b1::hkVersionUpdateDescription;
      do {
        puVar2 = (ulong *)*plVar7;
        if ((puVar2 != (ulong *)0x0) && (uVar8 = *puVar2, uVar8 != 0)) {
          lVar6 = 0x10;
          do {
            hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                      (local_38,uVar8,puVar2[1]);
            puVar2 = (ulong *)(*plVar7 + lVar6);
            lVar6 = lVar6 + 0x10;
            uVar8 = *puVar2;
          } while (uVar8 != 0);
        }
        plVar7 = (long *)plVar7[3];
      } while (plVar7 != (long *)0x0);
      puVar2 = (ulong *)hkClassMemberAccessor::asCstring(local_58,0);
      pcVar3 = (char *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::
                       getWithDefault(local_38,*puVar2,0);
      if (pcVar3 != (char *)0x0) {
        uVar4 = hkString::strDup(pcVar3);
        (**(code **)(*param_3 + 0x28))(param_3);
        puVar5 = (undefined8 *)hkClassMemberAccessor::asCstring(local_48,0);
        *puVar5 = uVar4;
      }
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(local_38);
      return;
    }
  }
  return;
}

