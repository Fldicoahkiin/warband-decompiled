// hkcdConvexCellsTree3D::checkCellIntegrity(hkHandle<unsigned int, 4294967295u, hkcdNewCellsCollection::CellIdDiscriminant>) const  Linux 0x1161b50

/* hkcdConvexCellsTree3D::checkCellIntegrity(hkHandle<unsigned int, 4294967295u,
   hkcdNewCellsCollection::CellIdDiscriminant>) const */

void __thiscall hkcdConvexCellsTree3D::checkCellIntegrity(hkcdConvexCellsTree3D *this,int param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  code *pcVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  uint *puVar17;
  uint uVar18;
  long lVar19;
  undefined8 in_R9;
  int iVar20;
  uint uVar21;
  uint *puVar22;
  uint *puVar23;
  long in_FS_OFFSET;
  int local_2cc;
  long local_2c8;
  int local_2c0;
  uint local_2bc;
  undefined8 local_2b8;
  int local_2b0;
  undefined4 local_2ac;
  long local_2a8;
  int local_2a0;
  undefined4 local_29c;
  undefined8 local_298;
  int local_290;
  undefined4 local_28c;
  undefined8 local_288;
  undefined4 local_280;
  undefined4 local_27c;
  undefined8 local_278;
  int local_270;
  uint local_26c;
  hkErrStream local_268 [32];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_2c8 = 0;
  local_2b8 = 0;
  local_2a8 = 0;
  local_298 = 0;
  lVar16 = *(long *)(*(long *)(this + 0x18) + 0x10) + (long)param_2 * 0x48;
  iVar8 = *(int *)(lVar16 + 0x20);
  iVar14 = *(int *)(lVar16 + 0x30);
  puVar5 = *(uint **)(lVar16 + 0x28);
  iVar3 = *(int *)(lVar16 + 0x10);
  puVar17 = *(uint **)(lVar16 + 8);
  local_2c0 = 0;
  local_2bc = 0x80000000;
  local_2b0 = 0;
  puVar22 = *(uint **)(lVar16 + 0x18);
  local_2ac = 0x80000000;
  local_2a0 = 0;
  local_29c = 0x80000000;
  local_290 = 0;
  local_28c = 0x80000000;
  if (0 < iVar14) {
    puVar23 = puVar5;
    do {
      uVar7 = *puVar23;
      puVar23 = puVar23 + 1;
      puVar2 = (uint *)(*(long *)(*(long *)(this + 0x20) + 0x20) + (ulong)uVar7 * 0x24);
      hkArrayBase<unsigned_int>::_pushBack
                ((hkArrayBase<unsigned_int> *)&local_2c8,
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,puVar2);
      hkArrayBase<unsigned_int>::_pushBack
                ((hkArrayBase<unsigned_int> *)&local_2c8,
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,puVar2 + 1);
      hkArrayBase<unsigned_int>::_pushBack
                ((hkArrayBase<unsigned_int> *)&local_2a8,
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,puVar2 + 2);
      hkArrayBase<unsigned_int>::_pushBack
                ((hkArrayBase<unsigned_int> *)&local_2a8,
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,puVar2 + 3);
    } while (puVar23 != puVar5 + (ulong)(iVar14 - 1) + 1);
  }
  if (0 < iVar3) {
    puVar23 = puVar17;
    do {
      hkArrayBase<unsigned_int>::_pushBack
                ((hkArrayBase<unsigned_int> *)&local_298,
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,puVar23);
      puVar23 = puVar23 + 1;
    } while (puVar23 != puVar17 + (ulong)(iVar3 - 1) + 1);
  }
  if (1 < local_290) {
    hkAlgorithm::quickSortRecursive<unsigned_int,hkAlgorithm::less<unsigned_int>>
              (local_298,0,local_290 + -1);
  }
  if (0 < iVar8) {
    puVar23 = puVar22 + (ulong)(iVar8 - 1) + 1;
    do {
      hkArrayBase<unsigned_int>::_pushBack
                ((hkArrayBase<unsigned_int> *)&local_2b8,
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,puVar22);
      puVar22 = puVar22 + 1;
    } while (puVar22 != puVar23);
  }
  if (1 < local_2b0) {
    hkAlgorithm::quickSortRecursive<unsigned_int,hkAlgorithm::less<unsigned_int>>
              (local_2b8,0,local_2b0 + -1);
  }
  if (1 < local_2c0) {
    hkAlgorithm::quickSortRecursive<unsigned_int,hkAlgorithm::less<unsigned_int>>
              (local_2c8,0,local_2c0 + -1);
  }
  iVar8 = 0;
LAB_01161dad:
  do {
    if (local_2c0 <= iVar8) {
      iVar8 = hkAlgorithm::
              removeDuplicatesFromSortedList<unsigned_int,hkAlgorithm::eq<unsigned_int>>();
      if ((int)(local_2bc & 0x3fffffff) < iVar8) {
        iVar15 = (local_2bc & 0x3fffffff) * 2;
        if (iVar15 <= iVar8) {
          iVar15 = iVar8;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_2c8,iVar15,4);
LAB_011621bc:
        local_26c = 0x80000000;
        local_270 = 0;
        local_278 = (int *)0x0;
        local_2cc = iVar8 * 4;
        local_2c0 = iVar8;
        local_278 = (int *)(**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                                     (&hkContainerHeapAllocator::s_alloc,&local_2cc);
        iVar15 = local_2cc + 3;
        if (-1 < local_2cc) {
          iVar15 = local_2cc;
        }
        local_26c = iVar15 >> 2;
        if (local_26c == 0) goto LAB_01161f5f;
      }
      else {
        if (iVar8 != 0) goto LAB_011621bc;
        local_278 = (int *)0x0;
        local_2c0 = iVar8;
LAB_01161f5f:
        local_26c = 0x80000000;
      }
      local_270 = iVar8;
      iVar8 = hkAlgorithm::
              differenceOfSortedLists<unsigned_int,hkAlgorithm::less<unsigned_int>,hkAlgorithm::eq<unsigned_int>>
                        (local_2c8,local_2c0,local_2b8);
      if ((int)(local_26c & 0x3fffffff) < iVar8) {
        iVar14 = (local_26c & 0x3fffffff) * 2;
        if (iVar14 <= iVar8) {
          iVar14 = iVar8;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_278,iVar14,4);
      }
      else if (iVar8 < 1) {
        local_270 = iVar8;
        hkArray<unsigned_int,hkContainerHeapAllocator>::clearAndDeallocate
                  ((hkArray<unsigned_int,hkContainerHeapAllocator> *)&local_278);
        if (1 < local_2a0) {
          hkAlgorithm::quickSortRecursive<unsigned_int,hkAlgorithm::less<unsigned_int>>
                    (local_2a8,0,local_2a0 + -1);
        }
        iVar8 = 0;
        goto LAB_01162245;
      }
      local_270 = iVar8;
      hkErrStream::hkErrStream(local_268,local_248,0x200);
      hkOstream::operator<<((hkOstream *)local_268,"Inconsitency detected!");
      hkErrorFwd::messageReport
                (-1,local_248,"DataStructures/Planar/ConvexCellsTree/hkcdConvexCellsTree3D.cpp",
                 0x71f);
      hkErrStream::~hkErrStream(local_268);
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    iVar15 = *(int *)(local_2c8 + (long)iVar8 * 4);
    piVar9 = (int *)(local_2c8 + 4 + (long)iVar8 * 4);
    iVar13 = iVar8;
    do {
      iVar13 = iVar13 + 1;
      iVar20 = iVar13 - iVar8;
      if (iVar13 == local_2c0) break;
      iVar4 = *piVar9;
      piVar9 = piVar9 + 1;
    } while (iVar4 == iVar15);
    iVar8 = iVar13;
    if (this[0x30] != (hkcdConvexCellsTree3D)0x0) {
      if (iVar20 == 2) {
        lVar11 = *(long *)(this + 0x20);
        lVar10 = 0;
        iVar13 = 0;
        lVar16 = *(long *)(lVar11 + 0x20);
        if (0 < iVar14) {
          do {
            while( true ) {
              puVar22 = puVar5 + lVar10;
              piVar9 = (int *)(lVar16 + (ulong)*puVar22 * 0x24);
              if ((*piVar9 != iVar15) && (piVar9[1] != iVar15)) break;
              lVar10 = lVar10 + 1;
              lVar19 = (long)iVar13;
              iVar13 = iVar13 + 1;
              *(uint *)(local_268 + lVar19 * 4 + -0x10) = *puVar22;
              if (iVar14 <= (int)lVar10) goto LAB_01161e3c;
            }
            lVar10 = lVar10 + 1;
          } while ((int)lVar10 < iVar14);
        }
LAB_01161e3c:
        lVar10 = *(long *)(lVar11 + 0x30);
        lVar11 = lVar16 + (long)(int)local_278 * 0x24;
        uVar18 = *(uint *)(lVar10 + (ulong)*(uint *)(lVar11 + 8) * 0x20) & 0xefffffff;
        uVar21 = *(uint *)(lVar10 + (ulong)*(uint *)(lVar11 + 0xc) * 0x20) & 0xefffffff;
        lVar16 = lVar16 + (long)local_278._4_4_ * 0x24;
        uVar7 = *(uint *)(lVar10 + (ulong)*(uint *)(lVar16 + 8) * 0x20) & 0xefffffff;
        uVar12 = *(uint *)(lVar10 + (ulong)*(uint *)(lVar16 + 0xc) * 0x20) & 0xefffffff;
        if (((uVar18 != uVar7) && (uVar18 != uVar12)) || ((uVar21 != uVar7 && (uVar21 != uVar12))))
        {
          hkErrStream::hkErrStream(local_268,local_248,0x200);
          hkOstream::operator<<((hkOstream *)local_268,"Two supposedly collinear edges are not!");
          iVar8 = 0x70c;
          goto LAB_011622d9;
        }
      }
      goto LAB_01161dad;
    }
  } while (2 < iVar20);
  hkErrStream::hkErrStream(local_268,local_248,0x200);
  hkOstream::operator<<((hkOstream *)local_268,"Point referenced by less than 3 edges!");
  iVar8 = 0x713;
  goto LAB_011622d9;
LAB_01162425:
  do {
    local_288 = 0;
    local_280 = 0;
    local_27c = 0x80000000;
    local_278 = (int *)0x0;
    local_270 = 0;
    local_26c = 0x80000000;
    if (iVar14 < 1) {
      uVar7 = *puVar17;
      lVar16 = *(long *)(this + 0x20);
    }
    else {
      lVar16 = *(long *)(this + 0x20);
      puVar23 = puVar5;
      do {
        puVar2 = (uint *)(*(long *)(lVar16 + 0x20) + (ulong)*puVar23 * 0x24);
        uVar7 = *puVar17;
        if ((puVar2[2] == uVar7) || (uVar7 == puVar2[3])) {
          hkArrayBase<unsigned_int>::_pushBack
                    ((hkArrayBase<unsigned_int> *)&local_288,
                     (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,puVar23);
          hkArrayBase<unsigned_int>::_pushBack
                    ((hkArrayBase<unsigned_int> *)&local_278,
                     (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,puVar2);
          hkArrayBase<unsigned_int>::_pushBack
                    ((hkArrayBase<unsigned_int> *)&local_278,
                     (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,puVar2 + 1);
          uVar7 = *puVar17;
          lVar16 = *(long *)(this + 0x20);
        }
        puVar23 = puVar23 + 1;
      } while (puVar23 != puVar5 + (ulong)(iVar14 - 1) + 1);
    }
    lVar16 = (ulong)uVar7 * 0x20 + *(long *)(lVar16 + 0x30);
    iVar8 = *(int *)(lVar16 + 4);
    if ((iVar8 != -1) && (iVar8 == *(int *)(lVar16 + 8))) {
      hkErrStream::hkErrStream(local_268,local_248,0x200);
      hkOstream::operator<<((hkOstream *)local_268,"Inconsitency detected!");
      iVar8 = 0x757;
LAB_01162644:
      hkErrorFwd::messageReport
                (-1,local_248,"DataStructures/Planar/ConvexCellsTree/hkcdConvexCellsTree3D.cpp",
                 iVar8);
      hkErrStream::~hkErrStream(local_268);
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    if (1 < local_270) {
      hkAlgorithm::quickSortRecursive<unsigned_int,hkAlgorithm::less<unsigned_int>>
                (local_278,0,local_270 + -1);
    }
    if (0 < local_270) {
      if (*local_278 != local_278[1]) {
LAB_0116268a:
        hkErrStream::hkErrStream(local_268,local_248,0x200);
        hkOstream::operator<<((hkOstream *)local_268,"Inconsitency detected!");
        iVar8 = 0x763;
        goto LAB_01162644;
      }
      piVar9 = local_278 + 2;
      while (piVar9 != local_278 + 2 + (ulong)(local_270 - 1U >> 1) * 2) {
        iVar8 = *piVar9;
        piVar1 = piVar9 + 1;
        piVar9 = piVar9 + 2;
        if (iVar8 != *piVar1) goto LAB_0116268a;
      }
    }
    puVar17 = puVar17 + 1;
    hkArray<unsigned_int,hkContainerHeapAllocator>::clearAndDeallocate
              ((hkArray<unsigned_int,hkContainerHeapAllocator> *)&local_278);
    hkArray<unsigned_int,hkContainerHeapAllocator>::clearAndDeallocate
              ((hkArray<unsigned_int,hkContainerHeapAllocator> *)&local_288);
  } while (puVar17 != puVar22);
LAB_01162596:
  if (0 < iVar14) {
    lVar16 = *(long *)(*(long *)(this + 0x20) + 0x30);
    lVar11 = 0;
    do {
      lVar10 = *(long *)(*(long *)(this + 0x20) + 0x20) + (ulong)puVar5[lVar11] * 0x24;
      if ((*(int *)(lVar10 + 0x10) == 0xfffffff) &&
         (((*(uint *)((ulong)*(uint *)(lVar10 + 0xc) * 0x20 + lVar16) ^
           *(uint *)(lVar16 + (ulong)*(uint *)(lVar10 + 8) * 0x20)) & 0xefffffff) == 0)) {
        hkErrStream::hkErrStream(local_268,local_248,0x200);
        hkOstream::operator<<((hkOstream *)local_268,"Inconsitency detected!");
        iVar8 = 0x774;
        goto LAB_011622d9;
      }
      lVar11 = lVar11 + 1;
    } while ((int)lVar11 < iVar14);
  }
  hkArray<unsigned_int,hkContainerHeapAllocator>::clearAndDeallocate
            ((hkArray<unsigned_int,hkContainerHeapAllocator> *)&local_298);
  hkArray<unsigned_int,hkContainerHeapAllocator>::clearAndDeallocate
            ((hkArray<unsigned_int,hkContainerHeapAllocator> *)&local_2a8);
  hkArray<unsigned_int,hkContainerHeapAllocator>::clearAndDeallocate
            ((hkArray<unsigned_int,hkContainerHeapAllocator> *)&local_2b8);
  hkArray<unsigned_int,hkContainerHeapAllocator>::clearAndDeallocate
            ((hkArray<unsigned_int,hkContainerHeapAllocator> *)&local_2c8);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_01162245:
  do {
    if (local_2a0 <= iVar8) {
      iVar8 = hkAlgorithm::
              removeDuplicatesFromSortedList<unsigned_int,hkAlgorithm::eq<unsigned_int>>();
      hkArray<unsigned_int,hkContainerHeapAllocator>::setSize
                ((hkArray<unsigned_int,hkContainerHeapAllocator> *)&local_2a8,iVar8);
      hkArray<unsigned_int,hkContainerHeapAllocator>::hkArray
                ((hkArray<unsigned_int,hkContainerHeapAllocator> *)&local_278,local_2a0);
      iVar8 = hkAlgorithm::
              differenceOfSortedLists<unsigned_int,hkAlgorithm::less<unsigned_int>,hkAlgorithm::eq<unsigned_int>>
                        (local_2a8,local_2a0,local_298,local_290,local_278,in_R9,0,0);
      hkArray<unsigned_int,hkContainerHeapAllocator>::setSize
                ((hkArray<unsigned_int,hkContainerHeapAllocator> *)&local_278,iVar8);
      if (0 < local_270) {
        hkErrStream::hkErrStream(local_268,local_248,0x200);
        hkOstream::operator<<((hkOstream *)local_268,"Inconsitency detected!");
        hkErrorFwd::messageReport
                  (-1,local_248,"DataStructures/Planar/ConvexCellsTree/hkcdConvexCellsTree3D.cpp",
                   0x73b);
        hkErrStream::~hkErrStream(local_268);
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      hkArray<unsigned_int,hkContainerHeapAllocator>::clearAndDeallocate
                ((hkArray<unsigned_int,hkContainerHeapAllocator> *)&local_278);
      if (iVar3 < 1) goto LAB_01162596;
      puVar22 = puVar17 + (ulong)(iVar3 - 1) + 1;
      goto LAB_01162425;
    }
    piVar9 = (int *)(local_2a8 + (long)iVar8 * 4);
    iVar13 = 0;
    iVar15 = *piVar9;
    do {
      if (*piVar9 != iVar15) break;
      iVar8 = iVar8 + 1;
      iVar13 = iVar13 + 1;
      piVar9 = piVar9 + 1;
    } while (iVar8 != local_2a0);
  } while (2 < iVar13);
  hkErrStream::hkErrStream(local_268,local_248,0x200);
  hkOstream::operator<<((hkOstream *)local_268,"Face referenced by less than 3 edges!");
  iVar8 = 0x72f;
LAB_011622d9:
  hkErrorFwd::messageReport
            (-1,local_248,"DataStructures/Planar/ConvexCellsTree/hkcdConvexCellsTree3D.cpp",iVar8);
  hkErrStream::~hkErrStream(local_268);
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

