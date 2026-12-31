// hkBinaryPackfileReader::getUpdateTracker() const  Linux 0x11c71f0

/* hkBinaryPackfileReader::getUpdateTracker() const */

long __thiscall hkBinaryPackfileReader::getUpdateTracker(hkBinaryPackfileReader *this)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  long *plVar8;
  long *plVar9;
  hkPackfileObjectUpdateTracker *this_00;
  hkClassMember *phVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  char *pcVar15;
  void *pvVar16;
  hkClass *phVar17;
  long *plVar18;
  undefined8 *puVar19;
  hkClass *this_01;
  void *pvVar20;
  long *plVar21;
  int *piVar22;
  void *pvVar23;
  long lVar24;
  int iVar25;
  undefined8 *in_FS_OFFSET;
  bool bVar26;
  int local_dc;
  int local_d0;
  int local_98;
  int local_94;
  long local_90;
  hkClassMemberAccessor local_88 [16];
  undefined **local_78;
  undefined8 local_70;
  long *local_68;
  undefined8 local_60;
  undefined8 local_58;
  hkPointerMap *local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  
  if (*(long *)(this + 0xe8) != 0) {
    return *(long *)(this + 0xe8);
  }
  plVar8 = (long *)(**(code **)(*(long *)this + 0x70))();
  if ((plVar8 != (long *)0x0) && (*(short *)((long)plVar8 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar8 + 1);
      LOCK();
      bVar26 = uVar1 == *(uint *)(plVar8 + 1);
      if (bVar26) {
        *(uint *)(plVar8 + 1) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar26);
  }
  plVar9 = (long *)(**(code **)(*(long *)this + 0x48))(this);
  this_00 = (hkPackfileObjectUpdateTracker *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x68);
  hkPackfileObjectUpdateTracker::hkPackfileObjectUpdateTracker
            (this_00,*(hkPackfileData **)(this + 0x28));
  *(undefined ***)this_00 = &PTR_FUN_019bbad0;
  *(undefined4 *)(this_00 + 0x58) = 0;
  local_90 = 0;
  local_94 = 0;
  *(hkBinaryPackfileReader **)(this_00 + 0x60) = this + 0xf0;
  if (0 < (int)plVar9[1]) {
    do {
      local_98 = 0;
      phVar17 = (hkClass *)((undefined8 *)(local_90 + *plVar9))[1];
      pvVar16 = *(void **)(local_90 + *plVar9);
      iVar3 = hkClass::getNumMembers(phVar17);
      if (0 < iVar3) {
        do {
          phVar10 = (hkClassMember *)hkClass::getMember(phVar17,local_98);
          if (((byte)phVar10[0x1d] & 4) == 0) {
            switch(phVar10[0x18]) {
            case (hkClassMember)0x16:
            case (hkClassMember)0x1a:
              if (phVar10[0x19] != (hkClassMember)0x1c) {
                if (phVar10[0x19] == (hkClassMember)0x19) {
                  hkClassMemberAccessor::hkClassMemberAccessor
                            ((hkClassMemberAccessor *)&local_78,pvVar16,phVar10);
                  puVar19 = (undefined8 *)
                            hkClassMemberAccessor::asSimpleArray
                                      ((hkClassMemberAccessor *)&local_78,0);
                  uVar7 = *(undefined4 *)(puVar19 + 1);
                  uVar12 = hkClassMember::getStructClass(phVar10);
                  FUN_011c4190(this_00,*puVar19,uVar12,uVar7);
                  hkClass::getObjectSize(phVar17);
                }
                goto switchD_011c7358_caseD_17;
              }
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)&local_78,pvVar16,phVar10);
              plVar21 = (long *)hkClassMemberAccessor::asSimpleArray
                                          ((hkClassMemberAccessor *)&local_78,0);
              plVar18 = (long *)*plVar21;
              if ((int)plVar21[1] < 1) break;
              plVar21 = plVar18 + (ulong)((int)plVar21[1] - 1) * 2 + 2;
              do {
                if ((*plVar18 != 0) && ((void *)plVar18[1] != (void *)0x0)) {
                  hkPackfileObjectUpdateTracker::objectPointedBy
                            (this_00,(void *)plVar18[1],plVar18 + 1);
                }
                plVar18 = plVar18 + 2;
              } while (plVar18 != plVar21);
              hkClass::getObjectSize(phVar17);
              goto LAB_011c73c8;
            default:
              goto switchD_011c7358_caseD_17;
            case (hkClassMember)0x19:
              iVar6 = 1;
              iVar3 = hkClassMember::getCstyleArraySize(phVar10);
              if (iVar3 != 0) {
                iVar6 = hkClassMember::getCstyleArraySize(phVar10);
              }
              iVar6 = iVar6 + -1;
              hkClassMemberAccessor::hkClassMemberAccessor(local_88,pvVar16,phVar10);
              this_01 = (hkClass *)hkClassMember::getStructClass(phVar10);
              pvVar20 = (void *)hkClassMemberAccessor::asRaw(local_88);
              local_dc = 0;
LAB_011c7890:
              iVar3 = hkClass::getNumMembers(this_01);
              if (iVar3 <= local_dc) break;
              phVar10 = (hkClassMember *)hkClass::getMember(this_01,local_dc);
              if (((byte)phVar10[0x1d] & 4) != 0) goto switchD_011c78df_caseD_17;
              switch(phVar10[0x18]) {
              case (hkClassMember)0x16:
              case (hkClassMember)0x1a:
                if (phVar10[0x19] == (hkClassMember)0x1c) {
                  if (-1 < iVar6) {
                    pvVar23 = pvVar20;
                    iVar3 = iVar6;
                    do {
                      hkClassMemberAccessor::hkClassMemberAccessor
                                ((hkClassMemberAccessor *)&local_78,pvVar23,phVar10);
                      plVar21 = (long *)hkClassMemberAccessor::asSimpleArray
                                                  ((hkClassMemberAccessor *)&local_78,0);
                      plVar18 = (long *)*plVar21;
                      if (0 < (int)plVar21[1]) {
                        plVar21 = plVar18 + (ulong)((int)plVar21[1] - 1) * 2 + 2;
                        do {
                          if ((*plVar18 != 0) && ((void *)plVar18[1] != (void *)0x0)) {
                            hkPackfileObjectUpdateTracker::objectPointedBy
                                      (this_00,(void *)plVar18[1],plVar18 + 1);
                          }
                          plVar18 = plVar18 + 2;
                        } while (plVar18 != plVar21);
                      }
                      iVar3 = iVar3 + -1;
                      iVar25 = hkClass::getObjectSize(this_01);
                      pvVar23 = (void *)((long)pvVar23 + (long)iVar25);
                    } while (iVar3 != -1);
                    local_dc = local_dc + 1;
                    goto LAB_011c7890;
                  }
                }
                else if ((phVar10[0x19] == (hkClassMember)0x19) && (-1 < iVar6)) {
                  pvVar23 = pvVar20;
                  iVar3 = iVar6;
                  do {
                    iVar3 = iVar3 + -1;
                    hkClassMemberAccessor::hkClassMemberAccessor
                              ((hkClassMemberAccessor *)&local_78,pvVar23,phVar10);
                    puVar19 = (undefined8 *)
                              hkClassMemberAccessor::asSimpleArray
                                        ((hkClassMemberAccessor *)&local_78,0);
                    uVar7 = *(undefined4 *)(puVar19 + 1);
                    uVar12 = hkClassMember::getStructClass(phVar10);
                    FUN_011c4190(this_00,*puVar19,uVar12,uVar7);
                    iVar25 = hkClass::getObjectSize(this_01);
                    pvVar23 = (void *)((long)pvVar23 + (long)iVar25);
                  } while (iVar3 != -1);
                }
                break;
              case (hkClassMember)0x19:
                uVar7 = 1;
                iVar3 = hkClassMember::getCstyleArraySize(phVar10);
                if (iVar3 != 0) {
                  uVar7 = hkClassMember::getCstyleArraySize(phVar10);
                }
                if (-1 < iVar6) {
                  pvVar23 = pvVar20;
                  iVar3 = iVar6;
                  do {
                    iVar3 = iVar3 + -1;
                    hkClassMemberAccessor::hkClassMemberAccessor
                              ((hkClassMemberAccessor *)&local_78,pvVar23,phVar10);
                    uVar12 = hkClassMember::getStructClass(phVar10);
                    uVar13 = hkClassMemberAccessor::asRaw((hkClassMemberAccessor *)&local_78);
                    FUN_011c4190(this_00,uVar13,uVar12,uVar7);
                    iVar25 = hkClass::getObjectSize(this_01);
                    pvVar23 = (void *)((long)pvVar23 + (long)iVar25);
                  } while (iVar3 != -1);
                  local_dc = local_dc + 1;
                  goto LAB_011c7890;
                }
                break;
              case (hkClassMember)0x1b:
                pvVar23 = pvVar20;
                iVar3 = iVar6;
                if (-1 < iVar6) {
                  do {
                    hkClassMemberAccessor::hkClassMemberAccessor
                              ((hkClassMemberAccessor *)&local_78,pvVar23,phVar10);
                    puVar19 = (undefined8 *)
                              hkClassMemberAccessor::asHomogeneousArray
                                        ((hkClassMemberAccessor *)&local_78,0);
                    if ((void *)*puVar19 != (void *)0x0) {
                      hkPackfileObjectUpdateTracker::objectPointedBy
                                (this_00,(void *)*puVar19,puVar19);
                      FUN_011c4190(this_00,puVar19[1],*puVar19,*(undefined4 *)(puVar19 + 2));
                    }
                    iVar3 = iVar3 + -1;
                    iVar25 = hkClass::getObjectSize(this_01);
                    pvVar23 = (void *)((long)pvVar23 + (long)iVar25);
                  } while (iVar3 != -1);
                  local_dc = local_dc + 1;
                  goto LAB_011c7890;
                }
                break;
              case (hkClassMember)0x1c:
                iVar3 = hkClassMember::getCstyleArraySize(phVar10);
                local_d0 = 1;
                if (iVar3 != 0) {
                  local_d0 = hkClassMember::getCstyleArraySize(phVar10);
                }
                if (iVar6 < 0) break;
                pvVar23 = pvVar20;
                iVar3 = iVar6;
                do {
                  hkClassMemberAccessor::hkClassMemberAccessor
                            ((hkClassMemberAccessor *)&local_78,pvVar23,phVar10);
                  plVar21 = (long *)hkClassMemberAccessor::asRaw((hkClassMemberAccessor *)&local_78)
                  ;
                  plVar18 = plVar21 + (ulong)(local_d0 - 1) * 2 + 2;
                  if (0 < local_d0) {
                    do {
                      if ((*plVar21 != 0) && ((void *)plVar21[1] != (void *)0x0)) {
                        hkPackfileObjectUpdateTracker::objectPointedBy
                                  (this_00,(void *)plVar21[1],plVar21 + 1);
                      }
                      plVar21 = plVar21 + 2;
                    } while (plVar21 != plVar18);
                  }
                  iVar3 = iVar3 + -1;
                  iVar25 = hkClass::getObjectSize(this_01);
                  pvVar23 = (void *)((long)pvVar23 + (long)iVar25);
                } while (iVar3 != -1);
                local_dc = local_dc + 1;
                goto LAB_011c7890;
              }
switchD_011c78df_caseD_17:
              local_dc = local_dc + 1;
              goto LAB_011c7890;
            case (hkClassMember)0x1b:
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)&local_78,pvVar16,phVar10);
              puVar19 = (undefined8 *)
                        hkClassMemberAccessor::asHomogeneousArray
                                  ((hkClassMemberAccessor *)&local_78,0);
              if ((void *)*puVar19 != (void *)0x0) {
                hkPackfileObjectUpdateTracker::objectPointedBy(this_00,(void *)*puVar19,puVar19);
                FUN_011c4190(this_00,puVar19[1],*puVar19,*(undefined4 *)(puVar19 + 2));
                hkClass::getObjectSize(phVar17);
                goto LAB_011c73c8;
              }
              break;
            case (hkClassMember)0x1c:
              iVar3 = hkClassMember::getCstyleArraySize(phVar10);
              if (iVar3 == 0) {
                iVar3 = 1;
                hkClassMemberAccessor::hkClassMemberAccessor
                          ((hkClassMemberAccessor *)&local_78,pvVar16,phVar10);
                plVar18 = (long *)hkClassMemberAccessor::asRaw((hkClassMemberAccessor *)&local_78);
              }
              else {
                iVar3 = hkClassMember::getCstyleArraySize(phVar10);
                hkClassMemberAccessor::hkClassMemberAccessor
                          ((hkClassMemberAccessor *)&local_78,pvVar16,phVar10);
                plVar18 = (long *)hkClassMemberAccessor::asRaw((hkClassMemberAccessor *)&local_78);
                if (iVar3 < 1) {
                  hkClass::getObjectSize(phVar17);
                  goto LAB_011c73c8;
                }
              }
              plVar21 = plVar18 + (ulong)(iVar3 - 1) * 2 + 2;
              do {
                if ((*plVar18 != 0) && ((void *)plVar18[1] != (void *)0x0)) {
                  hkPackfileObjectUpdateTracker::objectPointedBy
                            (this_00,(void *)plVar18[1],plVar18 + 1);
                }
                plVar18 = plVar18 + 2;
              } while (plVar18 != plVar21);
            }
            hkClass::getObjectSize(phVar17);
          }
          else {
switchD_011c7358_caseD_17:
          }
LAB_011c73c8:
          local_98 = local_98 + 1;
          iVar3 = hkClass::getNumMembers(phVar17);
        } while (local_98 < iVar3);
      }
      local_94 = local_94 + 1;
      local_90 = local_90 + 0x10;
    } while (local_94 < (int)plVar9[1]);
  }
  lVar14 = *(long *)(this + 0x30);
  *(hkPackfileObjectUpdateTracker **)(this + 0xe8) = this_00;
  bVar26 = *(int *)(lVar14 + 0xc) == 1;
  lVar24 = 0;
  if (0 < *(int *)(lVar14 + 0x14)) {
    do {
      iVar3 = (int)lVar24;
      if (*(long *)(*(long *)(this + 0x48) + lVar24 * 8) != 0) {
        lVar11 = SectionHeaderArray::operator[]((SectionHeaderArray *)(this + 0x38),iVar3);
        lVar14 = *(long *)(*(long *)(this + 0x48) + lVar24 * 8);
        if (bVar26) {
          iVar6 = *(int *)(lVar11 + 0x20);
        }
        else {
          iVar6 = *(int *)(lVar11 + 0x20);
          piVar22 = (int *)(*(int *)(lVar11 + 0x1c) + lVar14);
          if (3 < iVar6 - *(int *)(lVar11 + 0x1c)) {
            iVar25 = 0;
            do {
              iVar4 = *piVar22;
              if (iVar4 != -1) {
                uVar12 = (**(code **)(*(long *)this + 0x90))(this,piVar22[1],piVar22[2]);
                (**(code **)(**(long **)(this + 0xe8) + 0x38))
                          (*(long **)(this + 0xe8),uVar12,iVar4 + lVar14);
                iVar6 = *(int *)(lVar11 + 0x20);
              }
              iVar25 = iVar25 + 3;
              piVar22 = piVar22 + 3;
              iVar4 = iVar6 - *(int *)(lVar11 + 0x1c);
              if (iVar4 < 0) {
                iVar4 = iVar4 + 3;
              }
            } while (iVar25 < iVar4 >> 2);
          }
        }
        iVar25 = *(int *)(lVar11 + 0x24);
        piVar22 = (int *)(lVar14 + iVar6);
        iVar4 = 0;
        if (3 < iVar25 - iVar6) {
          do {
            if (*piVar22 != -1) {
              iVar6 = piVar22[2];
              iVar25 = piVar22[1];
              uVar12 = (**(code **)(*(long *)this + 0x90))(this,iVar3);
              uVar13 = (**(code **)(*(long *)this + 0x90))(this,iVar25,iVar6);
              (**(code **)(**(long **)(this + 0xe8) + 0x48))(*(long **)(this + 0xe8),uVar12,uVar13);
              iVar6 = *(int *)(lVar11 + 0x20);
              iVar25 = *(int *)(lVar11 + 0x24);
            }
            iVar4 = iVar4 + 3;
            piVar22 = piVar22 + 3;
            iVar5 = iVar25 - iVar6;
            if (iVar5 < 0) {
              iVar5 = iVar5 + 3;
            }
          } while (iVar4 < iVar5 >> 2);
        }
        lVar14 = *(long *)(this + 0x30);
      }
      lVar24 = lVar24 + 1;
    } while (iVar3 + 1 < *(int *)(lVar14 + 0x14));
  }
  pcVar15 = (char *)getOriginalContentsClassName(this);
  pvVar16 = (void *)getOriginalContents(this);
  hkPackfileObjectUpdateTracker::setTopLevelObject
            (*(hkPackfileObjectUpdateTracker **)(this + 0xe8),pvVar16,pcVar15);
  if (bVar26) {
    local_58 = (**(code **)(*(long *)this + 0x60))(this);
    local_70 = *(undefined8 *)(this + 0xe8);
    local_78 = &PTR_FUN_019604b0;
    local_60 = CONCAT44(local_60._4_4_,*(undefined4 *)(*(long *)(this + 0x30) + 0xc));
    local_48 = 0;
    local_40 = 0;
    local_3c = 0xffffffff;
    pcVar2 = *(code **)(*plVar8 + 0x30);
    local_68 = plVar8;
    local_50 = (hkPointerMap *)(this + 0x10);
    uVar12 = getOriginalContentsClassName(this);
    phVar17 = (hkClass *)(*pcVar2)(plVar8,uVar12);
    pcVar15 = (char *)(**(code **)(*(long *)this + 0x60))(this);
    hkPackfileReader::updateMetaDataInplace
              (phVar17,*(int *)(*(long *)(this + 0x30) + 0xc),pcVar15,(hkPointerMap *)(this + 0x10))
    ;
    hkObjectInspector::walkPointers
              (*(void **)(*(long *)(this + 0xe8) + 0x50),phVar17,(ObjectListener *)&local_78);
    local_78 = &PTR_FUN_019604b0;
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_48,
               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_48);
  }
  if (*(int *)(*(long *)(this + 0x30) + 0xc) < 7) {
    local_70 = *(undefined8 *)(this + 0xe8);
    local_60 = 0;
    local_78 = &PTR_FUN_019604f0;
    local_58 = 0xffffffff00000000;
    pcVar2 = *(code **)(*plVar8 + 0x30);
    local_68 = plVar8;
    uVar12 = getOriginalContentsClassName(this);
    phVar17 = (hkClass *)(*pcVar2)(plVar8,uVar12);
    hkObjectInspector::walkPointers
              (*(void **)(*(long *)(this + 0xe8) + 0x50),phVar17,(ObjectListener *)&local_78);
    local_78 = &PTR_FUN_019604f0;
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_60,
               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_60);
  }
  else if (plVar8 == (long *)0x0) goto LAB_011c773c;
  if (*(short *)((long)plVar8 + 10) != 0) {
    do {
      uVar1 = *(uint *)(plVar8 + 1);
      LOCK();
      bVar26 = uVar1 == *(uint *)(plVar8 + 1);
      if (bVar26) {
        *(uint *)(plVar8 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar26);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar8 + 0x20))(plVar8);
    }
  }
LAB_011c773c:
  return *(long *)(this + 0xe8);
}

