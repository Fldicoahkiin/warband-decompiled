// hkVersionRegistry::registerUpdateDescription(hkVersionRegistry::UpdateDescription&, char const*, char const*)  Linux 0x11ac5e0

/* WARNING: Removing unreachable block (ram,0x011ac6d7) */
/* WARNING: Removing unreachable block (ram,0x011ac6de) */
/* WARNING: Removing unreachable block (ram,0x011ac6e8) */
/* WARNING: Removing unreachable block (ram,0x011ac6fb) */
/* WARNING: Removing unreachable block (ram,0x011ac701) */
/* WARNING: Removing unreachable block (ram,0x011ac9ff) */
/* hkVersionRegistry::registerUpdateDescription(hkVersionRegistry::UpdateDescription&, char const*,
   char const*) */

undefined8 __thiscall
hkVersionRegistry::registerUpdateDescription
          (hkVersionRegistry *this,UpdateDescription *param_1,char *param_2,char *param_3)

{
  ulong *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  long *plVar4;
  ulong uVar5;
  int iVar6;
  long *plVar7;
  long *plVar8;
  hkClass *phVar9;
  int *piVar10;
  int *piVar11;
  UpdateDescription *pUVar12;
  long lVar13;
  int iVar14;
  ulong *puVar15;
  bool bVar16;
  long *local_f8;
  undefined4 local_f0;
  int local_ec;
  long local_e8;
  int local_e0;
  int local_dc;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> local_d8 [32];
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> local_b8 [32];
  undefined **local_98;
  undefined4 local_90;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> local_88 [24];
  long *local_70;
  undefined **local_68 [3];
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> local_50 [32];
  
  local_f8 = (long *)0x0;
  local_f0 = 0;
  local_ec = -0x80000000;
  getVersionPath(this,param_2,param_3,(hkArray *)&local_f8);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_d8);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_b8);
  plVar7 = (long *)getDynamicClassNameRegistry(this,param_2);
  plVar8 = (long *)getDynamicClassNameRegistry(this,param_3);
  local_90 = 0xffff0001;
  local_98 = &PTR__hkRenamedClassNameRegistry_019bb430;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_88);
  if ((plVar8 != (long *)0x0) && (*(short *)((long)plVar8 + 10) != 0)) {
    do {
      uVar3 = *(uint *)(plVar8 + 1);
      LOCK();
      bVar16 = uVar3 == *(uint *)(plVar8 + 1);
      if (bVar16) {
        *(uint *)(plVar8 + 1) = uVar3 + 1 & 0xffff | uVar3 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar16);
  }
  local_70 = plVar8;
  ValidatedClassNameRegistry::ValidatedClassNameRegistry
            ((ValidatedClassNameRegistry *)local_68,(hkClassNameRegistry *)0x0);
  if (param_1 == (UpdateDescription *)0x0) {
    (**(code **)(*plVar7 + 0x78))(plVar7,local_88);
    (**(code **)(*plVar8 + 0x60))(plVar8,local_68);
  }
  else {
    pUVar12 = param_1;
    do {
      plVar4 = *(long **)(pUVar12 + 0x10);
      if (plVar4 != (long *)0x0) {
        local_e8 = 0;
        lVar13 = 0;
        iVar14 = 0;
        local_e0 = 0;
        local_dc = -0x80000000;
        (**(code **)(*plVar4 + 0x38))(plVar4,&local_e8);
        if (0 < local_e0) {
          do {
            iVar14 = iVar14 + 1;
            puVar2 = (undefined8 *)(local_e8 + lVar13);
            lVar13 = lVar13 + 8;
            ValidatedClassNameRegistry::registerClass
                      ((ValidatedClassNameRegistry *)local_68,(hkClass *)*puVar2,(char *)0x0);
          } while (iVar14 < local_e0);
        }
        local_e0 = 0;
        if (-1 < local_dc) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_e8,local_dc << 3);
        }
      }
      puVar15 = *(ulong **)pUVar12;
      if (puVar15 != (ulong *)0x0) {
        uVar5 = *puVar15;
        while (uVar5 != 0) {
          puVar1 = puVar15 + 1;
          puVar15 = puVar15 + 2;
          hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                    (local_88,uVar5,*puVar1);
          uVar5 = *puVar15;
        }
      }
      pUVar12 = *(UpdateDescription **)(pUVar12 + 0x18);
    } while (pUVar12 != (UpdateDescription *)0x0);
    (**(code **)(*plVar7 + 0x78))(plVar7,local_88);
    (**(code **)(*plVar8 + 0x60))(plVar8,local_68);
    pUVar12 = param_1;
    do {
      piVar10 = *(int **)(pUVar12 + 8);
      if (piVar10 != (int *)0x0) {
        lVar13 = *(long *)(piVar10 + 4);
        while (piVar11 = piVar10, lVar13 != 0) {
          while( true ) {
            if (*piVar11 == -1) {
              phVar9 = (hkClass *)(**(code **)(*plVar7 + 0x30))(plVar7);
              iVar6 = hkClass::getSignature(phVar9,0);
              iVar14 = piVar11[1];
              *piVar11 = iVar6;
            }
            else {
              iVar14 = piVar11[1];
            }
            if (iVar14 != -1) break;
            hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      (local_88,*(ulong *)(piVar11 + 4),*(ulong *)(piVar11 + 4));
            if (local_70 == (long *)0x0) {
              phVar9 = (hkClass *)0x0;
            }
            else {
              phVar9 = (hkClass *)(**(code **)(*local_70 + 0x30))();
            }
            iVar14 = hkClass::getSignature(phVar9,0);
            piVar11[1] = iVar14;
            plVar8 = (long *)(piVar11 + 0xc);
            piVar11 = piVar11 + 8;
            if (*plVar8 == 0) goto LAB_011ac8d8;
          }
          piVar10 = piVar11 + 8;
          lVar13 = *(long *)(piVar11 + 0xc);
        }
      }
LAB_011ac8d8:
      pUVar12 = *(UpdateDescription **)(pUVar12 + 0x18);
    } while (pUVar12 != (UpdateDescription *)0x0);
  }
  lVar13 = *(long *)(*local_f8 + 0x10);
  while (*(long *)(lVar13 + 0x18) != 0) {
    lVar13 = *(long *)(lVar13 + 0x18);
  }
  *(UpdateDescription **)(lVar13 + 0x18) = param_1;
  local_68[0] = &PTR__hkDynamicClassNameRegistry_019bb390;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(local_50);
  local_68[0] = &PTR__hkBaseObject_0196b1b0;
  local_98 = &PTR__hkRenamedClassNameRegistry_019bb430;
  if ((local_70 != (long *)0x0) && (*(short *)((long)local_70 + 10) != 0)) {
    do {
      uVar3 = *(uint *)(local_70 + 1);
      LOCK();
      bVar16 = uVar3 == *(uint *)(local_70 + 1);
      if (bVar16) {
        *(uint *)(local_70 + 1) = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar16);
    if ((short)(uVar3 - 1) == 0) {
      (**(code **)(*local_70 + 0x20))();
    }
  }
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(local_88);
  local_98 = &PTR__hkBaseObject_0196b1b0;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(local_b8);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(local_d8);
  local_f0 = 0;
  if (-1 < local_ec) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_f8,local_ec * 8);
  }
  return 0;
}

