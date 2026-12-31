// hkcdPlanarSolid::classifyInsideOrBoundaryPolygons(hkcdPlanarGeometry&, hkArray<hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator> const&, hkArray<hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator>&, hkcdPlanarSolid::ArrayMgr*)  Linux 0x1151e60

/* hkcdPlanarSolid::classifyInsideOrBoundaryPolygons(hkcdPlanarGeometry&, hkArray<hkHandle<unsigned
   int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator>
   const&, hkArray<hkHandle<unsigned int, 0u,
   hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator>&,
   hkcdPlanarSolid::ArrayMgr*) */

void hkcdPlanarSolid::classifyInsideOrBoundaryPolygons
               (hkcdPlanarGeometry *param_1,hkArray *param_2,hkArray *param_3,ArrayMgr *param_4)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  undefined4 *puVar17;
  int *piVar18;
  long lVar19;
  undefined4 *puVar20;
  ulong uVar21;
  long *plVar22;
  ulong uVar23;
  int iVar24;
  long lVar25;
  long lVar26;
  long local_b8;
  hkArrayBase<hkArray<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,hkContainerHeapAllocator>>
  *local_b0;
  int local_a0;
  undefined4 local_98 [4];
  undefined1 local_88 [16];
  long local_78;
  uint local_70;
  uint local_6c;
  ulong local_68;
  uint local_60;
  uint local_5c;
  ulong local_58;
  uint local_50;
  uint local_4c;
  ulong local_48;
  uint local_40;
  uint local_3c;
  
  lVar26 = *(long *)(param_1 + 0x18);
  local_78 = 0;
  local_70 = 0;
  local_6c = 0x80000000;
  iVar24 = *(int *)(lVar26 + 0x18) + -1;
  if (-1 < iVar24) {
    uVar9 = 0xffffffff;
    lVar25 = (long)iVar24 * 0x28;
    uVar15 = 0;
    local_a0 = -1;
    while( true ) {
      piVar18 = (int *)(*(long *)(lVar26 + 0x10) + lVar25);
      if ((short)piVar18[9] == 1) {
        if ((local_6c & 0x3fffffff) == uVar15) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                     (hkArrayBase<hkArray<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,hkContainerHeapAllocator>>
                      *)&local_78,0x10);
          uVar15 = local_70;
        }
        puVar10 = (undefined8 *)((long)(int)uVar15 * 0x10 + local_78);
        *puVar10 = 0;
        *(undefined4 *)(puVar10 + 1) = 0;
        *(undefined4 *)((long)puVar10 + 0xc) = 0x80000000;
        uVar15 = local_70 + 1;
        iVar8 = *piVar18;
        plVar22 = (long *)((long)(int)local_70 * 0x10 + local_78);
        if (iVar8 == -1) {
          iVar14 = 0;
        }
        else {
          iVar14 = 0;
          do {
            iVar14 = iVar14 + 1;
            iVar8 = *(int *)(*(long *)(*(long *)(param_1 + 0x18) + 0x10) + (long)iVar8 * 0x28);
          } while (iVar8 != -1);
        }
        if (local_a0 < iVar14) {
          local_a0 = iVar14;
          uVar9 = local_70;
        }
        uVar7 = *(uint *)((long)plVar22 + 0xc) & 0x3fffffff;
        local_70 = uVar15;
        if ((int)uVar7 < iVar14) {
          iVar8 = uVar7 * 2;
          if (iVar14 < iVar8) {
            iVar14 = iVar8;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar22,iVar14,4);
        }
        iVar14 = *(int *)(*(long *)(*(long *)(param_1 + 0x18) + 0x10) + lVar25);
        iVar8 = iVar24;
        while (iVar2 = iVar14, iVar2 != -1) {
          piVar18 = (int *)(*(long *)(*(long *)(param_1 + 0x18) + 0x10) + (long)iVar2 * 0x28);
          if (piVar18[1] == iVar8) {
            uVar15 = *(uint *)(plVar22 + 1);
            if (uVar15 == (*(uint *)((long)plVar22 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar22,4);
              uVar15 = *(uint *)(plVar22 + 1);
            }
            *(int *)(*plVar22 + (long)(int)uVar15 * 4) = piVar18[4];
            *(int *)(plVar22 + 1) = (int)plVar22[1] + 1;
          }
          else {
            uVar15 = piVar18[4];
            uVar7 = *(uint *)(plVar22 + 1);
            if (uVar7 == (*(uint *)((long)plVar22 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar22,4);
              uVar7 = *(uint *)(plVar22 + 1);
            }
            *(uint *)(*plVar22 + (long)(int)uVar7 * 4) = ~uVar15 & 0x10000000 | uVar15 & 0xefffffff;
            *(int *)(plVar22 + 1) = (int)plVar22[1] + 1;
          }
          iVar8 = iVar2;
          iVar14 = *piVar18;
        }
        uVar15 = local_70;
      }
      if (iVar24 == 0) break;
      iVar24 = iVar24 + -1;
      lVar25 = lVar25 + -0x28;
      lVar26 = *(long *)(param_1 + 0x18);
    }
    if (uVar15 != 0) {
      if (1 < (int)uVar15) {
        lVar26 = 0;
        local_40 = 0;
        local_48 = 0;
        local_3c = 0x80000000;
        puVar10 = (undefined8 *)((long)(int)uVar9 * 0x10 + local_78);
        hkArrayBase<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>>
        ::_append((hkArrayBase<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>>
                   *)&local_48,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                  (hkHandle *)*puVar10,*(int *)(puVar10 + 1));
        do {
          if (uVar9 != (uint)lVar26) {
            plVar22 = (long *)(lVar26 * 0x10 + local_78);
            iVar24 = (int)plVar22[1];
            iVar8 = iVar24 + -1;
            if ((iVar8 < 0) || ((int)local_40 < 1)) {
LAB_01152a04:
              iVar14 = 0;
            }
            else {
              lVar19 = (long)iVar8;
              lVar25 = *plVar22;
              if (*(int *)(lVar25 + lVar19 * 4) != *(int *)(local_48 + lVar19 * 4))
              goto LAB_01152a04;
              lVar19 = lVar19 * 4 + -4;
              iVar14 = 0;
              piVar18 = (int *)(lVar25 + lVar19);
              piVar16 = (int *)(lVar19 + local_48);
              do {
                iVar8 = iVar8 + -1;
                iVar14 = iVar14 + 1;
                if (((int)((iVar8 + local_40) - iVar24) < 0) || (iVar8 < 0)) break;
                iVar2 = *piVar18;
                piVar18 = piVar18 + -1;
                iVar3 = *piVar16;
                piVar16 = piVar16 + -1;
              } while (iVar2 == iVar3);
              if ((int)(local_3c & 0x3fffffff) < iVar14) {
                iVar24 = (local_3c & 0x3fffffff) * 2;
                if (iVar24 <= iVar14) {
                  iVar24 = iVar14;
                }
                hkArrayUtil::_reserve
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,iVar24,
                           4);
              }
            }
            local_40 = iVar14;
          }
          lVar26 = lVar26 + 1;
        } while ((int)lVar26 < (int)uVar15);
        hkArrayBase<hkArray<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,hkContainerHeapAllocator>>
        ::_pushBack((hkArrayBase<hkArray<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,hkContainerHeapAllocator>>
                     *)&local_78,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                    (hkArray *)&local_48);
        local_40 = 0;
        if (-1 < (int)local_3c) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_48,local_3c * 4);
        }
      }
      uVar15 = 0;
      local_60 = 0;
      local_68 = 0;
      local_5c = 0x80000000;
      local_58 = 0;
      *(undefined4 *)(param_4 + 8) = 0;
      local_50 = 0;
      iVar24 = *(int *)(param_3 + 8);
      local_4c = 0x80000000;
      local_48 = 0;
      local_40 = 0;
      local_3c = 0x80000000;
      iVar8 = iVar24 * 2;
      if ((int)(*(uint *)(param_4 + 0xc) & 0x3fffffff) < iVar8) {
        iVar24 = (*(uint *)(param_4 + 0xc) & 0x3fffffff) * 2;
        if (iVar8 <= iVar24) {
          iVar8 = iVar24;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,iVar8,4);
        iVar24 = *(int *)(param_3 + 8);
        iVar8 = iVar24 * 2;
        uVar15 = local_3c & 0x3fffffff;
      }
      if ((int)uVar15 < iVar8) {
        iVar24 = uVar15 * 2;
        if ((int)(uVar15 * 2) < iVar8) {
          iVar24 = iVar8;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,iVar24,4);
        iVar24 = *(int *)(param_3 + 8);
      }
      hkArrayBase<hkHandle<unsigned_int,0u,hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>>
      ::_append((hkArrayBase<hkHandle<unsigned_int,0u,hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>>
                 *)&local_58,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                *(hkHandle **)param_3,iVar24);
      local_a0 = local_70 - 1;
      if (local_a0 < 0) {
LAB_011527e9:
        local_40 = 0;
        if (-1 < (int)local_3c) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_48,local_3c * 4);
        }
        local_48 = 0;
        local_3c = 0x80000000;
        local_50 = 0;
        if (-1 < (int)local_4c) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_58,local_4c * 4);
        }
        local_58 = 0;
        local_4c = 0x80000000;
        local_60 = 0;
        if (-1 < (int)local_5c) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_68,local_5c * 4);
        }
        local_68 = 0;
        local_5c = 0x80000000;
        hkArrayBase<hkArray<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,hkContainerHeapAllocator>>
        ::_clearAndDeallocate
                  ((hkArrayBase<hkArray<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,hkContainerHeapAllocator>>
                    *)&local_78,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
        return;
      }
      local_b8 = (long)local_a0 * 0x10;
      plVar22 = (long *)(local_78 + local_b8);
LAB_01152316:
      do {
        local_b8 = local_b8 + -0x10;
        uVar23 = (ulong)local_50;
        uVar15 = (int)plVar22[1] - 1;
        if (-1 < (int)uVar15) {
          lVar26 = (long)(int)uVar15 * 4;
LAB_01152340:
          uVar9 = (int)uVar23 - 1;
          if (-1 < (int)uVar9) {
            lVar25 = (long)(int)uVar9 * 4;
            do {
              uVar4 = *(undefined4 *)(local_58 + lVar25);
              iVar24 = hkcdPlanarGeometry::classify
                                 ((hkcdPlanarGeometry *)param_2,uVar4,
                                  *(undefined4 *)(*plVar22 + lVar26));
              if (iVar24 == 2) {
LAB_0115236d:
                if (local_40 == (local_3c & 0x3fffffff)) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,4);
                }
                *(undefined4 *)(local_48 + (long)(int)local_40 * 4) = uVar4;
                local_40 = local_40 + 1;
              }
              else if (iVar24 == 3) {
                hkcdPlanarGeometry::split
                          ((hkcdPlanarGeometry *)param_2,uVar4,*(undefined4 *)(*plVar22 + lVar26),
                           local_98,local_88);
                if (local_40 == (local_3c & 0x3fffffff)) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,4);
                }
                *(undefined4 *)(local_48 + (long)(int)local_40 * 4) = local_98[0];
                local_40 = local_40 + 1;
              }
              else if (iVar24 != 1) goto LAB_0115236d;
              if (lVar25 == ((long)(int)uVar9 - (ulong)uVar9) * 4) goto LAB_0115242c;
              lVar25 = lVar25 + -4;
            } while( true );
          }
          uVar11 = local_58;
          goto LAB_01152434;
        }
LAB_01152492:
        uVar11 = local_58;
        uVar15 = (uint)uVar23;
        if (local_70 - 1 == local_a0) {
          if (local_70 == 1) {
            lVar26 = (long)*(int *)(param_4 + 8);
            iVar24 = *(int *)(param_4 + 8) + uVar15;
            uVar9 = *(uint *)(param_4 + 0xc) & 0x3fffffff;
            if ((int)uVar9 < iVar24) goto LAB_011528f8;
            goto LAB_011524c0;
          }
          uVar9 = local_60 + uVar15;
          if ((int)(local_5c & 0x3fffffff) < (int)uVar9) {
            uVar7 = (local_5c & 0x3fffffff) * 2;
            if ((int)uVar7 <= (int)uVar9) {
              uVar7 = uVar9;
            }
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_68,uVar7,4);
          }
          uVar1 = local_68 + (long)(int)local_60 * 4;
          uVar6 = local_68;
          uVar21 = local_58;
          if (0 < (int)uVar15) {
            uVar7 = (uint)(uVar23 >> 2);
            uVar12 = uVar7 * 4;
            if ((uVar11 < uVar1 + 0x10 && uVar1 < uVar11 + 0x10 || uVar15 < 0xc) || (uVar7 == 0)) {
              uVar12 = 0;
            }
            else {
              lVar26 = 0;
              uVar13 = 0;
              do {
                uVar5 = ((undefined8 *)(uVar11 + lVar26))[1];
                uVar13 = uVar13 + 1;
                *(undefined8 *)(uVar1 + lVar26) = *(undefined8 *)(uVar11 + lVar26);
                ((undefined8 *)(uVar1 + lVar26))[1] = uVar5;
                lVar26 = lVar26 + 0x10;
              } while (uVar13 < uVar7);
              if (uVar15 == uVar12) goto joined_r0x011527e3;
            }
            puVar20 = (undefined4 *)(uVar11 + (long)(int)uVar12 * 4);
            puVar17 = (undefined4 *)(uVar1 + (long)(int)uVar12 * 4);
            do {
              uVar4 = *puVar20;
              uVar12 = uVar12 + 1;
              puVar20 = puVar20 + 1;
              *puVar17 = uVar4;
              puVar17 = puVar17 + 1;
            } while ((int)uVar12 < (int)uVar15);
          }
        }
        else {
          lVar26 = (long)*(int *)(param_4 + 8);
          iVar24 = *(int *)(param_4 + 8) + uVar15;
          uVar9 = *(uint *)(param_4 + 0xc) & 0x3fffffff;
          if ((int)uVar9 < iVar24) {
LAB_011528f8:
            iVar8 = iVar24;
            if (iVar24 <= (int)(uVar9 * 2)) {
              iVar8 = uVar9 * 2;
            }
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,iVar8,4);
            lVar26 = (long)*(int *)(param_4 + 8);
          }
LAB_011524c0:
          uVar23 = *(long *)param_4 + lVar26 * 4;
          if (0 < (int)uVar15) {
            uVar7 = uVar15 >> 2;
            uVar9 = uVar7 * 4;
            if ((uVar11 < uVar23 + 0x10 && uVar23 < uVar11 + 0x10 || uVar15 < 0xc) || (uVar7 == 0))
            {
              uVar9 = 0;
            }
            else {
              lVar26 = 0;
              uVar12 = 0;
              do {
                uVar5 = ((undefined8 *)(uVar11 + lVar26))[1];
                uVar12 = uVar12 + 1;
                *(undefined8 *)(uVar23 + lVar26) = *(undefined8 *)(uVar11 + lVar26);
                ((undefined8 *)(uVar23 + lVar26))[1] = uVar5;
                lVar26 = lVar26 + 0x10;
              } while (uVar12 < uVar7);
              if (uVar15 == uVar9) goto LAB_0115255a;
            }
            puVar20 = (undefined4 *)(uVar11 + (long)(int)uVar9 * 4);
            puVar17 = (undefined4 *)(uVar23 + (long)(int)uVar9 * 4);
            do {
              uVar4 = *puVar20;
              uVar9 = uVar9 + 1;
              puVar20 = puVar20 + 1;
              *puVar17 = uVar4;
              puVar17 = puVar17 + 1;
            } while ((int)uVar9 < (int)uVar15);
          }
LAB_0115255a:
          *(int *)(param_4 + 8) = iVar24;
          uVar9 = local_60;
          uVar6 = local_68;
          uVar21 = local_58;
        }
joined_r0x011527e3:
        local_68 = uVar6;
        local_60 = uVar9;
        local_58 = uVar21;
        if (local_a0 == 0) goto LAB_011527e9;
        local_a0 = local_a0 + -1;
        plVar22 = (long *)(local_b8 + local_78);
        if (local_70 - 1 != local_a0) {
          local_50 = 0;
          if ((int)(local_4c & 0x3fffffff) < (int)uVar9) {
            uVar15 = (local_4c & 0x3fffffff) * 2;
            uVar7 = uVar9;
            if ((int)uVar9 <= (int)uVar15) {
              uVar7 = uVar15;
            }
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,uVar7,4);
            uVar21 = local_58 + (long)(int)local_50 * 4;
          }
          else {
            local_50 = uVar9;
            if ((int)uVar9 < 1) goto LAB_01152316;
          }
          uVar7 = uVar9 >> 2;
          uVar15 = uVar7 * 4;
          if ((uVar6 < uVar21 + 0x10 && uVar21 < uVar6 + 0x10 || uVar9 < 0xc) || (uVar7 == 0)) {
            uVar15 = 0;
          }
          else {
            lVar26 = 0;
            uVar12 = 0;
            do {
              uVar5 = ((undefined8 *)(uVar6 + lVar26))[1];
              uVar12 = uVar12 + 1;
              *(undefined8 *)(uVar21 + lVar26) = *(undefined8 *)(uVar6 + lVar26);
              ((undefined8 *)(uVar21 + lVar26))[1] = uVar5;
              lVar26 = lVar26 + 0x10;
            } while (uVar12 < uVar7);
            local_50 = uVar9;
            if (uVar15 == uVar9) goto LAB_01152316;
          }
          puVar17 = (undefined4 *)(uVar6 + (long)(int)uVar15 * 4);
          puVar20 = (undefined4 *)(uVar21 + (long)(int)uVar15 * 4);
          do {
            uVar4 = *puVar17;
            uVar15 = uVar15 + 1;
            puVar17 = puVar17 + 1;
            *puVar20 = uVar4;
            puVar20 = puVar20 + 1;
            local_50 = uVar9;
          } while ((int)uVar15 < (int)uVar9);
        }
      } while( true );
    }
  }
  local_b0 = (hkArrayBase<hkArray<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,hkContainerHeapAllocator>>
              *)&local_78;
  hkArrayBase<hkArray<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,hkContainerHeapAllocator>>
  ::_clearAndDeallocate(local_b0,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  return;
LAB_0115242c:
  uVar11 = local_58;
LAB_01152434:
  uVar9 = local_3c;
  local_50 = local_40;
  lVar26 = lVar26 + -4;
  uVar23 = (ulong)local_40;
  local_40 = 0;
  local_58 = local_48;
  local_3c = local_4c;
  local_4c = uVar9;
  local_48 = uVar11;
  if (lVar26 == ((long)(int)uVar15 - (ulong)uVar15) * 4 + -4) goto LAB_01152492;
  goto LAB_01152340;
}

