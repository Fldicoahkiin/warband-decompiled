// hkGeometryProcessing::generateClusters(hkAabb const*, int, int, hkArray<int, hkContainerHeapAllocator>&, hkArray<int, hkContainerHeapAllocator>&)  Linux 0x13b1d60

/* hkGeometryProcessing::generateClusters(hkAabb const*, int, int, hkArray<int,
   hkContainerHeapAllocator>&, hkArray<int, hkContainerHeapAllocator>&) */

void hkGeometryProcessing::generateClusters
               (hkAabb *param_1,int param_2,int param_3,hkArray *param_4,hkArray *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  long lVar13;
  undefined4 *puVar14;
  uint *puVar15;
  uint *puVar16;
  long lVar17;
  long lVar18;
  int *local_98;
  uint local_90;
  uint local_8c;
  long local_88;
  undefined4 local_80;
  int local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  uint local_6c;
  uint *local_68;
  int local_60;
  int local_5c;
  int local_58;
  uint local_54;
  uint local_50;
  int local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  
  *(undefined4 *)(param_4 + 8) = 0;
  *(undefined4 *)(param_5 + 8) = 0;
  if ((int)(*(uint *)(param_5 + 0xc) & 0x3fffffff) < param_2) {
    iVar2 = (*(uint *)(param_5 + 0xc) & 0x3fffffff) * 2;
    iVar10 = param_2;
    if (param_2 <= iVar2) {
      iVar10 = iVar2;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_5,iVar10,4);
    iVar2 = *(int *)(param_5 + 8);
    lVar13 = (long)iVar2 << 2;
  }
  else {
    lVar13 = 0;
    iVar2 = 0;
  }
  puVar14 = (undefined4 *)(lVar13 + *(long *)param_5);
  uVar12 = param_2 - iVar2;
  if (0 < (int)uVar12) {
    uVar7 = -(((uint)puVar14 & 0xf) >> 2) & 3;
    if (uVar12 < uVar7) {
      uVar7 = uVar12;
    }
    if (uVar12 < 7) {
      uVar7 = uVar12;
    }
    uVar1 = 0;
    puVar11 = puVar14;
    if (uVar7 != 0) {
      do {
        uVar1 = uVar1 + 1;
        *puVar11 = 0xffffffff;
        puVar11 = puVar11 + 1;
      } while (uVar1 < uVar7);
      if (uVar7 == uVar12) goto LAB_013b1e71;
    }
    uVar9 = uVar12 - uVar7 >> 2;
    if (uVar9 != 0) {
      puVar11 = puVar14 + uVar7;
      uVar8 = 0;
      do {
        uVar8 = uVar8 + 1;
        *puVar11 = 0xffffffff;
        puVar11[1] = 0xffffffff;
        puVar11[2] = 0xffffffff;
        puVar11[3] = 0xffffffff;
        puVar11 = puVar11 + 4;
      } while (uVar8 < uVar9);
      uVar1 = uVar1 + uVar9 * 4;
      if (uVar12 - uVar7 == uVar9 * 4) goto LAB_013b1e71;
    }
    puVar14 = puVar14 + (int)uVar1;
    do {
      uVar1 = uVar1 + 1;
      *puVar14 = 0xffffffff;
      puVar14 = puVar14 + 1;
    } while ((int)uVar1 < (int)uVar12);
  }
LAB_013b1e71:
  *(int *)(param_5 + 8) = param_2;
  if (param_2 == 0) {
    return;
  }
  if (param_2 <= param_3) {
    if ((int)(*(uint *)(param_4 + 0xc) & 0x3fffffff) < param_2) {
      iVar2 = (*(uint *)(param_4 + 0xc) & 0x3fffffff) * 2;
      iVar10 = param_2;
      if (param_2 <= iVar2) {
        iVar10 = iVar2;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,iVar10,4);
      *(int *)(param_4 + 8) = param_2;
    }
    else {
      *(int *)(param_4 + 8) = param_2;
      if (param_2 < 1) {
        return;
      }
    }
    lVar13 = 0;
    do {
      *(int *)(*(long *)param_4 + lVar13 * 4) = (int)lVar13;
      lVar13 = lVar13 + 1;
    } while ((int)lVar13 < param_2);
    return;
  }
  local_80 = 0;
  local_88 = 0;
  local_7c = -0x80000000;
  local_78 = 0;
  local_6c = 0;
  local_74 = 0;
  local_70 = 0;
  hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::insert<hkAabb>
            ((Tree<hkcdDynamicTree::DynamicStorage32> *)&local_88,param_1,param_2,0);
  iVar2 = hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::rebuildBranchSAH
                    ((Tree<hkcdDynamicTree::DynamicStorage32> *)&local_88,local_6c,1,0x20,0x10);
  if (iVar2 == 0) {
    hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::compactIndices
              ((Tree<hkcdDynamicTree::DynamicStorage32> *)&local_88);
  }
  local_60 = 0;
  local_4c = 0x75bcd15;
  local_48 = 0xdfb38d3;
  local_44 = 0x149aa440;
  local_40 = 0x1b3a0c83;
  local_3c = 0;
  local_54 = 0;
  local_50 = 0;
  local_58 = 0;
  local_68 = (uint *)0x0;
  local_5c = -0x80000000;
  hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_68,0x14);
  local_68[(long)local_60 * 5] = 0;
  (local_68 + (long)local_60 * 5)[1] = 0;
  local_60 = local_60 + 1;
  uVar12 = local_6c;
  if (param_3 != 0) {
    FUN_013af370(&local_68,param_3);
    uVar12 = local_6c;
  }
  uVar7 = 0;
  if (uVar12 != 0) {
    uVar7 = 0;
    uVar1 = *(uint *)(local_88 + 0x24 + (ulong)uVar12 * 0x30);
    if (uVar1 != 0) {
      do {
        lVar13 = local_88 + (ulong)uVar1 * 0x30;
        uVar9 = *(uint *)(lVar13 + 0x24);
        uVar7 = uVar7 + (uVar9 == 0);
        if (uVar9 == 0) {
          uVar8 = *(uint *)(lVar13 + 0x20);
          if (uVar12 == uVar8) {
LAB_013b254b:
            uVar5 = (ulong)uVar12;
LAB_013b254e:
            uVar9 = *(uint *)(local_88 + 0x28 + uVar5 * 0x30);
            if ((uVar9 == uVar1) && (uVar12 == uVar8)) goto joined_r0x013b2516;
          }
          else {
            uVar5 = (ulong)uVar8;
            uVar6 = (ulong)uVar8;
            if (uVar1 == *(uint *)(local_88 + 0x28 + uVar5 * 0x30)) {
              do {
                uVar1 = (uint)uVar6;
                uVar8 = *(uint *)(local_88 + 0x20 + uVar6 * 0x30);
                uVar5 = (ulong)uVar8;
                if (uVar12 == uVar8) goto LAB_013b254b;
                uVar6 = uVar5;
              } while (*(uint *)(local_88 + 0x28 + uVar5 * 0x30) == uVar1);
            }
            if (uVar8 != 0) goto LAB_013b254e;
            uVar9 = uVar1;
          }
          if (uVar9 == 0) goto joined_r0x013b2516;
        }
        uVar1 = uVar9;
      } while( true );
    }
    uVar7 = 1;
  }
joined_r0x013b2516:
  local_6c = uVar12;
  if (local_50 == 0) {
    FUN_013af370(&local_68,0x10);
  }
  lVar13 = (long)(int)local_50;
  puVar15 = local_68 + lVar13 * 5;
  uVar1 = puVar15[4];
  *puVar15 = uVar12;
  puVar15[1] = uVar7;
  if (local_54 == 0) {
    local_68[lVar13 * 5 + 4] = 0;
    local_54 = local_50;
  }
  else {
    uVar12 = local_54;
    while( true ) {
      if (local_68[(long)(int)uVar12 * 5 +
                   (ulong)((int)local_68[(long)(int)uVar12 * 5 + 1] <= (int)local_68[lVar13 * 5 + 1]
                          ) + 2] == 0) break;
      uVar12 = local_68[(long)(int)uVar12 * 5 +
                        (ulong)((int)local_68[(long)(int)uVar12 * 5 + 1] <=
                               (int)local_68[lVar13 * 5 + 1]) + 2];
    }
    local_68[(long)(int)uVar12 * 5 +
             (ulong)((int)local_68[(long)(int)uVar12 * 5 + 1] <= (int)local_68[lVar13 * 5 + 1]) + 2]
         = local_50;
    local_68[lVar13 * 5 + 4] = uVar12;
  }
  local_68[lVar13 * 5 + 3] = 0;
  local_68[lVar13 * 5 + 2] = 0;
  local_58 = local_58 + 1;
  local_50 = uVar1;
  if (local_58 < param_3) {
    do {
      uVar12 = local_44;
      uVar7 = local_54;
      if (local_54 == 0) {
        lVar13 = 0;
        puVar15 = local_68;
      }
      else {
        while( true ) {
          lVar13 = (long)(int)uVar7 * 0x14;
          puVar15 = local_68 + (long)(int)uVar7 * 5;
          if (puVar15[3] == 0) break;
          uVar7 = puVar15[3];
        }
      }
      lVar17 = (ulong)*puVar15 * 0x30 + local_88;
      if (*(int *)(lVar17 + 0x24) == 0) break;
      uVar1 = puVar15[4];
      puVar16 = &local_54;
      if (uVar1 != 0) {
        puVar16 = local_68 + (long)(int)uVar1 * 5 + 2;
        if (uVar7 != local_68[(long)(int)uVar1 * 5 + 2]) {
          puVar16 = local_68 + (long)(int)uVar1 * 5 + 3;
        }
      }
      uVar9 = puVar15[2];
      if (uVar9 == 0) {
        uVar9 = puVar15[3];
        if (uVar9 != 0) goto LAB_013b20ee;
        *puVar16 = 0;
      }
      else if (puVar15[3] == 0) {
LAB_013b20ee:
        *puVar16 = uVar9;
        local_68[(long)(int)uVar9 * 5 + 4] = uVar1;
      }
      else {
        local_48 = local_48 << 5 ^ local_48;
        local_48 = local_48 >> 7 ^ local_48;
        local_48 = local_48 << 0x16 ^ local_48;
        local_44 = local_40;
        local_3c = uVar12 + local_40 + local_3c;
        local_40 = local_3c & 0x7fffffff;
        local_3c = local_3c >> 0x1f;
        local_4c = local_4c + 0x542023ab;
        uVar9 = local_40 + local_4c + local_48 >> 1 & 1;
        lVar18 = (long)(int)(1 - uVar9);
        uVar12 = puVar15[(long)(int)uVar9 + 2];
        while (local_68[(long)(int)uVar12 * 5 + lVar18 + 2] != 0) {
          uVar12 = local_68[(long)(int)uVar12 * 5 + lVar18 + 2];
        }
        local_68[(long)(int)uVar12 * 5 + lVar18 + 2] = puVar15[lVar18 + 2];
        local_68[(long)(int)puVar15[lVar18 + 2] * 5 + 4] = uVar12;
        uVar12 = puVar15[(long)(int)uVar9 + 2];
        *puVar16 = uVar12;
        local_68[(long)(int)uVar12 * 5 + 4] = uVar1;
      }
      puVar15[4] = 0;
      puVar16 = (uint *)((long)local_68 + lVar13);
      uVar1 = 0;
      uVar9 = 0;
      puVar15[2] = uVar7;
      puVar16[4] = local_50;
      uVar12 = *(uint *)(lVar17 + 0x24);
      local_58 = local_58 + -1;
      if (uVar12 != 0) {
        uVar8 = *(uint *)(local_88 + 0x24 + (ulong)uVar12 * 0x30);
        if (uVar8 != 0) {
          do {
            lVar18 = local_88 + (ulong)uVar8 * 0x30;
            uVar3 = *(uint *)(lVar18 + 0x24);
            uVar9 = uVar1 + (uVar3 == 0);
            if (uVar3 == 0) {
              uVar1 = *(uint *)(lVar18 + 0x20);
              uVar5 = (ulong)uVar1;
              if (uVar12 == uVar1) {
LAB_013b261b:
                uVar6 = (ulong)uVar12;
LAB_013b261e:
                uVar3 = *(uint *)(local_88 + 0x28 + uVar6 * 0x30);
                if ((uVar3 == uVar8) && (uVar12 == (uint)uVar5)) goto LAB_013b21b3;
              }
              else {
                uVar6 = uVar5;
                if (uVar8 == *(uint *)(local_88 + 0x28 + (ulong)uVar1 * 0x30)) {
                  do {
                    uVar8 = (uint)uVar5;
                    uVar1 = *(uint *)(local_88 + 0x20 + uVar5 * 0x30);
                    uVar5 = (ulong)uVar1;
                    if (uVar12 == uVar1) goto LAB_013b261b;
                    uVar6 = uVar5;
                  } while (*(uint *)(local_88 + 0x28 + uVar5 * 0x30) == uVar8);
                }
                uVar5 = uVar6;
                if ((int)uVar6 != 0) goto LAB_013b261e;
                uVar3 = uVar8;
              }
              if (uVar3 == 0) goto LAB_013b21b3;
            }
            uVar8 = uVar3;
            uVar1 = uVar9;
          } while( true );
        }
        uVar9 = 1;
      }
LAB_013b21b3:
      if (uVar7 == 0) {
        local_50 = uVar7;
        FUN_013af370(&local_68,0x10);
        lVar13 = (long)(int)local_50 * 0x14;
        puVar16 = local_68 + (long)(int)local_50 * 5;
        uVar7 = local_50;
      }
      local_50 = puVar16[4];
      *puVar16 = uVar12;
      puVar16[1] = uVar9;
      if (local_54 == 0) {
        *(undefined4 *)((long)local_68 + lVar13 + 0x10) = 0;
        local_54 = uVar7;
      }
      else {
        uVar12 = local_54;
        do {
          uVar1 = uVar12;
          uVar5 = (ulong)((int)local_68[(long)(int)uVar1 * 5 + 1] <=
                         *(int *)((long)local_68 + lVar13 + 4));
          uVar12 = local_68[(long)(int)uVar1 * 5 + uVar5 + 2];
        } while (local_68[(long)(int)uVar1 * 5 + uVar5 + 2] != 0);
        local_68[(long)(int)uVar1 * 5 + uVar5 + 2] = uVar7;
        *(uint *)((long)local_68 + lVar13 + 0x10) = uVar1;
      }
      *(undefined4 *)((long)local_68 + lVar13 + 0xc) = 0;
      *(undefined4 *)((long)local_68 + lVar13 + 8) = 0;
      uVar12 = *(uint *)(lVar17 + 0x28);
      uVar7 = 0;
      local_58 = local_58 + 1;
      if (uVar12 != 0) {
        uVar1 = *(uint *)(local_88 + 0x24 + (ulong)uVar12 * 0x30);
        uVar7 = 0;
        if (uVar1 == 0) {
          uVar7 = 1;
        }
        else {
          do {
            do {
              uVar9 = uVar1;
              uVar5 = (ulong)uVar9;
              lVar13 = local_88 + uVar5 * 0x30;
              uVar1 = *(uint *)(lVar13 + 0x24);
              uVar7 = uVar7 + (uVar1 == 0);
            } while (uVar1 != 0);
            uVar8 = *(uint *)(lVar13 + 0x20);
            if (uVar12 == uVar8) {
LAB_013b267a:
              uVar9 = (uint)uVar5;
              uVar4 = (ulong)uVar12;
LAB_013b267d:
              uVar1 = *(uint *)(local_88 + 0x28 + uVar4 * 0x30);
              if ((uVar1 == uVar9) && (uVar12 == uVar8)) break;
            }
            else {
              uVar4 = (ulong)uVar8;
              uVar6 = (ulong)uVar8;
              if (*(uint *)(local_88 + 0x28 + uVar4 * 0x30) == uVar9) {
                do {
                  uVar5 = uVar6;
                  uVar8 = *(uint *)(local_88 + 0x20 + uVar5 * 0x30);
                  uVar4 = (ulong)uVar8;
                  if (uVar12 == uVar8) goto LAB_013b267a;
                  uVar6 = uVar4;
                } while ((int)uVar5 == *(int *)(local_88 + 0x28 + uVar4 * 0x30));
              }
              uVar1 = (uint)uVar5;
              uVar9 = uVar1;
              if (uVar8 != 0) goto LAB_013b267d;
            }
          } while (uVar1 != 0);
        }
      }
      if (local_50 == 0) {
        FUN_013af370(&local_68,0x10);
      }
      lVar13 = (long)(int)local_50;
      puVar15 = local_68 + lVar13 * 5;
      uVar1 = puVar15[4];
      *puVar15 = uVar12;
      puVar15[1] = uVar7;
      if (local_54 == 0) {
        local_68[lVar13 * 5 + 4] = 0;
        local_54 = local_50;
      }
      else {
        uVar12 = local_54;
        while( true ) {
          if (local_68[(long)(int)uVar12 * 5 +
                       (ulong)((int)local_68[(long)(int)uVar12 * 5 + 1] <=
                              (int)local_68[lVar13 * 5 + 1]) + 2] == 0) break;
          uVar12 = local_68[(long)(int)uVar12 * 5 +
                            (ulong)((int)local_68[(long)(int)uVar12 * 5 + 1] <=
                                   (int)local_68[lVar13 * 5 + 1]) + 2];
        }
        local_68[(long)(int)uVar12 * 5 +
                 (ulong)((int)local_68[(long)(int)uVar12 * 5 + 1] <= (int)local_68[lVar13 * 5 + 1])
                 + 2] = local_50;
        local_68[lVar13 * 5 + 4] = uVar12;
      }
      local_68[lVar13 * 5 + 3] = 0;
      local_68[lVar13 * 5 + 2] = 0;
      local_58 = local_58 + 1;
      local_50 = uVar1;
    } while (local_58 < param_3);
  }
  local_98 = (int *)0x0;
  local_8c = 0x80000000;
  if (1 < local_60) {
    if (local_68[7] != 1) {
      uVar12 = 1;
      lVar13 = 1;
LAB_013b2818:
      do {
        local_90 = 0;
        uVar7 = local_68[lVar13 * 5];
        if (uVar7 != 0) {
          uVar9 = 0;
          uVar1 = *(uint *)(local_88 + 0x24 + (ulong)uVar7 * 0x30);
          lVar13 = local_88;
          if (uVar1 != 0) {
            do {
              uVar8 = *(uint *)(lVar13 + 0x24 + (ulong)uVar1 * 0x30);
              if (uVar8 == 0) {
                if ((local_8c & 0x3fffffff) == uVar9) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_98,4);
                  uVar9 = local_90;
                }
                local_98[(int)uVar9] = uVar1;
                lVar17 = (ulong)uVar1 * 0x30 + local_88;
                uVar8 = *(uint *)(lVar17 + 0x24);
                local_90 = local_90 + 1;
                lVar13 = local_88;
                uVar9 = local_90;
                if (uVar8 == 0) {
                  uVar3 = *(uint *)(lVar17 + 0x20);
                  if (uVar7 == uVar3) {
LAB_013b2a29:
                    uVar5 = (ulong)uVar7;
                    uVar3 = uVar7;
LAB_013b2a2f:
                    uVar8 = *(uint *)(local_88 + 0x28 + uVar5 * 0x30);
                    if ((uVar8 == uVar1) && (uVar7 == uVar3)) goto LAB_013b28e7;
                  }
                  else {
                    uVar5 = (ulong)uVar3;
                    if (*(uint *)(local_88 + 0x28 + uVar5 * 0x30) == uVar1) {
                      do {
                        uVar1 = uVar3;
                        uVar3 = *(uint *)(local_88 + 0x20 + uVar5 * 0x30);
                        if (uVar7 == uVar3) goto LAB_013b2a29;
                        uVar5 = (ulong)uVar3;
                      } while (uVar1 == *(uint *)(local_88 + 0x28 + uVar5 * 0x30));
                    }
                    if (uVar3 != 0) goto LAB_013b2a2f;
                    uVar8 = uVar1;
                  }
                  if (uVar8 == 0) goto LAB_013b28e7;
                }
              }
              uVar1 = uVar8;
            } while( true );
          }
          lVar13 = 0;
          if ((local_8c & 0x3fffffff) == 0) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_98,4);
            lVar13 = (long)(int)local_90 << 2;
          }
          *(uint *)((long)local_98 + lVar13) = uVar7;
          local_90 = local_90 + 1;
LAB_013b28e7:
          if (0 < (int)local_90) {
            lVar13 = 0;
            iVar2 = 0;
            do {
              iVar2 = iVar2 + 1;
              puVar15 = (uint *)((long)local_98 + lVar13);
              lVar13 = lVar13 + 4;
              *puVar15 = *(uint *)((ulong)*puVar15 * 0x30 + local_88 + 0x28);
            } while (iVar2 < (int)local_90);
          }
        }
        uVar7 = *(uint *)(param_4 + 8);
        iVar2 = *local_98;
        if (uVar7 == (*(uint *)(param_4 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,4);
          uVar7 = *(uint *)(param_4 + 8);
        }
        *(int *)(*(long *)param_4 + (long)(int)uVar7 * 4) = iVar2;
        *(int *)(param_4 + 8) = *(int *)(param_4 + 8) + 1;
        if (1 < (int)local_90) {
          lVar13 = 4;
          iVar10 = 1;
          do {
            iVar10 = iVar10 + 1;
            *(undefined4 *)(*(long *)param_5 + (long)iVar2 * 4) =
                 *(undefined4 *)((long)local_98 + lVar13);
            iVar2 = *(int *)((long)local_98 + lVar13);
            lVar13 = lVar13 + 4;
          } while (iVar10 < (int)local_90);
        }
        uVar7 = uVar12 + 1;
        if (local_60 <= (int)uVar7) goto LAB_013b29c2;
        uVar12 = uVar7;
        if (uVar7 == local_68[(long)(int)uVar7 * 5 + 2]) {
          do {
            uVar12 = uVar7 + 1;
            if (local_60 <= (int)uVar12) goto LAB_013b29c2;
            uVar7 = local_68[(long)(int)uVar12 * 5 + 2];
          } while (uVar7 == uVar12);
        }
        if (uVar12 == 0) goto LAB_013b29c2;
        lVar13 = (long)(int)uVar12;
      } while( true );
    }
    uVar7 = 1;
    do {
      uVar12 = uVar7 + 1;
      if (local_60 <= (int)uVar12) goto LAB_013b23e2;
      lVar13 = (long)(int)uVar12;
      uVar7 = local_68[lVar13 * 5 + 2];
    } while (uVar7 == uVar12);
    if (uVar12 != 0) goto LAB_013b2818;
  }
LAB_013b23e2:
  local_90 = 0;
LAB_013b23ea:
  local_8c = 0x80000000;
  local_98 = (int *)0x0;
  local_60 = 0;
  if (-1 < local_5c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_68,local_5c * 0x14);
  }
  local_5c = 0x80000000;
  local_68 = (uint *)0x0;
  local_80 = 0;
  if (-1 < local_7c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_88,local_7c * 0x30);
  }
  return;
LAB_013b29c2:
  local_90 = 0;
  if (-1 < (int)local_8c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_98,local_8c * 4);
  }
  goto LAB_013b23ea;
}

