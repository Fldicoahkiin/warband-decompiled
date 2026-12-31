// hkDataWorldDict::renameClassMember(hkDataClass&, char const*, char const*)  Linux 0x134e3f0

/* hkDataWorldDict::renameClassMember(hkDataClass&, char const*, char const*) */

void __thiscall
hkDataWorldDict::renameClassMember
          (hkDataWorldDict *this,hkDataClass *param_1,char *param_2,char *param_3)

{
  ulong *puVar1;
  ulong uVar2;
  int iVar3;
  ulong *puVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long *plVar10;
  long *plVar11;
  ulong *puVar12;
  int iVar13;
  long lVar14;
  long *plVar15;
  uint uVar16;
  long lVar17;
  uint local_60;
  long local_58;
  int local_50;
  int local_4c;
  long local_48;
  int local_40;
  uint local_3c;
  
  uVar6 = 0;
  uVar2 = *(ulong *)param_1;
  lVar14 = *(long *)(this + 0x10);
  if (param_2 != (char *)0x0) {
    uVar6 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                       (lVar14 + 0x78),(ulong)param_2,0);
    if (uVar6 == 0) {
      uVar6 = hkString::strDup(param_2);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(lVar14 + 0x78),
                 uVar6,uVar6);
    }
    lVar14 = *(long *)(this + 0x10);
  }
  uVar7 = 0;
  if (param_3 != (char *)0x0) {
    uVar7 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                       (lVar14 + 0x78),(ulong)param_3,0);
    if (uVar7 == 0) {
      uVar7 = hkString::strDup(param_3);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(lVar14 + 0x78),
                 uVar7,uVar7);
    }
  }
  local_50 = 0;
  local_58 = 0;
  local_4c = -0x80000000;
  uVar8 = (**(code **)(**(long **)param_1 + 0x18))();
  local_50 = 0;
  FUN_0134d910(*(undefined8 *)(this + 0x10),uVar8,&local_58);
  lVar14 = 0;
  iVar5 = 0;
  if (0 < local_50) {
    do {
      while( true ) {
        iVar13 = *(int *)(*(long *)(local_58 + lVar14) + 0x20);
        if (0 < iVar13) break;
LAB_0134e506:
        iVar5 = iVar5 + 1;
        lVar14 = lVar14 + 8;
        if (local_50 <= iVar5) goto LAB_0134e511;
      }
      puVar12 = *(ulong **)(*(long *)(local_58 + lVar14) + 0x18);
      if (uVar6 != *puVar12) {
        puVar1 = puVar12 + 2;
        puVar4 = puVar1;
        do {
          puVar12 = puVar4;
          if (puVar12 == puVar1 + (ulong)(iVar13 - 1) * 2) goto LAB_0134e506;
          puVar4 = puVar12 + 2;
        } while (*puVar12 != uVar6);
      }
      *puVar12 = uVar7;
      iVar5 = iVar5 + 1;
      lVar14 = lVar14 + 8;
    } while (iVar5 < local_50);
  }
LAB_0134e511:
  lVar14 = *(long *)(this + 0x10);
  local_48 = 0;
  local_40 = 0;
  local_3c = 0x80000000;
  puVar9 = (undefined8 *)
           hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                     ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                      (lVar14 + 0xa8),uVar2,0);
  iVar5 = local_40;
  if (puVar9 != (undefined8 *)0x0) {
    uVar16 = *(uint *)(puVar9 + 1) & 0x7fffffff;
    if (uVar16 != 0) {
      iVar13 = uVar16 + local_40;
      if ((int)(local_3c & 0x3fffffff) < iVar13) {
        iVar3 = (local_3c & 0x3fffffff) * 2;
        local_60 = *(uint *)(puVar9 + 1) & 0x7fffffff;
        if (iVar13 < iVar3) {
          iVar13 = iVar3;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_48,iVar13,8);
        iVar13 = local_40 + local_60;
      }
      plVar11 = (long *)(local_48 + (long)iVar5 * 8);
      plVar10 = (long *)*puVar9;
      local_40 = iVar13;
      if (-1 < *(int *)((long)puVar9 + 0xc)) {
        iVar5 = 0;
        lVar17 = 0;
        plVar15 = plVar10;
        if (*plVar10 == -1) {
          while (iVar5 = iVar5 + 1, iVar5 <= *(int *)((long)puVar9 + 0xc)) {
            plVar15 = plVar15 + 2;
            if (*plVar15 != -1) goto LAB_0134e720;
          }
        }
        else {
          while( true ) {
            iVar5 = iVar5 + 1;
            *plVar11 = plVar10[lVar17 * 2];
            plVar11 = plVar11 + 1;
            plVar10 = (long *)*puVar9;
            if (*(int *)((long)puVar9 + 0xc) < iVar5) break;
            lVar17 = (long)iVar5;
            if (plVar10[lVar17 * 2] == -1) {
              plVar15 = plVar10 + (lVar17 + 1) * 2;
              do {
                iVar5 = iVar5 + 1;
                if (*(int *)((long)puVar9 + 0xc) < iVar5) goto LAB_0134e5c8;
                lVar17 = *plVar15;
                plVar15 = plVar15 + 2;
              } while (lVar17 == -1);
LAB_0134e720:
              lVar17 = (long)iVar5;
            }
          }
        }
      }
      goto LAB_0134e5c8;
    }
  }
LAB_0134e5c8:
  FUN_0134c600(lVar14,uVar2,1,&local_48);
  lVar14 = 0;
  iVar5 = 0;
  if (0 < local_40) {
    do {
      while( true ) {
        iVar13 = *(int *)(*(long *)(local_48 + lVar14) + 0x18);
        if (0 < iVar13) break;
LAB_0134e636:
        iVar5 = iVar5 + 1;
        lVar14 = lVar14 + 8;
        if (local_40 <= iVar5) goto LAB_0134e641;
      }
      puVar12 = *(ulong **)(*(long *)(local_48 + lVar14) + 0x10);
      if (uVar6 != *puVar12) {
        puVar1 = puVar12 + 2;
        puVar4 = puVar1;
        do {
          puVar12 = puVar4;
          if (puVar12 == puVar1 + (ulong)(iVar13 - 1) * 2) goto LAB_0134e636;
          puVar4 = puVar12 + 2;
        } while (*puVar12 != uVar6);
      }
      *puVar12 = uVar7;
      iVar5 = iVar5 + 1;
      lVar14 = lVar14 + 8;
    } while (iVar5 < local_40);
  }
LAB_0134e641:
  iVar5 = *(int *)(uVar2 + 0x48) + -1;
  if (iVar5 < 0) {
    puVar12 = (ulong *)(*(long *)(uVar2 + 0x40) + -0x20);
  }
  else {
    lVar14 = *(long *)(uVar2 + 0x40);
    puVar12 = (ulong *)(lVar14 + (long)iVar5 * 0x20);
    uVar2 = *puVar12;
    puVar1 = (ulong *)(lVar14 + -0x20 + (long)iVar5 * 0x20);
    while (uVar6 != uVar2) {
      iVar5 = iVar5 + -1;
      if (iVar5 == -1) {
        puVar12 = (ulong *)(lVar14 + -0x20);
        break;
      }
      uVar2 = *puVar1;
      puVar12 = puVar1;
      puVar1 = puVar1 + -4;
    }
  }
  *puVar12 = uVar7;
  local_40 = 0;
  if (-1 < (int)local_3c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_48,local_3c * 8);
  }
  local_3c = 0x80000000;
  local_48 = 0;
  local_50 = 0;
  if (-1 < local_4c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_58,local_4c * 8);
  }
  return;
}

