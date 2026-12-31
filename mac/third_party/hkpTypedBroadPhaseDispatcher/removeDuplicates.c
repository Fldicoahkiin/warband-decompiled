// hkpTypedBroadPhaseDispatcher::removeDuplicates(hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  macOS 0x10087d430

void FUN_10087d430(long *param_1,long *param_2)

{
  long *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  undefined8 uVar12;
  undefined4 *puVar13;
  uint uVar14;
  long *plVar15;
  int iVar16;
  long lVar17;
  int iVar18;
  long local_48;
  int local_3c;
  uint local_34;
  
  iVar16 = (int)param_1[1];
  iVar10 = (int)param_2[1];
  iVar18 = iVar10;
  if (iVar16 <= iVar10) {
    iVar18 = iVar16;
  }
  if (iVar18 < 0x20) {
    iVar18 = 0;
    if (0 < iVar10) {
      lVar17 = 0;
      iVar18 = 0;
      do {
        iVar10 = 0;
        if (0 < iVar16) {
          lVar4 = *(long *)(*param_2 + lVar17 * 0x10);
          plVar1 = (long *)(*param_2 + 8 + lVar17 * 0x10);
          plVar15 = (long *)(*param_1 + 8);
          iVar10 = 0;
          do {
            if (((plVar15[-1] == lVar4) && (*plVar15 == *plVar1)) ||
               ((*plVar15 == lVar4 && (plVar15[-1] == *plVar1)))) break;
            iVar10 = iVar10 + 1;
            plVar15 = plVar15 + 2;
          } while (iVar10 < iVar16);
        }
        if (iVar10 == iVar16) {
          if (iVar18 != (int)lVar17) {
            lVar4 = *param_2;
            uVar12 = *(undefined8 *)(lVar4 + lVar17 * 0x10);
            *(undefined8 *)(lVar4 + 8 + (long)iVar18 * 0x10) =
                 *(undefined8 *)(lVar4 + 8 + lVar17 * 0x10);
            *(undefined8 *)(lVar4 + (long)iVar18 * 0x10) = uVar12;
          }
          iVar18 = iVar18 + 1;
        }
        else {
          *(int *)(param_1 + 1) = iVar16 + -1;
          iVar16 = ((iVar16 + -1) - iVar10) * 0x10;
          if (0 < iVar16) {
            lVar4 = *param_1 + 0x10 + (long)iVar10 * 0x10;
            lVar11 = 0;
            do {
              *(undefined8 *)(lVar4 + -0x10 + lVar11) = *(undefined8 *)(lVar4 + lVar11);
              lVar11 = lVar11 + 8;
            } while ((int)lVar11 < iVar16);
          }
        }
        lVar17 = lVar17 + 1;
        if ((int)param_2[1] <= (int)lVar17) break;
        iVar16 = (int)param_1[1];
      } while( true );
    }
    uVar14 = *(uint *)((long)param_2 + 0xc) & 0x3fffffff;
    if ((int)uVar14 < iVar18) {
      iVar16 = uVar14 * 2;
      if (iVar16 < iVar18) {
        iVar16 = iVar18;
      }
      FUN_1007fb270(&DAT_103b87f60,param_2,iVar16,0x10);
    }
    *(int *)(param_2 + 1) = iVar18;
  }
  else {
    uVar9 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
            getSizeInBytesFor(iVar16);
    uVar12 = 0;
    uVar14 = 0;
    if (uVar9 != 0) {
      local_34 = uVar9;
      uVar12 = (**(code **)(DAT_103b87f50 + 0x20))(&DAT_103b87f50,&local_34);
      uVar14 = local_34;
    }
    uVar9 = 0x80000000;
    if (uVar14 != 0) {
      uVar9 = uVar14;
    }
    hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::hkMapBase
              (&local_48,(int)uVar12);
    if (0 < (int)param_1[1]) {
      iVar16 = 0;
      lVar17 = 0;
      do {
        puVar5 = *(undefined4 **)(*param_1 + lVar17);
        puVar6 = *(undefined4 **)(*param_1 + 8 + lVar17);
        puVar13 = puVar5;
        if (puVar6 < puVar5) {
          puVar13 = puVar6;
          puVar6 = puVar5;
        }
        uVar2 = *puVar6;
        uVar3 = *puVar13;
        iVar10 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                 ::findKey((ulonglong)&local_48);
        if (local_3c < iVar10) {
          hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
          insert((hkMemoryAllocator *)&local_48,0x103b87f60,CONCAT44(uVar2,uVar3));
        }
        else {
          plVar1 = (long *)(local_48 + 8 + (long)iVar10 * 0x10);
          *plVar1 = *plVar1 + 1;
          *(undefined8 *)(*param_1 + lVar17) = 0;
        }
        lVar17 = lVar17 + 0x10;
        iVar16 = iVar16 + 1;
      } while (iVar16 < (int)param_1[1]);
    }
    iVar16 = 0;
    if (0 < (int)param_2[1]) {
      iVar10 = 0;
      lVar17 = 0;
      iVar16 = 0;
      do {
        iVar18 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                 ::findKey((ulonglong)&local_48);
        if (local_3c < iVar18) {
          lVar4 = *param_2;
          uVar7 = *(undefined8 *)(lVar4 + lVar17);
          *(undefined8 *)(lVar4 + 8 + (long)iVar16 * 0x10) = *(undefined8 *)(lVar4 + 8 + lVar17);
          *(undefined8 *)(lVar4 + (long)iVar16 * 0x10) = uVar7;
          iVar16 = iVar16 + 1;
        }
        else {
          uVar8 = *(ulong *)(local_48 + 8 + (long)iVar18 * 0x10);
          if ((uVar8 & 0xfe) < 2) {
            hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
            remove((Dummy *)&local_48);
            *(undefined8 *)(*param_1 + (uVar8 >> 4 & 0xffffff0)) = 0;
          }
          else {
            *(ulong *)(local_48 + 8 + (long)iVar18 * 0x10) = uVar8 - 1;
          }
        }
        lVar17 = lVar17 + 0x10;
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)param_2[1]);
    }
    uVar14 = *(uint *)((long)param_2 + 0xc) & 0x3fffffff;
    if ((int)uVar14 < iVar16) {
      iVar10 = uVar14 * 2;
      if (iVar10 < iVar16) {
        iVar10 = iVar16;
      }
      FUN_1007fb270(&DAT_103b87f60,param_2,iVar10);
    }
    *(int *)(param_2 + 1) = iVar16;
    iVar16 = (int)param_1[1];
    iVar10 = 0;
    if (0 < iVar16) {
      iVar18 = 0;
      lVar17 = 0;
      iVar10 = 0;
      do {
        lVar4 = *param_1;
        if (*(long *)(lVar4 + lVar17) != 0) {
          lVar11 = (long)iVar10;
          iVar10 = iVar10 + 1;
          uVar7 = *(undefined8 *)(lVar4 + lVar17);
          *(undefined8 *)(lVar4 + 8 + lVar11 * 0x10) = *(undefined8 *)(lVar4 + 8 + lVar17);
          *(undefined8 *)(lVar4 + lVar11 * 0x10) = uVar7;
          iVar16 = (int)param_1[1];
        }
        lVar17 = lVar17 + 0x10;
        iVar18 = iVar18 + 1;
      } while (iVar18 < iVar16);
    }
    uVar14 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
    if ((int)uVar14 < iVar10) {
      iVar16 = uVar14 * 2;
      if (iVar16 < iVar10) {
        iVar16 = iVar10;
      }
      FUN_1007fb270(&DAT_103b87f60,param_1,iVar16,0x10);
    }
    *(int *)(param_1 + 1) = iVar10;
    hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
    clearAndDeallocate((hkMemoryAllocator *)&local_48);
    hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
              ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                *)&local_48);
    if (-1 < (int)uVar9) {
      (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,uVar12,uVar9 & 0x3fffffff);
    }
  }
  return;
}

