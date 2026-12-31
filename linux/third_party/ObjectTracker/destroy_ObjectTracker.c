// hkDataWorldDict::ObjectTracker::~ObjectTracker()  Linux 0x134f3b0

/* hkDataWorldDict::ObjectTracker::~ObjectTracker() */

void __thiscall hkDataWorldDict::ObjectTracker::~ObjectTracker(ObjectTracker *this)

{
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this_00;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this_01;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this_02;
  long *plVar1;
  int *piVar2;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this_03;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this_04;
  ushort uVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this_05;
  long *plVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  Dummy *pDVar11;
  ulong uVar12;
  Dummy *pDVar13;
  long *plVar14;
  char *pcVar15;
  hkOstream *phVar16;
  long *plVar17;
  void *extraout_RAX;
  void *extraout_RAX_00;
  uint uVar18;
  long *plVar19;
  long lVar20;
  hkLifoAllocator *phVar21;
  long lVar22;
  long lVar23;
  void *pvVar24;
  long lVar25;
  int iVar26;
  undefined8 *in_FS_OFFSET;
  bool bVar27;
  uint local_2a4;
  hkErrStream local_288 [32];
  void *local_268;
  uint local_260;
  uint local_25c;
  void *local_258;
  uint local_250;
  char local_248 [520];
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  local_258 = (void *)0x0;
  uVar10 = *(uint *)(this + 0x58);
  local_260 = 0;
  local_268 = (void *)0x0;
  local_25c = 0x80000000;
  local_250 = uVar10;
  if (uVar10 != 0) {
    uVar18 = uVar10 * 8 + 0x7f & 0xffffff80;
    phVar21 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_258 = *(void **)(phVar21 + 0x18);
    if ((*(int *)(phVar21 + 0x10) < (int)uVar18) ||
       (*(ulong *)(phVar21 + 0x20) < (ulong)((long)(int)uVar18 + (long)local_258))) {
      hkLifoAllocator::allocateFromNewSlab(phVar21,uVar18);
      local_258 = extraout_RAX;
    }
    else {
      *(long *)(phVar21 + 0x18) = (long)(int)uVar18 + (long)local_258;
    }
  }
  local_25c = uVar10 | 0x80000000;
  local_268 = local_258;
  if (*(int *)(this + 0x10) == 0) {
    pvVar24 = (void *)0x0;
    local_2a4 = 0;
  }
  else {
    local_2a4 = *(int *)(this + 0x10) * 8 + 0x7fU & 0xffffff80;
    phVar21 = *(hkLifoAllocator **)*in_FS_OFFSET;
    pvVar24 = *(void **)(phVar21 + 0x18);
    if ((*(int *)(phVar21 + 0x10) < (int)local_2a4) ||
       (*(ulong *)(phVar21 + 0x20) < (ulong)((long)(int)local_2a4 + (long)pvVar24))) {
      hkLifoAllocator::allocateFromNewSlab(phVar21,local_2a4);
      pvVar24 = extraout_RAX_00;
    }
    else {
      *(long *)(phVar21 + 0x18) = (long)(int)local_2a4 + (long)pvVar24;
    }
  }
  this_00 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x30);
  *(undefined4 *)(this + 0x28) = 0;
  lVar20 = 0;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clear(this_00);
  this_01 = (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 8);
  *(undefined4 *)(this + 0x40) = 0xffffffff;
  *(undefined8 *)(this + 0x48) = 0;
  pDVar11 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator
                               (this_01);
  this_02 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x60);
  while (cVar8 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid
                           (this_01,pDVar11), cVar8 != '\0') {
    uVar12 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue
                       (this_01,pDVar11);
    *(ulong *)((long)pvVar24 + lVar20 * 8) = uVar12;
    iVar9 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      (this_02,uVar12,0xffffffffffffffff);
    if (iVar9 != -1) {
      lVar23 = *(long *)(this + 0x50);
      do {
        uVar5 = *(undefined8 *)(lVar23 + (long)iVar9 * 0x10);
        if ((local_25c & 0x3fffffff) == local_260) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_268,8);
        }
        *(undefined8 *)((long)local_268 + (long)(int)local_260 * 8) = uVar5;
        lVar23 = *(long *)(this + 0x50);
        local_260 = local_260 + 1;
        iVar9 = *(int *)(lVar23 + 8 + (long)iVar9 * 0x10);
      } while (iVar9 != -1);
      pDVar13 = (Dummy *)hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                         findKey(this_02,uVar12);
      uVar5 = *(undefined8 *)((long)(int)pDVar13 * 0x10 + *(long *)(this + 0x60) + 8);
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::remove(this_02,pDVar13)
      ;
      iVar9 = (int)uVar5;
      if (iVar9 != -1) {
        iVar26 = iVar9;
        do {
          lVar23 = *(long *)(this + 0x50) + (long)iVar26 * 0x10;
          iVar26 = *(int *)(lVar23 + 8);
        } while (iVar26 != -1);
        *(undefined4 *)(lVar23 + 8) = *(undefined4 *)(this + 0x70);
        *(int *)(this + 0x70) = iVar9;
      }
    }
    lVar20 = lVar20 + 1;
    pDVar11 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext
                                 (this_01,pDVar11);
  }
  if (0 < (int)local_260) {
    lVar23 = 0;
    iVar9 = 0;
    do {
      plVar17 = *(long **)((long)local_268 + lVar23);
      if ((short)plVar17[1] != 0) {
        hkErrStream::hkErrStream(local_288,local_248,0x200);
        uVar3 = *(ushort *)(plVar17 + 1);
        plVar14 = (long *)(**(code **)(*plVar17 + 0x18))(plVar17);
        pcVar15 = (char *)(**(code **)(*plVar14 + 0x18))(plVar14);
        phVar16 = (hkOstream *)hkOstream::operator<<((hkOstream *)local_288,"The object of class ");
        phVar16 = (hkOstream *)hkOstream::operator<<(phVar16,pcVar15);
        phVar16 = (hkOstream *)
                  hkOstream::operator<<
                            (phVar16,
                             " is about to be removed and all references to it will be invalid.\nHowever, the object is referenced ("
                            );
        phVar16 = (hkOstream *)hkOstream::operator<<(phVar16,(uint)uVar3);
        hkOstream::operator<<
                  (phVar16,
                   ") from outside the world and it will lead to unexpected behavior or crash.");
        hkErrorFwd::messageWarning(0x760d3795,local_248,"Data/Dict/hkDataObjectDict.cpp",0xafd);
        hkErrStream::~hkErrStream(local_288);
      }
      lVar25 = 0;
      iVar26 = 0;
      lVar22 = plVar17[2];
      if (0 < (int)plVar17[4]) {
LAB_0134f690:
        do {
          plVar14 = (long *)(plVar17[3] + lVar25);
          for (lVar6 = lVar22; lVar6 != 0; lVar6 = *(long *)(lVar6 + 0x28)) {
            if (0 < *(int *)(lVar6 + 0x48)) {
              plVar19 = *(long **)(lVar6 + 0x40);
              if (*plVar14 == *plVar19) {
LAB_0134fa68:
                iVar4 = *(int *)plVar19[2];
                if ((iVar4 == 8) || (iVar4 == 9)) {
                  plVar19 = (long *)plVar14[1];
                  if (plVar19 != (long *)0x0) {
                    piVar2 = (int *)((long)plVar19 + 0xc);
                    *piVar2 = *piVar2 + -1;
                    if (*piVar2 == 0) {
                      (**(code **)(*plVar19 + 8))();
                    }
                  }
                }
                else {
                  if ((iVar4 == 6) || (iVar4 == 7)) {
                    plVar19 = (long *)plVar14[1];
                    plVar14[1] = 0;
                    if (plVar19 != (long *)0x0) {
                      piVar2 = (int *)((long)plVar19 + 0xc);
                      *piVar2 = *piVar2 + -1;
                      if (*piVar2 == 0) {
                        (**(code **)(*plVar19 + 8))();
                      }
                    }
                    iVar26 = iVar26 + 1;
                    lVar25 = lVar25 + 0x10;
                    lVar22 = plVar17[2];
                    if ((int)plVar17[4] <= iVar26) goto LAB_0134f6fd;
                    goto LAB_0134f690;
                  }
                  if (iVar4 != 5) break;
                  hkString::strFree((char *)plVar14[1]);
                }
                plVar14[1] = 0;
                iVar26 = iVar26 + 1;
                lVar25 = lVar25 + 0x10;
                lVar22 = plVar17[2];
                if ((int)plVar17[4] <= iVar26) goto LAB_0134f6fd;
                goto LAB_0134f690;
              }
              plVar1 = plVar19 + 4;
              plVar7 = plVar1;
              while (plVar19 = plVar7, plVar19 != plVar1 + (ulong)(*(int *)(lVar6 + 0x48) - 1) * 4)
              {
                plVar7 = plVar19 + 4;
                if (*plVar14 == *plVar19) goto LAB_0134fa68;
              }
            }
          }
          iVar26 = iVar26 + 1;
          lVar25 = lVar25 + 0x10;
        } while (iVar26 < (int)plVar17[4]);
      }
LAB_0134f6fd:
      plVar14 = *(long **)(*(long *)(lVar22 + 0x10) + 0x18);
      *(undefined4 *)(plVar17 + 4) = 0;
      if (-1 < *(int *)((long)plVar17 + 0x24)) {
        (**(code **)(*plVar14 + 0x28))(plVar14,plVar17[3],*(int *)((long)plVar17 + 0x24) << 4);
      }
      iVar9 = iVar9 + 1;
      lVar23 = lVar23 + 8;
      plVar17[3] = 0;
      *(undefined4 *)((long)plVar17 + 0x24) = 0x80000000;
    } while (iVar9 < (int)local_260);
    lVar23 = 0;
    uVar10 = local_260;
    if (0 < (int)local_260) {
      do {
        plVar17 = *(long **)((long)local_268 + lVar23 * 8);
        piVar2 = (int *)((long)plVar17 + 0xc);
        *piVar2 = *piVar2 + -1;
        if (*piVar2 == 0) {
          (**(code **)(*plVar17 + 8))();
          uVar10 = local_260;
        }
        iVar9 = (int)lVar23;
        lVar23 = lVar23 + 1;
      } while (iVar9 + 1 < (int)uVar10);
    }
  }
  lVar23 = 0;
  if (0 < (int)lVar20) {
    do {
      plVar17 = *(long **)((long)pvVar24 + lVar23 * 8);
      piVar2 = (int *)((long)plVar17 + 0xc);
      *piVar2 = *piVar2 + -1;
      if (*piVar2 == 0) {
        (**(code **)(*plVar17 + 8))();
      }
      lVar23 = lVar23 + 1;
    } while ((int)lVar23 < (int)lVar20);
  }
  this_04 = (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x90);
  pDVar11 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator
                               (this_04);
  cVar8 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(this_04,pDVar11);
  while (cVar8 != '\0') {
    plVar17 = (long *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue
                                (this_04,pDVar11);
    if (*(short *)((long)plVar17 + 10) != 0) {
      do {
        uVar10 = *(uint *)(plVar17 + 1);
        LOCK();
        bVar27 = uVar10 == *(uint *)(plVar17 + 1);
        if (bVar27) {
          *(uint *)(plVar17 + 1) = uVar10 - 1 & 0xffff | uVar10 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar27);
      if ((short)(uVar10 - 1) == 0) {
        (**(code **)(*plVar17 + 0x20))();
      }
    }
    pDVar11 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext
                                 (this_04,pDVar11);
    cVar8 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid
                      (this_04,pDVar11);
  }
  this_03 = (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x78);
  pDVar11 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator
                               (this_03);
  while (cVar8 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid
                           (this_03,pDVar11), cVar8 != '\0') {
    pcVar15 = (char *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue
                                (this_03,pDVar11);
    hkString::strFree(pcVar15);
    pDVar11 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext
                                 (this_03,pDVar11);
  }
  iVar9 = *(int *)(this + 0xb4);
  plVar17 = *(long **)(this + 0xa8);
  if (-1 < iVar9) {
    iVar26 = 0;
    plVar14 = plVar17;
    if (*plVar17 == -1) {
      while (iVar26 = iVar26 + 1, iVar26 <= iVar9) {
        plVar14 = plVar14 + 2;
        if (*plVar14 != -1) goto LAB_0134fb1a;
      }
    }
    else {
      lVar20 = 0;
      while( true ) {
        this_05 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                  plVar17[lVar20 * 2 + 1];
        if (this_05 != (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)0x0)
        {
          hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
                    (this_05,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
          hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase(this_05)
          ;
          (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                    (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this_05,0x10);
          plVar17 = *(long **)(this + 0xa8);
          iVar9 = *(int *)(this + 0xb4);
        }
        iVar26 = iVar26 + 1;
        if (iVar9 < iVar26) break;
        lVar20 = (long)iVar26;
        if (plVar17[lVar20 * 2] == -1) {
          plVar14 = plVar17 + (lVar20 + 1) * 2;
          do {
            iVar26 = iVar26 + 1;
            if (iVar9 < iVar26) goto LAB_0134f89d;
            lVar20 = *plVar14;
            plVar14 = plVar14 + 2;
          } while (lVar20 == -1);
LAB_0134fb1a:
          lVar20 = (long)iVar26;
        }
      }
    }
  }
LAB_0134f89d:
  phVar21 = *(hkLifoAllocator **)*in_FS_OFFSET;
  iVar9 = *(int *)(phVar21 + 0x10);
  if (((iVar9 < (int)local_2a4) ||
      (*(long *)(phVar21 + 0x18) != (long)(int)local_2a4 + (long)pvVar24)) ||
     (pvVar24 == *(void **)(phVar21 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar21,pvVar24,local_2a4);
    phVar21 = *(hkLifoAllocator **)*in_FS_OFFSET;
    iVar9 = *(int *)(phVar21 + 0x10);
  }
  else {
    *(void **)(phVar21 + 0x18) = pvVar24;
  }
  uVar10 = 0;
  if (local_268 != local_258) {
    uVar10 = local_260;
  }
  uVar18 = local_250 * 8 + 0x7f & 0xffffff80;
  if (((iVar9 < (int)uVar18) || (*(long *)(phVar21 + 0x18) != (long)(int)uVar18 + (long)local_258))
     || (local_258 == *(void **)(phVar21 + 0x28))) {
    local_260 = uVar10;
    hkLifoAllocator::slowBlockFree(phVar21,local_258,uVar18);
  }
  else {
    *(void **)(phVar21 + 0x18) = local_258;
  }
  local_260 = 0;
  if (-1 < (int)local_25c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_268,local_25c * 8);
  }
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0xa8),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0xa8))
  ;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(this_04);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(this_03);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            (this_02,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase(this_02);
  *(undefined4 *)(this + 0x58) = 0;
  if (-1 < *(int *)(this + 0x5c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x50),
               *(int *)(this + 0x5c) << 4);
  }
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            (this_00,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase(this_00);
  *(undefined4 *)(this + 0x28) = 0;
  if (-1 < *(int *)(this + 0x2c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x20),
               *(int *)(this + 0x2c) << 4);
  }
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(this_01);
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

