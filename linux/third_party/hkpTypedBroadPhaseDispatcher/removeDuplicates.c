// hkpTypedBroadPhaseDispatcher::removeDuplicates(hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Linux 0x1406540

/* hkpTypedBroadPhaseDispatcher::removeDuplicates(hkArray<hkpBroadPhaseHandlePair,
   hkContainerHeapAllocator>&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&) */

void hkpTypedBroadPhaseDispatcher::removeDuplicates(hkArray *param_1,hkArray *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  ulong uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  undefined4 *puVar9;
  Dummy *pDVar10;
  undefined4 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long *plVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  int iVar18;
  long *plVar19;
  long *plVar20;
  void *local_68;
  uint local_5c;
  uint local_4c;
  long local_48;
  int local_3c;
  
  iVar16 = *(int *)(param_2 + 8);
  iVar1 = *(int *)(param_1 + 8);
  iVar7 = iVar1;
  if (iVar16 <= iVar1) {
    iVar7 = iVar16;
  }
  if (iVar7 < 0x20) {
    lVar17 = 0;
    iVar7 = 0;
    iVar18 = 0;
    if (0 < iVar16) {
      do {
        iVar16 = 0;
        if (0 < iVar1) {
          lVar15 = 0;
          plVar19 = *(long **)param_1;
          plVar20 = (long *)(*(long *)param_2 + lVar17);
          plVar14 = plVar19;
          do {
            iVar16 = (int)lVar15;
            if (((*plVar14 == *plVar20) && (plVar14[1] == plVar20[1])) ||
               ((*plVar20 == plVar14[1] && (*plVar14 == plVar20[1])))) goto LAB_014065d9;
            iVar16 = iVar16 + 1;
            lVar15 = lVar15 + 1;
            plVar14 = plVar14 + 2;
          } while ((int)lVar15 < iVar1);
        }
        if (iVar16 == iVar1) {
          if (iVar18 != iVar7) {
            lVar15 = *(long *)param_2;
            puVar13 = (undefined8 *)((long)iVar18 * 0x10 + lVar15);
            *puVar13 = *(undefined8 *)(lVar15 + lVar17);
            puVar13[1] = *(undefined8 *)(lVar15 + 8 + lVar17);
          }
          iVar18 = iVar18 + 1;
          if (*(int *)(param_2 + 8) <= iVar7 + 1) goto LAB_0140666e;
        }
        else {
          plVar19 = *(long **)param_1;
          lVar15 = (long)iVar16;
          plVar14 = plVar19 + lVar15 * 2;
LAB_014065d9:
          *(int *)(param_1 + 8) = iVar1 + -1;
          iVar16 = ((iVar1 + -1) - iVar16) * 0x10;
          if (0 < iVar16) {
            lVar8 = 0;
            do {
              *(undefined8 *)((long)plVar14 + lVar8) =
                   *(undefined8 *)((long)plVar19 + lVar8 + (lVar15 + 1) * 0x10);
              lVar8 = lVar8 + 8;
            } while ((int)lVar8 < iVar16);
          }
          if (*(int *)(param_2 + 8) <= iVar7 + 1) goto LAB_0140666e;
        }
        iVar7 = iVar7 + 1;
        lVar17 = lVar17 + 0x10;
        iVar1 = *(int *)(param_1 + 8);
      } while( true );
    }
    goto LAB_0140669a;
  }
  uVar6 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getSizeInBytesFor
                    (iVar1);
  local_68 = (void *)0x0;
  if (uVar6 != 0) {
    local_4c = uVar6;
    local_68 = (void *)(**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                                 (&hkContainerTempAllocator::s_alloc,&local_4c);
    local_5c = local_4c;
    if (local_4c != 0) goto LAB_014066e1;
  }
  local_5c = 0x80000000;
LAB_014066e1:
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_48,
             local_68,uVar6);
  if (0 < *(int *)(param_1 + 8)) {
    lVar17 = 0;
    iVar16 = 0;
    do {
      while( true ) {
        puVar11 = *(undefined4 **)(*(long *)param_1 + lVar17);
        puVar4 = (undefined4 *)((undefined8 *)(*(long *)param_1 + lVar17))[1];
        puVar9 = puVar4;
        if (puVar11 <= puVar4) {
          puVar9 = puVar11;
          puVar11 = puVar4;
        }
        uVar2 = *puVar11;
        uVar3 = *puVar9;
        iVar7 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                          ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                           &local_48,CONCAT44(uVar2,uVar3));
        if (iVar7 <= local_3c) break;
        uVar6 = iVar16 << 8;
        iVar16 = iVar16 + 1;
        lVar17 = lVar17 + 0x10;
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   &local_48,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                   CONCAT44(uVar2,uVar3),(long)(int)(uVar6 | 1));
        if (*(int *)(param_1 + 8) <= iVar16) goto LAB_0140679e;
      }
      iVar16 = iVar16 + 1;
      plVar19 = (long *)((long)iVar7 * 0x10 + local_48 + 8);
      *plVar19 = *plVar19 + 1;
      *(undefined8 *)(*(long *)param_1 + lVar17) = 0;
      lVar17 = lVar17 + 0x10;
    } while (iVar16 < *(int *)(param_1 + 8));
  }
LAB_0140679e:
  lVar17 = 0;
  iVar16 = 0;
  iVar7 = 0;
  if (0 < *(int *)(param_2 + 8)) {
    do {
      while( true ) {
        puVar11 = *(undefined4 **)(*(long *)param_2 + lVar17);
        puVar4 = (undefined4 *)((undefined8 *)(*(long *)param_2 + lVar17))[1];
        puVar9 = puVar4;
        if (puVar11 <= puVar4) {
          puVar9 = puVar11;
          puVar11 = puVar4;
        }
        pDVar10 = (Dummy *)hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                           findKey((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                    *)&local_48,CONCAT44(*puVar11,*puVar9));
        if ((int)pDVar10 <= local_3c) break;
        lVar15 = *(long *)param_2;
        lVar8 = (long)iVar7;
        iVar16 = iVar16 + 1;
        iVar7 = iVar7 + 1;
        puVar12 = (undefined8 *)(lVar8 * 0x10 + lVar15);
        *puVar12 = *(undefined8 *)(lVar15 + lVar17);
        puVar13 = (undefined8 *)(lVar15 + 8 + lVar17);
        lVar17 = lVar17 + 0x10;
        puVar12[1] = *puVar13;
        if (*(int *)(param_2 + 8) <= iVar16) goto LAB_01406852;
      }
      lVar15 = (long)(int)pDVar10 * 0x10 + local_48;
      uVar5 = *(ulong *)(lVar15 + 8);
      if (((uint)uVar5 & 0xff) < 2) {
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::remove
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   &local_48,pDVar10);
        *(undefined8 *)((uVar5 >> 8 & 0xffffff) * 0x10 + *(long *)param_1) = 0;
      }
      else {
        *(ulong *)(lVar15 + 8) = uVar5 - 1;
      }
      iVar16 = iVar16 + 1;
      lVar17 = lVar17 + 0x10;
    } while (iVar16 < *(int *)(param_2 + 8));
LAB_01406852:
    if ((int)(*(uint *)(param_2 + 0xc) & 0x3fffffff) < iVar7) {
      iVar16 = (*(uint *)(param_2 + 0xc) & 0x3fffffff) * 2;
      if (iVar16 <= iVar7) {
        iVar16 = iVar7;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,iVar16,0x10);
    }
  }
  *(int *)(param_2 + 8) = iVar7;
  if (*(int *)(param_1 + 8) < 1) {
    iVar16 = 0;
  }
  else {
    lVar17 = 0;
    iVar7 = 0;
    iVar16 = 0;
    do {
      plVar19 = (long *)(*(long *)param_1 + lVar17);
      if (*plVar19 != 0) {
        lVar15 = (long)iVar16;
        iVar16 = iVar16 + 1;
        plVar14 = (long *)(lVar15 * 0x10 + *(long *)param_1);
        *plVar14 = *plVar19;
        plVar14[1] = plVar19[1];
      }
      iVar7 = iVar7 + 1;
      lVar17 = lVar17 + 0x10;
    } while (iVar7 < *(int *)(param_1 + 8));
    if ((int)(*(uint *)(param_1 + 0xc) & 0x3fffffff) < iVar16) {
      iVar7 = (*(uint *)(param_1 + 0xc) & 0x3fffffff) * 2;
      if (iVar7 <= iVar16) {
        iVar7 = iVar16;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar7,0x10);
    }
  }
  *(int *)(param_1 + 8) = iVar16;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_48,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_48);
  if ((int)local_5c < 0) {
    return;
  }
  (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
            (&hkContainerTempAllocator::s_alloc,local_68,local_5c & 0x3fffffff);
  return;
LAB_0140666e:
  if ((int)(*(uint *)(param_2 + 0xc) & 0x3fffffff) < iVar18) {
    iVar16 = (*(uint *)(param_2 + 0xc) & 0x3fffffff) * 2;
    if (iVar16 <= iVar18) {
      iVar16 = iVar18;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,iVar16,0x10);
  }
LAB_0140669a:
  *(int *)(param_2 + 8) = iVar18;
  return;
}

