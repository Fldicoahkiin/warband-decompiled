// hkVersionPatchManager::recomputePatchDependencies() const  macOS 0x100860340

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_100860340(long param_1)

{
  hkMemoryAllocator *phVar1;
  long *plVar2;
  undefined8 uVar3;
  ulonglong *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  long *plVar15;
  long lVar16;
  uint uVar17;
  long lVar18;
  ulong uVar19;
  undefined8 uVar20;
  ulong uVar21;
  long lVar22;
  int local_150;
  undefined8 local_128;
  undefined4 local_120;
  int local_11c;
  long local_118;
  int local_110;
  int local_10c;
  undefined8 local_108;
  undefined4 local_100;
  undefined4 local_fc;
  long local_f8;
  undefined4 local_f0;
  int local_ec;
  long *local_e8;
  undefined4 local_e0;
  int local_dc;
  undefined4 local_d8;
  long local_d0;
  uint local_c8;
  uint uStack_c4;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  uint local_b0;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> local_a8 [24];
  long local_90;
  uint local_88;
  uint uStack_84;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 local_74;
  uint local_70;
  long local_68;
  uint local_60;
  uint uStack_5c;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  uint local_48;
  undefined8 local_40;
  undefined4 local_38;
  int local_34;
  
  local_40 = 0;
  local_38 = 0;
  local_34 = -1;
  local_68 = 0;
  local_60 = 0;
  uStack_5c = 0x80000000;
  local_58 = 0;
  local_50 = 0;
  local_4c = 0xffffffff;
  local_48 = 0xffffffff;
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  local_90 = 0;
  local_88 = 0;
  uStack_84 = 0x80000000;
  local_80 = 0;
  local_78 = 0;
  local_74 = 0xffffffff;
  local_70 = 0xffffffff;
  phVar1 = (hkMemoryAllocator *)(param_1 + 0x28);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::clear();
  plVar2 = (long *)(param_1 + 0x18);
  if (0 < *(int *)(param_1 + 0x20)) {
    lVar22 = 0;
    do {
      puVar4 = *(ulonglong **)(*plVar2 + lVar22 * 8);
      if ((int)puVar4[2] == -1) {
        uVar20 = 1;
        if ((*puVar4 != 0) || (iVar7 = *(int *)((long)puVar4 + 0x14), iVar7 == -1))
        goto LAB_1008613ca;
        uVar12 = 0;
        uVar13 = puVar4[1];
joined_r0x0001008604b7:
        uVar20 = 1;
        if (uVar13 == 0) goto LAB_1008613ca;
      }
      else {
        iVar7 = *(int *)((long)puVar4 + 0x14);
        uVar12 = *puVar4;
        uVar20 = 1;
        uVar13 = uVar12;
        if (iVar7 != -1) goto joined_r0x0001008604b7;
        if ((uVar12 == 0) || (iVar7 = -1, puVar4[1] != 0)) goto LAB_1008613ca;
      }
      if ((int)puVar4[2] == -1) {
        uVar12 = FUN_10085ff10(*(undefined8 *)(param_1 + 0x10),puVar4[1],iVar7);
        iVar7 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                ::findKey((ulonglong)&local_40);
        uVar20 = 1;
        if (iVar7 <= local_34) goto LAB_1008613ca;
        hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
                  ((hkMemoryAllocator *)&local_40,0x103b87f60,uVar12);
      }
      else {
        uVar12 = FUN_10085ff10(*(undefined8 *)(param_1 + 0x10),uVar12);
        iVar7 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                ::findKey((ulonglong)phVar1);
        uVar20 = 1;
        if (iVar7 <= *(int *)(param_1 + 0x34)) goto LAB_1008613ca;
        hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
                  (phVar1,0x103b87f60,uVar12);
        if ((*(int *)((long)puVar4 + 0x14) == -1) ||
           (((char *)puVar4[1] != (char *)0x0 &&
            (iVar7 = _strcmp((char *)*puVar4,(char *)puVar4[1]), iVar7 != 0)))) {
          uVar12 = *puVar4;
          uVar8 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                  ::getWithDefault((ulonglong)&local_80,uVar12);
          uVar17 = local_88;
          if ((long)(int)local_70 == -1) {
            if (local_88 == (uStack_84 & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,&local_90,8);
            }
            local_88 = local_88 + 1;
            uVar6 = local_70;
          }
          else {
            uVar6 = *(uint *)(local_90 + 4 + (long)(int)local_70 * 8);
            uVar17 = local_70;
          }
          local_70 = uVar6;
          *(int *)(local_90 + (long)(int)uVar17 * 8) = (int)lVar22;
          *(undefined4 *)(local_90 + 4 + (long)(int)uVar17 * 8) = uVar8;
          hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
          insert((hkMemoryAllocator *)&local_80,0x103b87f60,uVar12);
        }
      }
      if (*(int *)((long)puVar4 + 0x14) != -1) {
        uVar12 = puVar4[1];
        if (uVar12 == 0) {
          uVar12 = *puVar4;
        }
        uVar12 = FUN_10085ff10(uVar3,uVar12);
        uVar8 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                ::getWithDefault((ulonglong)&local_58,uVar12);
        uVar17 = local_60;
        if ((long)(int)local_48 == -1) {
          if (local_60 == (uStack_5c & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,&local_68,8);
          }
          local_60 = local_60 + 1;
          uVar6 = local_48;
        }
        else {
          uVar6 = *(uint *)(local_68 + 4 + (long)(int)local_48 * 8);
          uVar17 = local_48;
        }
        local_48 = uVar6;
        *(int *)(local_68 + (long)(int)uVar17 * 8) = (int)lVar22;
        *(undefined4 *)(local_68 + 4 + (long)(int)uVar17 * 8) = uVar8;
        hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
                  ((hkMemoryAllocator *)&local_58,0x103b87f60,uVar12);
      }
      lVar22 = lVar22 + 1;
    } while ((int)lVar22 < *(int *)(param_1 + 0x20));
  }
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_a8);
  local_d0 = 0;
  local_c8 = 0;
  uStack_c4 = 0x80000000;
  local_c0 = 0;
  local_b8 = 0;
  local_b4 = 0xffffffff;
  local_b0 = 0xffffffff;
  local_f8 = 0;
  local_f0 = 0;
  local_ec = -0x80000000;
  local_e8 = (long *)0x0;
  local_e0 = 0;
  local_dc = -1;
  local_d8 = 0xffffffff;
  iVar7 = *(int *)(param_1 + 0x20);
  if (iVar7 < 1) {
    uVar21 = 0;
  }
  else {
    lVar22 = 0;
    do {
      puVar4 = *(ulonglong **)(*plVar2 + lVar22 * 8);
      if ((int)puVar4[2] == -1) {
        uVar12 = puVar4[1];
        uVar20 = 1;
        if ((uVar12 == 0) || (*(int *)((long)puVar4 + 0x14) == -1)) goto LAB_100861325;
      }
      else {
        uVar12 = *puVar4;
      }
      uVar13 = FUN_10085ff10(uVar3,uVar12);
      if ((int)puVar4[2] == -1) {
        local_150 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                    ::getWithDefault((ulonglong)&local_40,uVar13);
      }
      else {
        local_150 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                    ::getWithDefault((ulonglong)phVar1,uVar13);
        iVar7 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                ::getWithDefault((ulonglong)&local_58,uVar13);
        if (iVar7 != -1) {
          do {
            uVar8 = *(undefined4 *)(local_68 + (long)iVar7 * 8);
            uVar9 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                    getWithDefault((ulong)&local_c0,(long)local_150);
            uVar17 = local_c8;
            if ((long)(int)local_b0 == -1) {
              if (local_c8 == (uStack_c4 & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,&local_d0,8);
              }
              local_c8 = local_c8 + 1;
              uVar6 = local_b0;
            }
            else {
              uVar6 = *(uint *)(local_d0 + 4 + (long)(int)local_b0 * 8);
              uVar17 = local_b0;
            }
            local_b0 = uVar6;
            *(undefined4 *)(local_d0 + (long)(int)uVar17 * 8) = uVar8;
            *(undefined4 *)(local_d0 + 4 + (long)(int)uVar17 * 8) = uVar9;
            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                      ((hkMemoryAllocator *)&local_c0,0x103b87f60,(long)local_150);
            iVar7 = *(int *)(local_68 + 4 + (long)iVar7 * 8);
          } while (iVar7 != -1);
        }
      }
      iVar7 = (int)puVar4[4];
      if (0 < iVar7) {
        lVar18 = 0;
        do {
          if (*(int *)(puVar4[3] + lVar18 * 0x10) == 7) {
            puVar5 = *(undefined8 **)(puVar4[3] + 8 + lVar18 * 0x10);
            uVar14 = FUN_10085ff10(uVar3,*puVar5,*(undefined4 *)(puVar5 + 1));
            iVar7 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                    ::getWithDefault((ulonglong)phVar1,uVar14);
            if (iVar7 != -1) {
              uVar8 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                      getWithDefault((ulong)&local_c0,(long)iVar7);
              uVar17 = local_c8;
              if ((long)(int)local_b0 == -1) {
                if (local_c8 == (uStack_c4 & 0x3fffffff)) {
                  FUN_1007fb310(&DAT_103b87f60,&local_d0,8);
                }
                local_c8 = local_c8 + 1;
                uVar6 = local_b0;
              }
              else {
                uVar6 = *(uint *)(local_d0 + 4 + (long)(int)local_b0 * 8);
                uVar17 = local_b0;
              }
              local_b0 = uVar6;
              *(int *)(local_d0 + (long)(int)uVar17 * 8) = local_150;
              *(undefined4 *)(local_d0 + 4 + (long)(int)uVar17 * 8) = uVar8;
              hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                        ((hkMemoryAllocator *)&local_c0,0x103b87f60,(long)iVar7);
            }
            iVar7 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                    ::getWithDefault((ulonglong)&local_58,uVar14);
            if (iVar7 != -1) {
              do {
                uVar8 = *(undefined4 *)(local_68 + (long)iVar7 * 8);
                uVar9 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                        getWithDefault((ulong)&local_c0,(long)local_150);
                uVar17 = local_c8;
                if ((long)(int)local_b0 == -1) {
                  if (local_c8 == (uStack_c4 & 0x3fffffff)) {
                    FUN_1007fb310(&DAT_103b87f60,&local_d0,8);
                  }
                  local_c8 = local_c8 + 1;
                  uVar6 = local_b0;
                }
                else {
                  uVar6 = *(uint *)(local_d0 + 4 + (long)(int)local_b0 * 8);
                  uVar17 = local_b0;
                }
                local_b0 = uVar6;
                *(undefined4 *)(local_d0 + (long)(int)uVar17 * 8) = uVar8;
                *(undefined4 *)(local_d0 + 4 + (long)(int)uVar17 * 8) = uVar9;
                hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                          ((hkMemoryAllocator *)&local_c0,0x103b87f60,(long)local_150);
                iVar7 = *(int *)(local_68 + 4 + (long)iVar7 * 8);
              } while (iVar7 != -1);
            }
            iVar7 = (int)puVar4[4];
          }
          lVar18 = lVar18 + 1;
        } while ((int)lVar18 < iVar7);
      }
      if ((((int)puVar4[2] == -1) &&
          (iVar7 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                   ::getWithDefault((ulonglong)&local_80,uVar12), iVar7 != -1)) &&
         (iVar7 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                  ::getWithDefault((ulonglong)&local_80,uVar12), iVar7 != -1)) {
        iVar10 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                 ::getWithDefault((ulonglong)phVar1,uVar13);
        while (iVar10 != -1) {
          puVar5 = *(undefined8 **)(*(long *)(param_1 + 0x18) + (long)iVar10 * 8);
          iVar11 = *(int *)((long)puVar5 + 0x14);
          if (iVar11 == -1) {
            plVar15 = &local_f8;
            goto LAB_100860d63;
          }
          uVar20 = 0;
          if ((char *)puVar5[1] != (char *)0x0) {
            iVar11 = _strcmp((char *)*puVar5,(char *)puVar5[1]);
            if (iVar11 != 0) {
              plVar15 = &local_f8;
              if (iVar10 != -1) goto LAB_100860d63;
              break;
            }
            iVar11 = *(int *)((long)puVar5 + 0x14);
            uVar20 = puVar5[1];
          }
          uVar13 = FUN_10085ff10(*(undefined8 *)(param_1 + 0x10),uVar20,iVar11);
          iVar10 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                   ::getWithDefault((ulonglong)phVar1,uVar13);
        }
        iVar10 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                           ((ulong)local_a8,uVar12);
        uVar20 = 1;
        if (iVar10 != -1) goto LAB_100861325;
        hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                  ((ulong)local_a8,uVar12);
        iVar10 = -1;
        plVar15 = &local_d0;
LAB_100860d63:
        lVar18 = local_90;
        do {
          iVar11 = *(int *)(lVar18 + (long)iVar7 * 8);
          if (iVar10 != iVar11) {
            uVar8 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                    getWithDefault((ulong)(plVar15 + 2),(long)local_150);
            lVar18 = (long)(int)plVar15[4];
            if (lVar18 == -1) {
              lVar18 = plVar15[1];
              uVar17 = (uint)lVar18;
              if (uVar17 == ((uint)((ulong)lVar18 >> 0x20) & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,plVar15,8);
                uVar17 = *(uint *)(plVar15 + 1);
              }
              *(uint *)(plVar15 + 1) = uVar17 + 1;
              lVar16 = *plVar15;
            }
            else {
              lVar16 = *plVar15;
              *(undefined4 *)(plVar15 + 4) = *(undefined4 *)(lVar16 + 4 + lVar18 * 8);
            }
            *(int *)(lVar16 + (long)(int)lVar18 * 8) = iVar11;
            *(undefined4 *)(lVar16 + 4 + (long)(int)lVar18 * 8) = uVar8;
            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                      ((hkMemoryAllocator *)(plVar15 + 2),0x103b87f60,(long)local_150);
            lVar18 = local_90;
          }
          iVar7 = *(int *)(lVar18 + 4 + (long)iVar7 * 8);
        } while (iVar7 != -1);
      }
      lVar22 = lVar22 + 1;
      iVar7 = *(int *)(param_1 + 0x20);
    } while ((int)lVar22 < iVar7);
    uVar21 = 0;
    if (-1 < local_dc) {
      plVar15 = local_e8;
      uVar19 = 0;
      do {
        uVar21 = uVar19;
        if (*plVar15 != -1) break;
        uVar21 = uVar19 + 1;
        iVar10 = (int)uVar19;
        plVar15 = plVar15 + 2;
        uVar19 = uVar21;
      } while (iVar10 < local_dc);
    }
  }
  if ((int)uVar21 <= local_dc) {
    do {
      iVar10 = (int)uVar21;
      lVar22 = local_e8[(long)iVar10 * 2];
      uVar19 = (ulong)(int)lVar22;
      iVar7 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                        ((ulong)&local_e8,uVar19);
      if (iVar7 != -1) {
        do {
          local_108 = 0;
          local_100 = 0;
          local_fc = 0xffffffff;
          uVar8 = *(undefined4 *)(local_f8 + (long)iVar7 * 8);
          iVar11 = FUN_1008614a0(lVar22,uVar8,&local_d0,&local_108);
          if (iVar11 == 0) {
            uVar9 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                    getWithDefault((ulong)&local_c0,uVar19);
            uVar17 = local_c8;
            if ((long)(int)local_b0 == -1) {
              if (local_c8 == (uStack_c4 & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,&local_d0,8);
              }
              local_c8 = local_c8 + 1;
              uVar6 = local_b0;
            }
            else {
              uVar6 = *(uint *)(local_d0 + 4 + (long)(int)local_b0 * 8);
              uVar17 = local_b0;
            }
            local_b0 = uVar6;
            *(undefined4 *)(local_d0 + (long)(int)uVar17 * 8) = uVar8;
            *(undefined4 *)(local_d0 + 4 + (long)(int)uVar17 * 8) = uVar9;
            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                      ((hkMemoryAllocator *)&local_c0,0x103b87f60,uVar19);
          }
          hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
                    ((hkMemoryAllocator *)&local_108);
          hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
                    ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                     &local_108);
          iVar7 = *(int *)(local_f8 + 4 + (long)iVar7 * 8);
        } while (iVar7 != -1);
      }
      plVar15 = local_e8 + (long)iVar10 * 2 + 2;
      uVar19 = uVar21 & 0xffffffff;
      uVar21 = (long)iVar10;
      do {
        uVar21 = uVar21 + 1;
        if (local_dc <= (int)uVar19) break;
        uVar19 = (ulong)((int)uVar19 + 1);
        lVar22 = *plVar15;
        plVar15 = plVar15 + 2;
      } while (lVar22 == -1);
    } while ((int)uVar21 <= local_dc);
    iVar7 = *(int *)(param_1 + 0x20);
  }
  lVar22 = *(long *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  iVar10 = *(int *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x24) = 0x80000000;
  local_118 = 0;
  local_110 = 0;
  local_10c = -0x80000000;
  if (0 < iVar7) {
    FUN_1007fb270(&DAT_103b87f60,&local_118,iVar7,4);
  }
  if (0 < iVar7 - local_110) {
    _memset((void *)(local_118 + (long)local_110 * 4),0xff,
            (ulong)(uint)((iVar7 + -1) - local_110) * 4 + 4);
  }
  local_128 = 0;
  local_120 = 0;
  local_11c = -0x80000000;
  local_110 = iVar7;
  if (0 < iVar7) {
    iVar11 = 0;
    uVar8 = 0;
    do {
      uVar8 = FUN_100861550(iVar11,&local_118,&local_d0,uVar8,&local_128);
      iVar11 = iVar11 + 1;
    } while (iVar7 != iVar11);
  }
  uVar17 = *(uint *)(param_1 + 0x24) & 0x3fffffff;
  if ((int)uVar17 < iVar7) {
    iVar11 = uVar17 * 2;
    if (iVar11 < iVar7) {
      iVar11 = iVar7;
    }
    FUN_1007fb270(&DAT_103b87f60,plVar2,iVar11,8);
  }
  *(int *)(param_1 + 0x20) = iVar7;
  if (0 < iVar7) {
    lVar18 = 0;
    do {
      lVar16 = (long)*(int *)(local_118 + lVar18 * 4);
      if (lVar16 < 0) {
        lVar18 = *(long *)(param_1 + 0x18);
        *(long *)(param_1 + 0x18) = lVar22;
        *(int *)(param_1 + 0x20) = iVar7;
        iVar7 = *(int *)(param_1 + 0x24);
        *(int *)(param_1 + 0x24) = iVar10;
        uVar20 = 1;
        goto LAB_1008612a0;
      }
      *(undefined8 *)(*plVar2 + lVar16 * 8) = *(undefined8 *)(lVar22 + lVar18 * 8);
      lVar18 = lVar18 + 1;
    } while ((int)lVar18 < iVar7);
  }
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::clear();
  iVar7 = *(int *)(param_1 + 0x20);
  if (0 < iVar7) {
    lVar18 = 0;
    do {
      plVar15 = *(long **)(*plVar2 + lVar18 * 8);
      lVar16 = *plVar15;
      if (lVar16 != 0) {
        uVar12 = FUN_10085ff10(*(undefined8 *)(param_1 + 0x10),lVar16,(int)plVar15[2]);
        hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
                  (phVar1,0x103b87f60,uVar12);
        iVar7 = *(int *)(param_1 + 0x20);
      }
      lVar18 = lVar18 + 1;
    } while ((int)lVar18 < iVar7);
  }
  uVar20 = 0;
  lVar18 = lVar22;
  iVar7 = iVar10;
LAB_1008612a0:
  local_120 = 0;
  if (-1 < local_11c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_128,local_11c << 2);
  }
  local_128 = 0;
  local_11c = 0x80000000;
  local_110 = 0;
  if (-1 < local_10c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_118,local_10c << 2);
  }
  local_118 = 0;
  local_10c = 0x80000000;
  if (-1 < iVar7) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,lVar18,iVar7 << 3);
  }
LAB_100861325:
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMemoryAllocator *)&local_e8);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_e8);
  local_f0 = 0;
  if (-1 < local_ec) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_f8,local_ec << 3);
  }
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMemoryAllocator *)&local_c0);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_c0);
  local_c8 = 0;
  if (-1 < (int)uStack_c4) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_d0,uStack_c4 << 3);
  }
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(local_a8);
LAB_1008613ca:
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
  clearAndDeallocate((hkMemoryAllocator *)&local_80);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
            ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>> *
             )&local_80);
  local_88 = 0;
  if (-1 < (int)uStack_84) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_90,uStack_84 << 3);
  }
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
  clearAndDeallocate((hkMemoryAllocator *)&local_58);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
            ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>> *
             )&local_58);
  local_60 = 0;
  if (-1 < (int)uStack_5c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_68,uStack_5c << 3);
  }
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
  clearAndDeallocate((hkMemoryAllocator *)&local_40);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
            ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>> *
             )&local_40);
  return uVar20;
}

