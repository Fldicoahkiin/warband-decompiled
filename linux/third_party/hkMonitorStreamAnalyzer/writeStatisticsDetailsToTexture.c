// hkMonitorStreamAnalyzer::writeStatisticsDetailsToTexture(hkArrayBase<hkMonitorStreamAnalyzer::Node*> const&, hkMonitorStreamAnalyzer::ThreadDrawInput const&, hkArray<hkArray<hkMonitorStreamFrameInfo, hkContainerHeapAllocator>, hkContainerHeapAllocator>&, int*&, int&, hkMonitorStreamAnalyzer::SampleInfo*)  Linux 0x1116f60

/* hkMonitorStreamAnalyzer::writeStatisticsDetailsToTexture(hkArrayBase<hkMonitorStreamAnalyzer::Node*>
   const&, hkMonitorStreamAnalyzer::ThreadDrawInput const&,
   hkArray<hkArray<hkMonitorStreamFrameInfo, hkContainerHeapAllocator>, hkContainerHeapAllocator>&,
   int*&, int&, hkMonitorStreamAnalyzer::SampleInfo*) */

void hkMonitorStreamAnalyzer::writeStatisticsDetailsToTexture
               (hkArrayBase *param_1,ThreadDrawInput *param_2,hkArray *param_3,int **param_4,
               int *param_5,SampleInfo *param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint *puVar20;
  long *plVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  long lVar25;
  int iVar26;
  int iVar27;
  long lVar28;
  undefined8 *in_FS_OFFSET;
  float fVar29;
  long local_240;
  uint *local_230;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *local_228;
  long local_220;
  int local_1f4;
  long local_1e0;
  float local_98 [4];
  uint local_88 [4];
  long local_78;
  undefined4 local_70;
  int local_6c;
  long *local_68;
  undefined4 local_60;
  int local_5c;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  long local_48;
  int local_40;
  int local_3c;
  
  iVar27 = *(int *)(param_1 + 8);
  if (0 < iVar27) {
    local_98[0] = -1.0;
    local_78 = 0;
    local_70 = 0;
    local_6c = -0x80000000;
    getTimerLimits(param_1,param_2,param_3,local_98,(hkArray *)&local_78);
    iVar8 = *(int *)(*(long *)param_3 + 8) - *(int *)param_2;
    iVar19 = *(int *)(param_2 + 4);
    if (iVar8 <= *(int *)(param_2 + 4)) {
      iVar19 = iVar8;
    }
    iVar16 = *(int *)param_2 + iVar19;
    iVar23 = *(int *)(param_2 + 8) + *(int *)(param_2 + 0xc);
    iVar24 = (iVar23 * iVar27 + *(int *)(param_2 + 0x10)) * iVar19;
    iVar8 = 0;
    if (1 < iVar19) {
      iVar8 = 0x20;
    }
    iVar17 = *(int *)(param_2 + 0x14) - iVar8;
    iVar22 = (*(int *)(param_2 + 0x14) + 1) * iVar24 * 4;
    piVar12 = (int *)hkMemoryRouter::easyAlloc
                               (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),iVar22);
    *param_4 = piVar12;
    *param_5 = iVar24;
    hkString::memSet(*param_4,0,iVar22);
    if (param_6 != (SampleInfo *)0x0) {
      *(float *)param_6 = local_98[0];
    }
    local_60 = 0;
    local_68 = (long *)0x0;
    local_5c = -1;
    local_1f4 = *(int *)param_2;
    if (local_1f4 < iVar16) {
      local_1e0 = (long)local_1f4 << 3;
      iVar22 = iVar24;
      do {
        iVar22 = iVar22 - *(int *)(param_2 + 0x10);
        if (1 < iVar19) {
          iVar2 = *(int *)(param_2 + 0x14);
          iVar3 = iVar2 * 2;
          iVar18 = (iVar22 - iVar23) * iVar2;
          piVar12 = *param_4;
          iVar10 = iVar2 * 3;
          iVar11 = iVar2 * 4;
          iVar7 = iVar2 * 5;
          iVar9 = iVar2 * 6;
          iVar26 = 1000;
          lVar15 = 0;
          do {
            puVar20 = (uint *)(&PTR_DAT_017c5e60)[(local_1f4 / iVar26) % 10];
            if ((puVar20[6] & 0xf0000000) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)iVar18 * 4) = 0xff000000;
            }
            if ((puVar20[5] & 0xf0000000) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)iVar2 * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[4] & 0xf0000000) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)iVar3 * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[3] & 0xf0000000) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)iVar10 * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[2] & 0xf0000000) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)iVar11 * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[1] & 0xf0000000) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)iVar7 * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((*puVar20 & 0xf0000000) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)iVar9 * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[6] & 0xf000000) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)iVar18 * 4 + 4) = 0xff000000;
            }
            if ((puVar20[5] & 0xf000000) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar2 + 1) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[4] & 0xf000000) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar3 + 1) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[3] & 0xf000000) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar10 + 1) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[2] & 0xf000000) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar11 + 1) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[1] & 0xf000000) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar7 + 1) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((*puVar20 & 0xf000000) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar9 + 1) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[6] & 0xf00000) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)iVar18 * 4 + 8) = 0xff000000;
            }
            if ((puVar20[5] & 0xf00000) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar2 + 2) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[4] & 0xf00000) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar3 + 2) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[3] & 0xf00000) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar10 + 2) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[2] & 0xf00000) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar11 + 2) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[1] & 0xf00000) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar7 + 2) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((*puVar20 & 0xf00000) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar9 + 2) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[6] & 0xf0000) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)iVar18 * 4 + 0xc) = 0xff000000;
            }
            if ((puVar20[5] & 0xf0000) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar2 + 3) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[4] & 0xf0000) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar3 + 3) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[3] & 0xf0000) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar10 + 3) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[2] & 0xf0000) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar11 + 3) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[1] & 0xf0000) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar7 + 3) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((*puVar20 & 0xf0000) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar9 + 3) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[6] & 0xf000) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)iVar18 * 4 + 0x10) = 0xff000000;
            }
            if ((puVar20[5] & 0xf000) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar2 + 4) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[4] & 0xf000) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar3 + 4) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[3] & 0xf000) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar10 + 4) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[2] & 0xf000) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar11 + 4) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[1] & 0xf000) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar7 + 4) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((*puVar20 & 0xf000) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar9 + 4) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[6] & 0xf00) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)iVar18 * 4 + 0x14) = 0xff000000;
            }
            if ((puVar20[5] & 0xf00) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar2 + 5) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[4] & 0xf00) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar3 + 5) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[3] & 0xf00) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar10 + 5) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[2] & 0xf00) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar11 + 5) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[1] & 0xf00) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar7 + 5) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((*puVar20 & 0xf00) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar9 + 5) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[6] & 0xf0) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)iVar18 * 4 + 0x18) = 0xff000000;
            }
            if ((puVar20[5] & 0xf0) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar2 + 6) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[4] & 0xf0) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar3 + 6) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[3] & 0xf0) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar10 + 6) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[2] & 0xf0) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar11 + 6) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[1] & 0xf0) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar7 + 6) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((*puVar20 & 0xf0) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar9 + 6) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[6] & 0xf) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)iVar18 * 4 + 0x1c) = 0xff000000;
            }
            if ((puVar20[5] & 0xf) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar2 + 7) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[4] & 0xf) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar3 + 7) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[3] & 0xf) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar10 + 7) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[2] & 0xf) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar11 + 7) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((puVar20[1] & 0xf) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar7 + 7) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            if ((*puVar20 & 0xf) != 0) {
              *(undefined4 *)((long)piVar12 + lVar15 + (long)(iVar9 + 7) * 4 + (long)iVar18 * 4) =
                   0xff000000;
            }
            lVar15 = lVar15 + 0x1c;
            iVar26 = iVar26 / 10;
          } while (lVar15 != 0x70);
        }
        local_220 = 0;
        iVar11 = iVar22;
        do {
          iVar11 = iVar11 - iVar23;
          iVar2 = *(int *)(param_2 + 0x14);
          piVar12 = *param_4;
          lVar15 = *(long *)(param_2 + 0x28);
          iVar3 = *(int *)(param_2 + 8);
          uVar1 = *(undefined4 *)(local_78 + (long)(local_1f4 - *(int *)param_2) * 4);
          lVar25 = *(long *)(*(long *)param_3 + local_220 * 2);
          lVar5 = *(long *)(*(long *)(*(long *)(*(long *)param_1 + local_220) + 0x60) + local_1e0);
          if (*(int *)(lVar5 + 0x68) != 0) {
            local_50 = 0;
            local_58 = 0;
            fVar29 = local_98[0] * (1.0 / (float)iVar17);
            local_4c = 0xffffffff;
            local_48 = 0;
            local_40 = 0;
            local_3c = -0x80000000;
            if (0 < iVar17) {
              hkArrayUtil::_reserve
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,iVar17,8)
              ;
            }
            if (*(int *)(lVar25 + 0x10) == 0) {
              uVar4 = *(undefined4 *)(lVar25 + 8);
            }
            else {
              uVar4 = *(undefined4 *)(lVar25 + 0xc);
            }
            FUN_01115bb0(uVar1,fVar29,lVar5,iVar17,&local_48,uVar4);
            iVar7 = local_40;
            if ((0 < iVar17) && (0 < local_40)) {
              local_240 = 0;
              lVar25 = 0;
              local_230 = (uint *)(piVar12 + (iVar11 * iVar2 + iVar8));
              uVar14 = 0xffffffff;
              do {
                lVar5 = *(long *)(local_48 + local_240 * 8);
                uVar13 = uVar14;
                if ((lVar5 != 0) && (*(short *)(lVar5 + 0x90) == 0)) {
                  if (lVar5 != lVar25) {
                    uVar13 = 0xffffffff;
                    lVar25 = lVar5;
LAB_01117d8d:
                    do {
                      if ((*(byte *)(lVar25 + 0x92) & 2) == 0) {
                        pcVar6 = *(char **)(lVar25 + 0x80);
                        iVar9 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                ::get((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                       *)&local_58,(ulong)pcVar6,(ulong *)local_88);
                        if (iVar9 == 0) {
                          uVar13 = local_88[0];
                          goto LAB_01117e48;
                        }
                        iVar9 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                ::get((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                       *)&local_68,(ulong)pcVar6,(ulong *)local_88);
                        if (iVar9 != 0) {
                          lVar28 = 0;
                          iVar9 = 0;
                          if (0 < *(int *)(lVar15 + 0x18)) {
                            do {
                              iVar10 = hkString::strCasecmp
                                                 ((char *)(*(ulong *)(*(long *)(lVar15 + 0x10) +
                                                                     lVar28) & 0xfffffffffffffffe),
                                                  pcVar6);
                              if (iVar10 == 0) {
                                uVar13 = *(uint *)(*(long *)(lVar15 + 0x10) + 8 + lVar28);
                                hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                ::insert((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                          *)&local_58,
                                         (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                                         (ulong)pcVar6,(ulong)uVar13);
                                goto LAB_01117e48;
                              }
                              iVar9 = iVar9 + 1;
                              lVar28 = lVar28 + 0x10;
                            } while (iVar9 < *(int *)(lVar15 + 0x18));
                          }
                          hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                          insert((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                  *)&local_68,
                                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                                 (ulong)pcVar6,(ulong)uVar13);
                          lVar25 = *(long *)(lVar25 + 0x78);
                          if (lVar25 == 0) break;
                          goto LAB_01117d8d;
                        }
                        uVar13 = local_88[0];
                      }
                      lVar25 = *(long *)(lVar25 + 0x78);
                    } while (lVar25 != 0);
LAB_01117e48:
                    uVar14 = (uVar13 & 0xfefefe) >> 1 | uVar13 & 0xff000000;
                    lVar25 = lVar5;
                  }
                  if (0 < iVar3) {
                    iVar9 = 0;
                    puVar20 = local_230;
                    do {
                      iVar9 = iVar9 + 1;
                      *puVar20 = uVar14;
                      puVar20 = puVar20 + iVar2;
                    } while (iVar9 != iVar3);
                  }
                }
                local_230 = local_230 + 1;
                iVar9 = (int)local_240 + 1;
                if (iVar17 <= iVar9) break;
                local_240 = local_240 + 1;
                uVar14 = uVar13;
              } while (iVar9 < iVar7);
            }
            local_40 = 0;
            if (-1 < local_3c) {
              (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                        (&hkContainerHeapAllocator::s_alloc,local_48,local_3c * 8);
            }
            local_48 = 0;
            local_3c = 0x80000000;
            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
            clearAndDeallocate((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                *)&local_58,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc)
            ;
            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       &local_58);
          }
          local_220 = local_220 + 8;
        } while (local_220 != (ulong)(iVar27 - 1) * 8 + 8);
        local_1f4 = local_1f4 + 1;
        local_1e0 = local_1e0 + 8;
        iVar22 = (iVar22 - iVar23) + (1 - iVar27) * iVar23;
      } while (local_1f4 != iVar16);
    }
    local_228 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_68;
    fVar29 = (float)(iVar17 * 1000) / local_98[0];
    iVar27 = (int)((float)((int)*(float *)(param_2 + 0x1c) % 1000) * 0.001 * fVar29);
    if (5.0 < fVar29) {
      iVar19 = *(int *)(param_2 + 0x14);
      iVar16 = iVar8 - iVar27;
      if (iVar16 < iVar19) {
        iVar22 = 0;
        iVar23 = iVar16;
        do {
          if ((-1 < iVar23) && (0 < iVar24)) {
            iVar11 = 0;
            do {
              iVar19 = iVar19 * iVar11;
              iVar11 = iVar11 + 1;
              (*param_4)[iVar19 + iVar23] = -0xffff01;
              iVar19 = *(int *)(param_2 + 0x14);
            } while (iVar11 != iVar24);
          }
          iVar22 = iVar22 + 1;
          iVar23 = (int)((float)iVar22 * fVar29) + iVar16;
        } while (iVar23 < iVar19);
      }
    }
    iVar19 = (int)((float)(iVar17 * 0x411a) / local_98[0]);
    if (0 < iVar19) {
      iVar16 = *(int *)(param_2 + 0x14);
      iVar8 = iVar8 - iVar27;
      if (iVar8 < iVar16) {
        do {
          if ((-1 < iVar8) && (0 < iVar24)) {
            iVar27 = 0;
            do {
              (*param_4)[iVar27 * iVar16 + iVar8] = -0xff0100;
              iVar16 = *(int *)(param_2 + 0x14) * iVar27;
              iVar27 = iVar27 + 1;
              (*param_4)[(long)(iVar16 + iVar8) + 1] = -0xff0100;
              iVar16 = *(int *)(param_2 + 0x14);
            } while (iVar27 != iVar24);
          }
          iVar8 = iVar8 + iVar19;
        } while (iVar8 < iVar16);
      }
    }
    if ((param_2[0x20] != (ThreadDrawInput)0x0) && (-1 < local_5c)) {
      if (*local_68 == -1) {
        iVar27 = 0;
        plVar21 = local_68;
        do {
          iVar27 = iVar27 + 1;
          if (local_5c < iVar27) goto LAB_01118178;
          plVar21 = plVar21 + 2;
        } while (*plVar21 == -1);
      }
      else {
        iVar27 = 0;
      }
      while (iVar27 = iVar27 + 1, iVar27 <= local_5c) {
        if (local_68[(long)iVar27 * 2] == -1) {
          plVar21 = local_68 + ((long)iVar27 + 1) * 2;
          do {
            iVar27 = iVar27 + 1;
            if (local_5c < iVar27) goto LAB_01118178;
            lVar15 = *plVar21;
            plVar21 = plVar21 + 2;
          } while (lVar15 == -1);
        }
      }
    }
LAB_01118178:
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
              (local_228,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase(local_228);
    local_70 = 0;
    if (-1 < local_6c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_78,local_6c * 4);
    }
  }
  return;
}

