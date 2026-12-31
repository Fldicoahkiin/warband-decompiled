// hkVersionPatchManager::recomputePatchDependencies() const  Linux 0x136cbc0

/* hkVersionPatchManager::recomputePatchDependencies() const */

undefined8 __thiscall hkVersionPatchManager::recomputePatchDependencies(hkVersionPatchManager *this)

{
  UidFromClassVersion *this_00;
  PatchInfo *pPVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this_01;
  ulong uVar11;
  long lVar12;
  int *piVar13;
  long lVar14;
  long *plVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  undefined4 *puVar19;
  int *piVar20;
  ulong uVar21;
  undefined8 uVar22;
  int iVar23;
  uint uVar24;
  char *pcVar25;
  long lVar26;
  uint uVar27;
  undefined1 uVar28;
  ulong local_1d0;
  char *local_1b8;
  int local_198;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *local_188;
  long *local_180;
  undefined8 local_158;
  undefined4 local_150;
  int local_14c;
  long local_148;
  int local_140;
  int local_13c;
  int *local_138;
  int local_130;
  int local_12c;
  undefined8 local_128;
  undefined4 local_120;
  int local_11c;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> local_118 [32];
  long local_f8;
  uint local_f0;
  uint local_ec;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined4 local_dc;
  int local_d8;
  long local_c8;
  uint local_c0;
  uint local_bc;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  int local_a8;
  long local_98;
  uint local_90;
  uint local_8c;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  int local_78;
  long local_68;
  undefined4 local_60;
  int local_5c;
  long *local_58;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  
  this_01 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x28);
  this_00 = *(UidFromClassVersion **)(this + 0x10);
  local_158 = 0;
  local_150 = 0;
  local_14c = -1;
  local_f8 = 0;
  local_f0 = 0;
  local_ec = 0x80000000;
  local_e8 = 0;
  local_e0 = 0;
  local_dc = 0xffffffff;
  local_d8 = -1;
  local_c8 = 0;
  local_c0 = 0;
  local_bc = 0x80000000;
  local_b8 = 0;
  local_b0 = 0;
  local_ac = 0xffffffff;
  local_a8 = -1;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clear(this_01);
  if (0 < *(int *)(this + 0x20)) {
    uVar21 = 0;
    do {
      pPVar1 = *(PatchInfo **)(*(long *)(this + 0x18) + uVar21 * 8);
      iVar4 = isValidPatch(pPVar1);
      if (iVar4 == 0) {
LAB_0136cf39:
        uVar22 = 1;
        goto LAB_0136cf3e;
      }
      iVar4 = (int)uVar21;
      if (*(int *)(pPVar1 + 0x10) == -1) {
        uVar11 = UidFromClassVersion::get
                           (*(UidFromClassVersion **)(this + 0x10),*(char **)(pPVar1 + 8),
                            *(int *)(pPVar1 + 0x14));
        iVar5 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                          ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                           &local_158,uVar11);
        if (iVar5 <= local_14c) goto LAB_0136cf39;
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   &local_158,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar11,uVar21)
        ;
        iVar5 = *(int *)(pPVar1 + 0x14);
      }
      else {
        uVar11 = UidFromClassVersion::get
                           (*(UidFromClassVersion **)(this + 0x10),*(char **)pPVar1,
                            *(int *)(pPVar1 + 0x10));
        iVar5 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                          (this_01,uVar11);
        if (iVar5 <= *(int *)(this + 0x34)) goto LAB_0136cf39;
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                  (this_01,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar11,uVar21);
        iVar5 = *(int *)(pPVar1 + 0x14);
        if (iVar5 == -1) {
LAB_0136cd8b:
          uVar11 = *(ulong *)pPVar1;
          iVar5 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                  getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                  *)&local_b8,uVar11,0xffffffffffffffff);
          uVar24 = local_c0;
          if (local_a8 == -1) {
            if (local_c0 == (local_bc & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_c8,8);
            }
            uVar18 = (ulong)(int)uVar24;
            local_c0 = local_c0 + 1;
            piVar13 = (int *)(local_c8 + uVar18 * 8);
          }
          else {
            uVar18 = (ulong)local_a8;
            piVar13 = (int *)(local_c8 + uVar18 * 8);
            local_a8 = piVar13[1];
          }
          *piVar13 = iVar4;
          piVar13[1] = iVar5;
          hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                    ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                     &local_b8,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar11,uVar18
                    );
        }
        else {
          if (*(char **)(pPVar1 + 8) == (char *)0x0) goto LAB_0136cdf1;
          iVar5 = hkString::strCmp(*(char **)pPVar1,*(char **)(pPVar1 + 8));
          if (iVar5 != 0) goto LAB_0136cd8b;
        }
        iVar5 = *(int *)(pPVar1 + 0x14);
      }
LAB_0136cdf1:
      if (iVar5 != -1) {
        pcVar25 = *(char **)(pPVar1 + 8);
        if (pcVar25 == (char *)0x0) {
          pcVar25 = *(char **)pPVar1;
        }
        uVar11 = UidFromClassVersion::get(this_00,pcVar25,iVar5);
        iVar5 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                *)&local_e8,uVar11,0xffffffffffffffff);
        uVar24 = local_f0;
        uVar18 = (ulong)local_d8;
        if (local_d8 == -1) {
          if (local_f0 == (local_ec & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_f8,8);
          }
          uVar18 = (ulong)(int)uVar24;
          local_f0 = local_f0 + 1;
          piVar13 = (int *)(local_f8 + uVar18 * 8);
        }
        else {
          piVar13 = (int *)(local_f8 + uVar18 * 8);
          local_d8 = piVar13[1];
        }
        *piVar13 = iVar4;
        piVar13[1] = iVar5;
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   &local_e8,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar11,uVar18);
      }
      uVar21 = uVar21 + 1;
    } while (iVar4 + 1 < *(int *)(this + 0x20));
  }
  uVar28 = 0;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_118);
  local_98 = 0;
  local_90 = 0;
  local_8c = 0x80000000;
  local_88 = 0;
  local_80 = 0;
  local_7c = 0xffffffff;
  local_78 = -1;
  local_68 = 0;
  local_60 = 0;
  local_5c = -0x80000000;
  local_58 = (long *)0x0;
  local_50 = 0;
  local_4c = -1;
  local_48 = 0xffffffff;
  if (0 < *(int *)(this + 0x20)) {
    local_1d0 = 0;
    do {
      local_188 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                  &local_158;
      puVar2 = *(undefined8 **)(*(long *)(this + 0x18) + local_1d0 * 8);
      iVar4 = *(int *)(puVar2 + 2);
      local_1b8 = (char *)*puVar2;
      if (iVar4 == -1) {
        iVar4 = *(int *)((long)puVar2 + 0x14);
        local_1b8 = (char *)puVar2[1];
        if ((iVar4 != -1) && (local_1b8 != (char *)0x0)) goto LAB_0136d255;
LAB_0136dd0b:
        uVar22 = 1;
        goto LAB_0136d96f;
      }
LAB_0136d255:
      uVar21 = UidFromClassVersion::get(this_00,local_1b8,iVar4);
      if (*(int *)(puVar2 + 2) == -1) {
        local_198 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                    getWithDefault(local_188,uVar21,0xffffffffffffffff);
      }
      else {
        local_198 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                    getWithDefault(this_01,uVar21,0xffffffffffffffff);
        iVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                *)&local_e8,uVar21,0xffffffffffffffff);
        if (iVar4 != -1) {
          do {
            uVar8 = *(undefined4 *)(local_f8 + (long)iVar4 * 8);
            uVar6 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                    getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                    *)&local_88,(long)local_198,0xffffffffffffffff);
            uVar24 = local_90;
            uVar11 = (ulong)local_78;
            if (local_78 == -1) {
              if (local_90 == (local_8c & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_98,8);
              }
              local_90 = local_90 + 1;
              uVar11 = (ulong)(int)uVar24;
              puVar19 = (undefined4 *)(local_98 + uVar11 * 8);
            }
            else {
              puVar19 = (undefined4 *)(local_98 + uVar11 * 8);
              local_78 = puVar19[1];
            }
            *puVar19 = uVar8;
            puVar19[1] = uVar6;
            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       &local_88,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                       (long)local_198,uVar11);
            iVar4 = *(int *)(local_f8 + 4 + (long)iVar4 * 8);
          } while (iVar4 != -1);
        }
      }
      lVar14 = 0;
      iVar4 = 0;
      if (0 < *(int *)(puVar2 + 4)) {
        do {
          if (*(int *)(puVar2[3] + lVar14) == 7) {
            puVar3 = *(undefined8 **)((int *)(puVar2[3] + lVar14) + 2);
            uVar11 = UidFromClassVersion::get(this_00,(char *)*puVar3,*(int *)(puVar3 + 1));
            iVar5 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                    getWithDefault(this_01,uVar11,0xffffffffffffffff);
            if (iVar5 != -1) {
              iVar23 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                       getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                       *)&local_88,(long)iVar5,0xffffffffffffffff);
              uVar24 = local_90;
              uVar18 = (ulong)local_78;
              if (local_78 == -1) {
                if (local_90 == (local_8c & 0x3fffffff)) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_98,8);
                }
                uVar18 = (ulong)(int)uVar24;
                local_90 = local_90 + 1;
                piVar13 = (int *)(local_98 + uVar18 * 8);
              }
              else {
                piVar13 = (int *)(local_98 + uVar18 * 8);
                local_78 = piVar13[1];
              }
              piVar13[1] = iVar23;
              *piVar13 = local_198;
              hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                        ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                         &local_88,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                         (long)iVar5,uVar18);
            }
            for (iVar5 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                         getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                         *)&local_e8,uVar11,0xffffffffffffffff); iVar5 != -1;
                iVar5 = *(int *)(local_f8 + 4 + (long)iVar5 * 8)) {
              uVar8 = *(undefined4 *)(local_f8 + (long)iVar5 * 8);
              uVar6 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                      getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                      *)&local_88,(long)local_198,0xffffffffffffffff);
              uVar24 = local_90;
              uVar11 = (ulong)local_78;
              if (local_78 == -1) {
                if (local_90 == (local_8c & 0x3fffffff)) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_98,8);
                }
                uVar11 = (ulong)(int)uVar24;
                local_90 = local_90 + 1;
                puVar19 = (undefined4 *)(local_98 + uVar11 * 8);
              }
              else {
                puVar19 = (undefined4 *)(local_98 + uVar11 * 8);
                local_78 = puVar19[1];
              }
              *puVar19 = uVar8;
              puVar19[1] = uVar6;
              hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                        ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                         &local_88,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                         (long)local_198,uVar11);
            }
          }
          iVar4 = iVar4 + 1;
          lVar14 = lVar14 + 0x10;
        } while (iVar4 < *(int *)(puVar2 + 4));
      }
      if (((*(int *)(puVar2 + 2) == -1) &&
          (iVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                   getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                   *)&local_b8,(ulong)local_1b8,0xffffffffffffffff), iVar4 != -1))
         && (iVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                     getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                     *)&local_b8,(ulong)local_1b8,0xffffffffffffffff), iVar4 != -1))
      {
        iVar5 = findLastPatchIndexForUid(this,uVar21,0);
        plVar15 = &local_68;
        if (iVar5 == -1) {
          iVar23 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                             (local_118,(ulong)local_1b8,0xffffffffffffffff);
          if (iVar23 != -1) goto LAB_0136dd0b;
          hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                    (local_118,(ulong)local_1b8,local_1d0);
          plVar15 = &local_98;
        }
        lVar14 = local_c8;
        do {
          piVar13 = (int *)(lVar14 + (long)iVar4 * 8);
          iVar23 = *piVar13;
          if (iVar5 != iVar23) {
            iVar9 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                    getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                    *)(plVar15 + 2),(long)local_198,0xffffffffffffffff);
            uVar21 = (ulong)(int)plVar15[4];
            if ((int)plVar15[4] == -1) {
              uVar24 = *(uint *)(plVar15 + 1);
              uVar16 = uVar24;
              if (uVar24 == (*(uint *)((long)plVar15 + 0xc) & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar15,8);
                uVar16 = *(uint *)(plVar15 + 1);
              }
              uVar21 = (ulong)(int)uVar24;
              *(uint *)(plVar15 + 1) = uVar16 + 1;
              piVar13 = (int *)(*plVar15 + uVar21 * 8);
            }
            else {
              piVar13 = (int *)(*plVar15 + uVar21 * 8);
              *(int *)(plVar15 + 4) = piVar13[1];
            }
            *piVar13 = iVar23;
            piVar13[1] = iVar9;
            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       (plVar15 + 2),(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                       (long)local_198,uVar21);
            piVar13 = (int *)(local_c8 + (long)iVar4 * 8);
            lVar14 = local_c8;
          }
          iVar4 = piVar13[1];
        } while (iVar4 != -1);
      }
      iVar4 = (int)local_1d0 + 1;
      local_1d0 = local_1d0 + 1;
    } while (iVar4 < *(int *)(this + 0x20));
    if (-1 < local_4c) {
      if (*local_58 == -1) {
        iVar4 = 0;
        plVar15 = local_58;
        do {
          iVar4 = iVar4 + 1;
          if (local_4c < iVar4) goto LAB_0136d5c0;
          plVar15 = plVar15 + 2;
        } while (*plVar15 == -1);
        lVar14 = (long)iVar4;
      }
      else {
        iVar4 = 0;
        lVar14 = 0;
      }
      do {
        uVar21 = local_58[lVar14 * 2];
        iVar23 = (int)uVar21;
        uVar11 = (ulong)iVar23;
        for (iVar5 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                     getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                     *)&local_58,uVar11,0xffffffffffffffff); iVar5 != -1;
            iVar5 = *(int *)(local_68 + 4 + (long)iVar5 * 8)) {
          local_128 = 0;
          local_120 = 0;
          local_11c = -1;
          iVar9 = *(int *)(local_68 + (long)iVar5 * 8);
          uVar18 = (ulong)iVar9;
          iVar10 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                             ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                               *)&local_128,uVar18);
          if (local_11c < iVar10) {
            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       &local_128,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar18,0);
            iVar10 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                     getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                     *)&local_88,uVar18,0xffffffffffffffff);
            if (iVar10 == -1) goto LAB_0136dde0;
            lVar14 = (long)iVar10;
            iVar10 = *(int *)(local_98 + lVar14 * 8);
            while (iVar23 != iVar10) {
              iVar10 = FUN_0136b8a0(uVar21 & 0xffffffff,iVar10,&local_98,&local_128);
              if (iVar10 != 0) break;
              iVar10 = *(int *)(local_98 + 4 + lVar14 * 8);
              lVar14 = (long)iVar10;
              if (iVar10 == -1) goto LAB_0136dde0;
              iVar10 = *(int *)(local_98 + lVar14 * 8);
            }
          }
          else {
LAB_0136dde0:
            iVar10 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                     getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                     *)&local_88,uVar11,0xffffffffffffffff);
            uVar24 = local_90;
            uVar18 = (ulong)local_78;
            if (local_78 == -1) {
              if (local_90 == (local_8c & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_98,8);
              }
              local_90 = local_90 + 1;
              uVar18 = (ulong)(int)uVar24;
              piVar13 = (int *)(local_98 + uVar18 * 8);
            }
            else {
              piVar13 = (int *)(local_98 + uVar18 * 8);
              local_78 = piVar13[1];
            }
            *piVar13 = iVar9;
            piVar13[1] = iVar10;
            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       &local_88,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar11,
                       uVar18);
          }
          hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
                    ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                     &local_128,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
          hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
                    ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                     &local_128);
        }
        iVar4 = iVar4 + 1;
        if (local_4c < iVar4) break;
        lVar14 = (long)iVar4;
        if (local_58[lVar14 * 2] == -1) {
          plVar15 = local_58 + (lVar14 + 1) * 2;
          do {
            iVar4 = iVar4 + 1;
            if (local_4c < iVar4) goto LAB_0136d5c0;
            lVar14 = *plVar15;
            plVar15 = plVar15 + 2;
          } while (lVar14 == -1);
          lVar14 = (long)iVar4;
        }
      } while( true );
    }
  }
LAB_0136d5c0:
  local_180 = &local_98;
  local_130 = 0;
  local_138 = (int *)0x0;
  local_12c = -0x80000000;
  local_148 = *(long *)(this + 0x18);
  *(undefined8 *)(this + 0x18) = 0;
  iVar4 = *(int *)(this + 0x20);
  *(undefined4 *)(this + 0x20) = 0;
  local_13c = *(int *)(this + 0x24);
  *(undefined4 *)(this + 0x24) = 0x80000000;
  local_140 = iVar4;
  if (0 < iVar4) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_138,iVar4,4);
    uVar24 = iVar4 - local_130;
    piVar13 = local_138 + local_130;
    if (0 < (int)uVar24) {
      uVar16 = -(((uint)piVar13 & 0xf) >> 2) & 3;
      if (uVar24 < uVar16) {
        uVar16 = uVar24;
      }
      if (uVar24 < 7) {
        uVar16 = uVar24;
      }
      uVar7 = 0;
      piVar20 = piVar13;
      if (uVar16 != 0) {
        do {
          uVar7 = uVar7 + 1;
          *piVar20 = -1;
          piVar20 = piVar20 + 1;
        } while (uVar7 < uVar16);
        if (uVar24 == uVar16) goto LAB_0136d701;
      }
      uVar27 = uVar24 - uVar16 >> 2;
      if (uVar27 != 0) {
        piVar20 = piVar13 + uVar16;
        uVar17 = 0;
        do {
          uVar17 = uVar17 + 1;
          *piVar20 = -1;
          piVar20[1] = -1;
          piVar20[2] = -1;
          piVar20[3] = -1;
          piVar20 = piVar20 + 4;
        } while (uVar17 < uVar27);
        uVar7 = uVar7 + uVar27 * 4;
        if (uVar24 - uVar16 == uVar27 * 4) goto LAB_0136d701;
      }
      piVar13 = piVar13 + (int)uVar7;
      do {
        uVar7 = uVar7 + 1;
        *piVar13 = -1;
        piVar13 = piVar13 + 1;
      } while ((int)uVar7 < (int)uVar24);
    }
  }
LAB_0136d701:
  local_128 = 0;
  local_120 = 0;
  local_11c = -0x80000000;
  iVar5 = local_140;
  local_130 = iVar4;
  if (0 < local_140) {
    uVar8 = 0;
    iVar4 = 0;
    do {
      iVar23 = iVar4 + 1;
      uVar8 = FUN_0136bc30(iVar4,&local_138,local_180,uVar8,&local_128,&local_148,uVar28);
      iVar5 = local_140;
      iVar4 = iVar23;
    } while (iVar23 < local_140);
    if ((int)(*(uint *)(this + 0x24) & 0x3fffffff) < local_140) {
      iVar4 = (*(uint *)(this + 0x24) & 0x3fffffff) * 2;
      iVar23 = local_140;
      if (local_140 < iVar4) {
        iVar23 = iVar4;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x18,iVar23,8);
    }
  }
  *(int *)(this + 0x20) = iVar5;
  if (0 < local_140) {
    iVar4 = *local_138;
    if (iVar4 < 0) {
LAB_0136dd1e:
      uVar22 = 1;
      lVar14 = *(long *)(this + 0x18);
      *(int *)(this + 0x20) = local_140;
      *(long *)(this + 0x18) = local_148;
      iVar4 = *(int *)(this + 0x24);
      *(int *)(this + 0x24) = local_13c;
      local_148 = lVar14;
      local_140 = iVar5;
      local_13c = iVar4;
      goto LAB_0136d88b;
    }
    lVar14 = 1;
    lVar26 = 0;
    while (lVar12 = lVar14,
          *(undefined8 *)(*(long *)(this + 0x18) + (long)iVar4 * 8) =
               *(undefined8 *)(local_148 + lVar26 * 8), (int)lVar12 < local_140) {
      iVar4 = local_138[lVar12];
      if (iVar4 < 0) {
        iVar5 = *(int *)(this + 0x20);
        goto LAB_0136dd1e;
      }
      lVar14 = lVar12 + 1;
      lVar26 = lVar12;
    }
  }
  uVar21 = 0;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clear(this_01);
  if (0 < *(int *)(this + 0x20)) {
    do {
      puVar2 = *(undefined8 **)(*(long *)(this + 0x18) + uVar21 * 8);
      pcVar25 = (char *)*puVar2;
      if (pcVar25 != (char *)0x0) {
        uVar11 = UidFromClassVersion::get
                           (*(UidFromClassVersion **)(this + 0x10),pcVar25,*(int *)(puVar2 + 2));
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                  (this_01,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar11,uVar21);
      }
      iVar4 = (int)uVar21;
      uVar21 = uVar21 + 1;
    } while (iVar4 + 1 < *(int *)(this + 0x20));
  }
  uVar22 = 0;
LAB_0136d88b:
  local_120 = 0;
  if (-1 < local_11c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_128,local_11c * 4);
  }
  local_128 = 0;
  local_11c = -0x80000000;
  local_130 = 0;
  if (-1 < local_12c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_138,local_12c * 4);
  }
  local_138 = (int *)0x0;
  local_12c = 0x80000000;
  local_140 = 0;
  if (-1 < local_13c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_148,local_13c * 8);
  }
  local_148 = 0;
  local_13c = 0x80000000;
LAB_0136d96f:
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_58,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_58);
  local_60 = 0;
  if (-1 < local_5c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_68,local_5c * 8);
  }
  local_68 = 0;
  local_5c = 0x80000000;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_88,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_88);
  local_90 = 0;
  if (-1 < (int)local_8c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_98,local_8c * 8);
  }
  local_98 = 0;
  local_8c = 0x80000000;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(local_118);
LAB_0136cf3e:
  local_188 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_158;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_b8,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_b8);
  local_c0 = 0;
  if (-1 < (int)local_bc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_c8,local_bc * 8);
  }
  local_c8 = 0;
  local_bc = 0x80000000;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_e8,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_e8);
  local_f0 = 0;
  if (-1 < (int)local_ec) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_f8,local_ec * 8);
  }
  local_f8 = 0;
  local_ec = 0x80000000;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            (local_188,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase(local_188);
  return uVar22;
}

