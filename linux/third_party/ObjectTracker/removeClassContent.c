// hkDataWorldDict::ObjectTracker::removeClassContent(hkDataClassDict*)  Linux 0x1356ff0

/* hkDataWorldDict::ObjectTracker::removeClassContent(hkDataClassDict*) */

void __thiscall
hkDataWorldDict::ObjectTracker::removeClassContent(ObjectTracker *this,hkDataClassDict *param_1)

{
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this_00;
  int *piVar1;
  long *plVar2;
  ushort uVar3;
  int iVar4;
  hkLifoAllocator *this_01;
  undefined8 uVar5;
  long *plVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  long extraout_RAX;
  Dummy *pDVar10;
  long *plVar11;
  char *pcVar12;
  hkOstream *phVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined8 *in_FS_OFFSET;
  int local_29c;
  ulong local_298;
  hkErrStream local_288 [32];
  long local_268;
  uint local_260;
  uint local_25c;
  long local_258;
  undefined4 local_250;
  char local_248 [520];
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  uVar9 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
  if (uVar9 == 0) {
    local_298 = 0;
  }
  else {
    local_298 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                          ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                           (this + 8),uVar9,0);
  }
  iVar7 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                    ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                     (this + 0x30),(ulong)param_1,0xffffffffffffffff);
  if (iVar7 != -1) {
    lVar15 = *(long *)(this + 0x20);
    do {
      removeClassContent(this,*(hkDataClassDict **)(lVar15 + (long)iVar7 * 0x10));
      lVar15 = *(long *)(this + 0x20);
      iVar7 = *(int *)(lVar15 + 8 + (long)iVar7 * 0x10);
    } while (iVar7 != -1);
  }
  this_00 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x60);
  iVar7 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                    (this_00,local_298,0xffffffffffffffff);
  if (iVar7 != -1) {
    local_268 = 0;
    local_260 = 0;
    local_25c = 0x80000000;
    local_250 = 0x200;
    this_01 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_258 = *(long *)(this_01 + 0x18);
    if ((*(int *)(this_01 + 0x10) < 0x1000) || (*(ulong *)(this_01 + 0x20) < local_258 + 0x1000U)) {
      hkLifoAllocator::allocateFromNewSlab(this_01,0x1000);
      local_258 = extraout_RAX;
    }
    else {
      *(ulong *)(this_01 + 0x18) = local_258 + 0x1000U;
    }
    lVar15 = *(long *)(this + 0x50);
    local_25c = 0x80000200;
    local_268 = local_258;
    do {
      uVar5 = *(undefined8 *)(lVar15 + (long)iVar7 * 0x10);
      if ((local_25c & 0x3fffffff) == local_260) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_268,8);
      }
      *(undefined8 *)(local_268 + (long)(int)local_260 * 8) = uVar5;
      lVar15 = *(long *)(this + 0x50);
      local_260 = local_260 + 1;
      iVar7 = *(int *)(lVar15 + 8 + (long)iVar7 * 0x10);
    } while (iVar7 != -1);
    if (0 < (int)local_260) {
      lVar15 = 0;
      local_29c = 0;
      do {
        lVar19 = *(long *)(local_268 + lVar15);
        if (*(long *)(this + 0x48) == lVar19) {
          *(undefined8 *)(this + 0x48) = 0;
          lVar19 = *(long *)(local_268 + lVar15);
        }
        if (*(short *)(lVar19 + 8) != 0) {
          hkErrStream::hkErrStream(local_288,local_248,0x200);
          uVar3 = *(ushort *)(*(long **)(local_268 + lVar15) + 1);
          plVar11 = (long *)(**(code **)(**(long **)(local_268 + lVar15) + 0x18))();
          pcVar12 = (char *)(**(code **)(*plVar11 + 0x18))(plVar11);
          phVar13 = (hkOstream *)
                    hkOstream::operator<<((hkOstream *)local_288,"The object of class ");
          phVar13 = (hkOstream *)hkOstream::operator<<(phVar13,pcVar12);
          phVar13 = (hkOstream *)
                    hkOstream::operator<<
                              (phVar13,
                               " is about to be removed and all references to it will be invalid.\nHowever, the object is referenced ("
                              );
          phVar13 = (hkOstream *)hkOstream::operator<<(phVar13,(uint)uVar3);
          hkOstream::operator<<
                    (phVar13,
                     ") from outside the world and it will lead to unexpected behavior or crash.");
          hkErrorFwd::messageWarning(0x760d3794,local_248,"Data/Dict/hkDataObjectDict.cpp",0xbd4);
          hkErrStream::~hkErrStream(local_288);
          lVar19 = *(long *)(local_268 + lVar15);
        }
        lVar18 = 0;
        iVar7 = 0;
        lVar17 = *(long *)(lVar19 + 0x10);
        if (0 < *(int *)(lVar19 + 0x20)) {
LAB_013573a0:
          do {
            plVar11 = (long *)(*(long *)(lVar19 + 0x18) + lVar18);
            lVar16 = lVar17;
            if (lVar17 != 0) {
              do {
                if (0 < *(int *)(lVar16 + 0x48)) {
                  plVar14 = *(long **)(lVar16 + 0x40);
                  if (*plVar11 == *plVar14) {
LAB_01357410:
                    iVar4 = *(int *)plVar14[2];
                    if ((iVar4 == 8) || (iVar4 == 9)) {
                      plVar14 = (long *)plVar11[1];
                      if (plVar14 != (long *)0x0) {
                        piVar1 = (int *)((long)plVar14 + 0xc);
                        *piVar1 = *piVar1 + -1;
                        if (*piVar1 == 0) {
                          (**(code **)(*plVar14 + 8))();
                        }
                      }
                    }
                    else {
                      if ((iVar4 == 6) || (iVar4 == 7)) {
                        plVar14 = (long *)plVar11[1];
                        plVar11[1] = 0;
                        if (plVar14 != (long *)0x0) {
                          piVar1 = (int *)((long)plVar14 + 0xc);
                          *piVar1 = *piVar1 + -1;
                          if (*piVar1 == 0) {
                            (**(code **)(*plVar14 + 8))();
                          }
                        }
                        lVar17 = *(long *)(lVar19 + 0x10);
                        goto LAB_013571a0;
                      }
                      if (iVar4 != 5) goto LAB_013571a0;
                      hkString::strFree((char *)plVar11[1]);
                    }
                    plVar11[1] = 0;
                    iVar7 = iVar7 + 1;
                    lVar18 = lVar18 + 0x10;
                    lVar17 = *(long *)(lVar19 + 0x10);
                    if (iVar7 < *(int *)(lVar19 + 0x20)) goto LAB_013573a0;
                    goto LAB_013571b2;
                  }
                  plVar2 = plVar14 + 4;
                  plVar6 = plVar2;
                  while (plVar14 = plVar6,
                        plVar14 != plVar2 + (ulong)(*(int *)(lVar16 + 0x48) - 1) * 4) {
                    plVar6 = plVar14 + 4;
                    if (*plVar11 == *plVar14) goto LAB_01357410;
                  }
                }
                lVar16 = *(long *)(lVar16 + 0x28);
              } while (lVar16 != 0);
              iVar7 = iVar7 + 1;
              lVar18 = lVar18 + 0x10;
              if (*(int *)(lVar19 + 0x20) <= iVar7) break;
              goto LAB_013573a0;
            }
LAB_013571a0:
            iVar7 = iVar7 + 1;
            lVar18 = lVar18 + 0x10;
          } while (iVar7 < *(int *)(lVar19 + 0x20));
        }
LAB_013571b2:
        plVar11 = *(long **)(*(long *)(lVar17 + 0x10) + 0x18);
        *(undefined4 *)(lVar19 + 0x20) = 0;
        if (-1 < *(int *)(lVar19 + 0x24)) {
          (**(code **)(*plVar11 + 0x28))
                    (plVar11,*(undefined8 *)(lVar19 + 0x18),*(int *)(lVar19 + 0x24) << 4);
        }
        lVar15 = lVar15 + 8;
        *(undefined8 *)(lVar19 + 0x18) = 0;
        local_29c = local_29c + 1;
        *(undefined4 *)(lVar19 + 0x24) = 0x80000000;
      } while (local_29c < (int)local_260);
      lVar15 = 0;
      uVar8 = local_260;
      if (0 < (int)local_260) {
        do {
          plVar11 = *(long **)(local_268 + lVar15 * 8);
          piVar1 = (int *)((long)plVar11 + 0xc);
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)(*plVar11 + 8))();
            uVar8 = local_260;
          }
          iVar7 = (int)lVar15;
          lVar15 = lVar15 + 1;
        } while (iVar7 + 1 < (int)uVar8);
      }
    }
    pDVar10 = (Dummy *)hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                       findKey(this_00,local_298);
    uVar5 = *(undefined8 *)((long)(int)pDVar10 * 0x10 + *(long *)(this + 0x60) + 8);
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::remove(this_00,pDVar10);
    iVar7 = (int)uVar5;
    if (iVar7 != -1) {
      iVar4 = iVar7;
      do {
        lVar15 = *(long *)(this + 0x50) + (long)iVar4 * 0x10;
        iVar4 = *(int *)(lVar15 + 8);
      } while (iVar4 != -1);
      *(undefined4 *)(lVar15 + 8) = *(undefined4 *)(this + 0x70);
      *(int *)(this + 0x70) = iVar7;
    }
    hkLocalArray<hkDataObjectDict*>::~hkLocalArray((hkLocalArray<hkDataObjectDict*> *)&local_268);
  }
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

