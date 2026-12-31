// hkcdPlanarSolid::buildTree2D(hkcdPlanarGeometry&, hkPseudoRandomGenerator&, hkArray<hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, hkContainerHeapAllocator>&, hkArray<hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator> const&, hkcdPlanarEntityDebugger*)  Linux 0x114daf0

/* hkcdPlanarSolid::buildTree2D(hkcdPlanarGeometry&, hkPseudoRandomGenerator&,
   hkArray<hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,
   hkContainerHeapAllocator>&, hkArray<hkHandle<unsigned int, 0u,
   hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator> const&,
   hkcdPlanarEntityDebugger*) */

void hkcdPlanarSolid::buildTree2D
               (hkcdPlanarGeometry *param_1,hkPseudoRandomGenerator *param_2,hkArray *param_3,
               hkArray *param_4,hkcdPlanarEntityDebugger *param_5)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 *puVar16;
  ulong uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  long lVar22;
  ulong uVar23;
  int local_114;
  int local_110;
  int local_e0;
  uint local_dc;
  undefined4 local_c8 [4];
  ulong local_b8;
  uint local_b0;
  uint local_ac;
  ulong local_a8;
  uint local_a0;
  uint local_9c;
  ulong local_98;
  uint local_90;
  uint local_8c;
  ulong local_88;
  uint local_80;
  uint local_7c;
  long local_78;
  int local_70;
  uint local_6c;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 local_58;
  int local_54;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  
  iVar6 = *(int *)(param_5 + 8);
  iVar15 = *(int *)(param_4 + 8);
  local_b8 = 0;
  local_b0 = 0;
  local_ac = 0x80000000;
  if (iVar6 < 1) {
    local_a8 = 0;
    local_a0 = 0;
    local_9c = 0x80000000;
  }
  else {
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_b8,iVar6,4)
    ;
    local_a8 = 0;
    local_a0 = 0;
    local_9c = 0x80000000;
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_a8,iVar6,4)
    ;
  }
  local_98 = 0;
  local_90 = 0;
  local_8c = 0x80000000;
  if (iVar15 < 1) {
    local_88 = 0;
    local_80 = 0;
    local_7c = 0x80000000;
  }
  else {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_98,iVar15,4);
    local_88 = 0;
    local_80 = 0;
    local_7c = 0x80000000;
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_88,iVar15,4);
  }
  local_68 = *(undefined8 *)param_4;
  local_78 = 0;
  local_70 = 0;
  local_6c = 0x80000000;
  local_60 = *(undefined8 *)param_5;
  local_48 = 0xffffffff;
  local_4c = 0;
  local_54 = iVar15;
  local_50 = iVar6;
  hkcdBspImpl::Stack::push((Stack *)&local_78,(StackEntry *)&local_68);
  lVar8 = local_78;
joined_r0x0114dc9b:
  do {
    local_78 = lVar8;
    if (local_70 == 0) {
      local_70 = 0;
      if (-1 < (int)local_6c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,lVar8,local_6c * 4);
      }
      local_78 = 0;
      local_6c = 0x80000000;
      local_80 = 0;
      if (-1 < (int)local_7c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_88,local_7c * 4);
      }
      local_88 = 0;
      local_7c = 0x80000000;
      local_90 = 0;
      if (-1 < (int)local_8c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_98,local_8c * 4);
      }
      local_98 = 0;
      local_8c = 0x80000000;
      local_a0 = 0;
      if (-1 < (int)local_9c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_a8,local_9c * 4);
      }
      local_a8 = 0;
      local_9c = 0x80000000;
      local_b0 = 0;
      if (-1 < (int)local_ac) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_b8,local_ac * 4);
      }
      return;
    }
    uVar7 = *(uint *)(lVar8 + (long)(local_70 + -2) * 4);
    iVar15 = *(int *)(lVar8 + (long)(local_70 + -1) * 4);
    uVar18 = uVar7 & 0x7fffffff;
    uVar20 = *(uint *)(lVar8 + (long)(local_70 + -3) * 4);
    puVar14 = (undefined4 *)(lVar8 + (long)(int)((local_70 - uVar18) + -4) * 4);
    iVar6 = ((local_70 - uVar18) - uVar20) + -4;
    uVar17 = lVar8 + (long)iVar6 * 4;
    if ((int)(local_6c & 0x3fffffff) < iVar6) {
      iVar19 = (local_6c & 0x3fffffff) * 2;
      if (iVar19 <= iVar6) {
        iVar19 = iVar6;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_78,iVar19,4);
    }
    local_110 = 5;
    local_dc = 0xffffffff;
    local_e0 = -0x7fffffff;
    local_70 = iVar6;
    do {
      uVar4 = *(int *)(param_3 + 4) * 0x19660d + 0x3c6ef35f;
      *(uint *)(param_3 + 4) = uVar4;
      uVar4 = uVar4 % uVar20;
      uVar2 = *(undefined4 *)(uVar17 + (long)(int)uVar4 * 4);
      if (uVar18 == 0) {
        local_114 = 0;
      }
      else {
        iVar19 = 0;
        local_114 = 0;
        uVar21 = 0;
        puVar16 = puVar14;
LAB_0114ddd1:
        do {
          if (uVar4 != uVar21) {
            iVar5 = hkcdPlanarGeometry::approxClassify((hkcdPlanarGeometry *)param_2,*puVar16,uVar2)
            ;
            if (iVar5 == 1) {
              local_114 = local_114 + 1;
              uVar21 = uVar21 + 1;
              puVar16 = puVar16 + 1;
              if (uVar21 == uVar18) break;
              goto LAB_0114ddd1;
            }
            iVar19 = iVar19 + (uint)(iVar5 == 3);
          }
          uVar21 = uVar21 + 1;
          puVar16 = puVar16 + 1;
        } while (uVar21 != uVar18);
        local_114 = local_114 + iVar19 * -8;
      }
      if (local_e0 < local_114) {
        local_e0 = local_114;
        local_dc = uVar4;
      }
      local_110 = local_110 + -1;
    } while (local_110 != 0);
    iVar5 = local_dc + 1;
    iVar19 = *(int *)(uVar17 + (long)(int)local_dc * 4);
    if (iVar5 < (int)uVar20) {
      uVar23 = lVar8 + ((long)(int)local_dc + (long)iVar6) * 4;
      uVar21 = (uVar20 - local_dc) - 1;
      uVar4 = uVar21 >> 2;
      if ((uVar23 + 0x14 <= uVar23 && 0xb < uVar21) && (uVar4 != 0)) {
        lVar8 = 0;
        uVar11 = 0;
        do {
          puVar1 = (undefined8 *)(uVar23 + 4 + lVar8);
          uVar3 = puVar1[1];
          uVar11 = uVar11 + 1;
          *(undefined8 *)(uVar23 + lVar8) = *puVar1;
          ((undefined8 *)(uVar23 + lVar8))[1] = uVar3;
          lVar8 = lVar8 + 0x10;
        } while (uVar11 < uVar4);
        iVar5 = iVar5 + uVar4 * 4;
        if (uVar21 == uVar4 * 4) goto LAB_0114dee0;
      }
      puVar16 = (undefined4 *)(uVar17 + (long)iVar5 * 4);
      do {
        iVar5 = iVar5 + 1;
        puVar16[-1] = *puVar16;
        puVar16 = puVar16 + 1;
      } while (iVar5 < (int)uVar20);
    }
LAB_0114dee0:
    local_b0 = 0;
    local_a0 = 0;
    uVar20 = uVar20 - 1;
    if (uVar18 != 0) {
      puVar16 = puVar14 + (ulong)(uVar18 - 1) + 1;
      do {
        while( true ) {
          uVar2 = *puVar14;
          iVar6 = hkcdPlanarGeometry::classify((hkcdPlanarGeometry *)param_2,uVar2,iVar19);
          if (iVar6 != 2) break;
          if (local_a0 == (local_9c & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_a8,4);
          }
          puVar14 = puVar14 + 1;
          *(undefined4 *)(local_a8 + (long)(int)local_a0 * 4) = uVar2;
          local_a0 = local_a0 + 1;
          if (puVar14 == puVar16) goto LAB_0114df81;
        }
        if (iVar6 == 3) {
          hkcdPlanarGeometry::split((hkcdPlanarGeometry *)param_2,uVar2,iVar19,local_c8,&local_68);
          if (local_a0 == (local_9c & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_a8,4);
          }
          *(undefined4 *)(local_a8 + (long)(int)local_a0 * 4) = local_c8[0];
          local_a0 = local_a0 + 1;
          if (local_b0 == (local_ac & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_b8,4);
          }
          *(undefined4 *)(local_b8 + (long)(int)local_b0 * 4) = (undefined4)local_68;
          local_b0 = local_b0 + 1;
        }
        else if (iVar6 == 1) {
          if (local_b0 == (local_ac & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_b8,4);
          }
          *(undefined4 *)(local_b8 + (long)(int)local_b0 * 4) = uVar2;
          local_b0 = local_b0 + 1;
        }
        puVar14 = puVar14 + 1;
      } while (puVar14 != puVar16);
    }
LAB_0114df81:
    lVar8 = *(long *)(param_1 + 0x18);
    iVar6 = *(int *)(lVar8 + 0x30);
    if (iVar6 == -1) {
      uVar18 = *(uint *)(lVar8 + 0x18);
      if (uVar18 == (*(uint *)(lVar8 + 0x1c) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar8 + 0x10),
                   0x28);
        uVar18 = *(uint *)(lVar8 + 0x18);
      }
      puVar14 = (undefined4 *)(*(long *)(lVar8 + 0x10) + (long)(int)uVar18 * 0x28);
      *puVar14 = 0xffffffff;
      *(undefined2 *)(puVar14 + 9) = 0xf;
      *(undefined2 *)((long)puVar14 + 0x26) = 0;
      iVar6 = *(int *)(lVar8 + 0x18);
      *(int *)(lVar8 + 0x18) = iVar6 + 1;
      *(undefined4 *)(*(long *)(lVar8 + 0x10) + 0xc + (long)iVar6 * 0x28) = 0xffffffff;
      iVar6 = *(int *)(lVar8 + 0x18) + -1;
      lVar22 = (long)iVar6 * 0x28;
    }
    else {
      lVar22 = (long)iVar6 * 0x28;
      lVar9 = *(long *)(lVar8 + 0x10) + lVar22;
      *(undefined4 *)(lVar8 + 0x30) = *(undefined4 *)(lVar9 + 0xc);
      *(undefined4 *)(lVar9 + 0xc) = 0xffffffff;
    }
    piVar10 = (int *)(*(long *)(*(long *)(param_1 + 0x18) + 0x10) + lVar22);
    piVar10[1] = -1;
    piVar10[2] = -1;
    *(undefined2 *)(piVar10 + 9) = 0;
    piVar10[4] = iVar19;
    *piVar10 = iVar15;
    if (iVar15 == -1) {
      *(int *)(param_1 + 0x28) = iVar6;
    }
    else {
      lVar8 = *(long *)(*(long *)(param_1 + 0x18) + 0x10) + (long)iVar15 * 0x28;
      if ((int)uVar7 < 0) {
        *(int *)(lVar8 + 4) = iVar6;
      }
      else {
        *(int *)(lVar8 + 8) = iVar6;
      }
    }
    local_80 = 0;
    if (local_a0 != 0) {
      if ((int)(local_7c & 0x3fffffff) < (int)uVar20) {
        uVar7 = (local_7c & 0x3fffffff) * 2;
        if ((int)uVar7 <= (int)uVar20) {
          uVar7 = uVar20;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_88,uVar7,4);
        uVar23 = local_88 + (long)(int)local_80 * 4;
LAB_0114ea4a:
        uVar18 = uVar20 >> 2;
        uVar7 = uVar18 * 4;
        if ((uVar17 < uVar23 + 0x10 && uVar23 < uVar17 + 0x10 || uVar20 < 0xc) || (uVar18 == 0)) {
          uVar7 = 0;
        }
        else {
          lVar8 = 0;
          uVar4 = 0;
          do {
            uVar3 = ((undefined8 *)(uVar17 + lVar8))[1];
            uVar4 = uVar4 + 1;
            *(undefined8 *)(uVar23 + lVar8) = *(undefined8 *)(uVar17 + lVar8);
            ((undefined8 *)(uVar23 + lVar8))[1] = uVar3;
            lVar8 = lVar8 + 0x10;
          } while (uVar4 < uVar18);
          if (uVar20 == uVar7) goto LAB_0114eae4;
        }
        puVar16 = (undefined4 *)(uVar23 + (long)(int)uVar7 * 4);
        puVar14 = (undefined4 *)(uVar17 + (long)(int)uVar7 * 4);
        do {
          uVar2 = *puVar14;
          uVar7 = uVar7 + 1;
          puVar14 = puVar14 + 1;
          *puVar16 = uVar2;
          puVar16 = puVar16 + 1;
        } while ((int)uVar7 < (int)uVar20);
      }
      else {
        uVar23 = local_88;
        if (0 < (int)uVar20) goto LAB_0114ea4a;
      }
LAB_0114eae4:
      local_80 = uVar20;
    }
    local_90 = 0;
    if (local_b0 != 0) {
      if ((int)(local_8c & 0x3fffffff) < (int)uVar20) {
        uVar7 = (local_8c & 0x3fffffff) * 2;
        if ((int)uVar7 <= (int)uVar20) {
          uVar7 = uVar20;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_98,uVar7,4);
        uVar23 = local_98 + (long)(int)local_90 * 4;
LAB_0114e982:
        uVar18 = uVar20 >> 2;
        uVar7 = uVar18 * 4;
        if ((uVar17 < uVar23 + 0x10 && uVar23 < uVar17 + 0x10 || uVar20 < 0xc) || (uVar18 == 0)) {
          uVar7 = 0;
        }
        else {
          lVar8 = 0;
          uVar4 = 0;
          do {
            uVar3 = ((undefined8 *)(uVar17 + lVar8))[1];
            uVar4 = uVar4 + 1;
            *(undefined8 *)(uVar23 + lVar8) = *(undefined8 *)(uVar17 + lVar8);
            ((undefined8 *)(uVar23 + lVar8))[1] = uVar3;
            lVar8 = lVar8 + 0x10;
          } while (uVar4 < uVar18);
          if (uVar20 == uVar7) goto LAB_0114ea14;
        }
        puVar16 = (undefined4 *)(uVar23 + (long)(int)uVar7 * 4);
        puVar14 = (undefined4 *)(uVar17 + (long)(int)uVar7 * 4);
        do {
          uVar2 = *puVar14;
          uVar7 = uVar7 + 1;
          puVar14 = puVar14 + 1;
          *puVar16 = uVar2;
          puVar16 = puVar16 + 1;
        } while ((int)uVar7 < (int)uVar20);
      }
      else {
        uVar23 = local_98;
        if (0 < (int)uVar20) goto LAB_0114e982;
      }
LAB_0114ea14:
      local_90 = uVar20;
    }
    uVar20 = local_80;
    uVar23 = local_88;
    uVar7 = local_a0;
    uVar17 = local_a8;
    if (local_80 == 0) {
      if (local_a0 == 0) {
        lVar8 = *(long *)(param_1 + 0x18);
        iVar15 = *(int *)(lVar8 + 0x30);
        if (iVar15 == -1) {
          uVar7 = *(uint *)(lVar8 + 0x18);
          if (uVar7 == (*(uint *)(lVar8 + 0x1c) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                       (void *)(lVar8 + 0x10),0x28);
            uVar7 = *(uint *)(lVar8 + 0x18);
          }
          puVar14 = (undefined4 *)(*(long *)(lVar8 + 0x10) + (long)(int)uVar7 * 0x28);
          *puVar14 = 0xffffffff;
          *(undefined2 *)(puVar14 + 9) = 0xf;
          *(undefined2 *)((long)puVar14 + 0x26) = 0;
          iVar15 = *(int *)(lVar8 + 0x18);
          *(int *)(lVar8 + 0x18) = iVar15 + 1;
          *(undefined4 *)(*(long *)(lVar8 + 0x10) + 0xc + (long)iVar15 * 0x28) = 0xffffffff;
          iVar15 = *(int *)(lVar8 + 0x18) + -1;
          lVar9 = (long)iVar15 * 0x28;
        }
        else {
          lVar9 = (long)iVar15 * 0x28;
          lVar12 = *(long *)(lVar8 + 0x10) + lVar9;
          *(undefined4 *)(lVar8 + 0x30) = *(undefined4 *)(lVar12 + 0xc);
          *(undefined4 *)(lVar12 + 0xc) = 0xffffffff;
        }
        piVar10 = (int *)(lVar9 + *(long *)(*(long *)(param_1 + 0x18) + 0x10));
        piVar10[1] = -1;
        piVar10[2] = -1;
        *(undefined2 *)(piVar10 + 9) = 2;
      }
      else {
        lVar8 = *(long *)(param_1 + 0x18);
        iVar15 = *(int *)(lVar8 + 0x30);
        if (iVar15 == -1) {
          if (*(uint *)(lVar8 + 0x18) == (*(uint *)(lVar8 + 0x1c) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                       (void *)(lVar8 + 0x10),0x28);
          }
          puVar14 = (undefined4 *)(*(long *)(lVar8 + 0x10) + (long)*(int *)(lVar8 + 0x18) * 0x28);
          *puVar14 = 0xffffffff;
          *(undefined2 *)(puVar14 + 9) = 0xf;
          *(undefined2 *)((long)puVar14 + 0x26) = 0;
          iVar15 = *(int *)(lVar8 + 0x18);
          *(int *)(lVar8 + 0x18) = iVar15 + 1;
          *(undefined4 *)(*(long *)(lVar8 + 0x10) + 0xc + (long)iVar15 * 0x28) = 0xffffffff;
          iVar15 = *(int *)(lVar8 + 0x18) + -1;
          lVar9 = (long)iVar15 * 0x28;
        }
        else {
          lVar9 = (long)iVar15 * 0x28;
          lVar12 = *(long *)(lVar8 + 0x10) + lVar9;
          *(undefined4 *)(lVar8 + 0x30) = *(undefined4 *)(lVar12 + 0xc);
          *(undefined4 *)(lVar12 + 0xc) = 0xffffffff;
        }
        piVar10 = (int *)(lVar9 + *(long *)(*(long *)(param_1 + 0x18) + 0x10));
        piVar10[1] = -1;
        piVar10[2] = -1;
        *(undefined2 *)(piVar10 + 9) = 1;
      }
      piVar10[4] = 0xfffffff;
      piVar10[5] = -1;
      *piVar10 = iVar6;
      piVar10[8] = 0;
      piVar10[6] = 0;
      piVar10[7] = 0xffffff;
      *(int *)(*(long *)(*(long *)(param_1 + 0x18) + 0x10) + 4 + lVar22) = iVar15;
    }
    else {
      iVar15 = local_a0 + 4 + local_70 + local_80;
      if ((int)(local_6c & 0x3fffffff) < iVar15) {
        iVar19 = (local_6c & 0x3fffffff) * 2;
        if (iVar19 <= iVar15) {
          iVar19 = iVar15;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_78,iVar19,4);
      }
      uVar13 = local_78 + (long)(int)(((iVar15 - uVar7) - uVar20) + -4) * 4;
      if (0 < (int)uVar20) {
        uVar4 = uVar20 >> 2;
        uVar18 = uVar4 * 4;
        if ((uVar23 < uVar13 + 0x10 && uVar13 < uVar23 + 0x10 || uVar20 < 0xc) || (uVar4 == 0)) {
          uVar18 = 0;
        }
        else {
          lVar8 = 0;
          uVar21 = 0;
          do {
            uVar3 = ((undefined8 *)(uVar23 + lVar8))[1];
            uVar21 = uVar21 + 1;
            *(undefined8 *)(uVar13 + lVar8) = *(undefined8 *)(uVar23 + lVar8);
            ((undefined8 *)(uVar13 + lVar8))[1] = uVar3;
            lVar8 = lVar8 + 0x10;
          } while (uVar21 < uVar4);
          uVar23 = uVar23 + (ulong)uVar18 * 4;
          uVar13 = uVar13 + (ulong)uVar18 * 4;
          if (uVar20 == uVar18) goto LAB_0114e86a;
        }
        lVar8 = 0;
        do {
          *(undefined4 *)(uVar13 + lVar8 * 4) = *(undefined4 *)(uVar23 + lVar8 * 4);
          lVar8 = lVar8 + 1;
        } while ((int)(uVar18 + (int)lVar8) < (int)uVar20);
      }
LAB_0114e86a:
      uVar23 = local_78 + (long)(int)((iVar15 - uVar7) + -4) * 4;
      if (0 < (int)uVar7) {
        uVar4 = uVar7 >> 2;
        uVar18 = uVar4 * 4;
        if ((uVar17 < uVar23 + 0x10 && uVar23 < uVar17 + 0x10 || uVar7 < 0xc) || (uVar4 == 0)) {
          uVar18 = 0;
        }
        else {
          lVar8 = 0;
          uVar21 = 0;
          do {
            uVar3 = ((undefined8 *)(uVar17 + lVar8))[1];
            uVar21 = uVar21 + 1;
            *(undefined8 *)(uVar23 + lVar8) = *(undefined8 *)(uVar17 + lVar8);
            ((undefined8 *)(uVar23 + lVar8))[1] = uVar3;
            lVar8 = lVar8 + 0x10;
          } while (uVar21 < uVar4);
          uVar17 = uVar17 + (ulong)uVar18 * 4;
          uVar23 = uVar23 + (ulong)uVar18 * 4;
          if (uVar7 == uVar18) goto LAB_0114e90b;
        }
        lVar8 = 0;
        do {
          *(undefined4 *)(uVar23 + lVar8 * 4) = *(undefined4 *)(uVar17 + lVar8 * 4);
          lVar8 = lVar8 + 1;
        } while ((int)(uVar18 + (int)lVar8) < (int)uVar7);
      }
LAB_0114e90b:
      *(undefined4 *)(local_78 + (long)(iVar15 + -4) * 4) = local_58;
      *(uint *)(local_78 + (long)(iVar15 + -3) * 4) = uVar20;
      *(uint *)(local_78 + (long)(iVar15 + -2) * 4) = uVar7 | 0x80000000;
      *(int *)(local_78 + (long)(iVar15 + -1) * 4) = iVar6;
      local_70 = iVar15;
    }
    uVar20 = local_90;
    uVar23 = local_98;
    uVar7 = local_b0;
    uVar17 = local_b8;
    if (local_90 == 0) {
      if (local_b0 == 0) {
        lVar8 = *(long *)(param_1 + 0x18);
        iVar15 = *(int *)(lVar8 + 0x30);
        if (iVar15 == -1) {
          uVar7 = *(uint *)(lVar8 + 0x18);
          if (uVar7 == (*(uint *)(lVar8 + 0x1c) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                       (void *)(lVar8 + 0x10),0x28);
            uVar7 = *(uint *)(lVar8 + 0x18);
          }
          puVar14 = (undefined4 *)(*(long *)(lVar8 + 0x10) + (long)(int)uVar7 * 0x28);
          *puVar14 = 0xffffffff;
          *(undefined2 *)(puVar14 + 9) = 0xf;
          *(undefined2 *)((long)puVar14 + 0x26) = 0;
          iVar15 = *(int *)(lVar8 + 0x18);
          *(int *)(lVar8 + 0x18) = iVar15 + 1;
          *(undefined4 *)(*(long *)(lVar8 + 0x10) + 0xc + (long)iVar15 * 0x28) = 0xffffffff;
          iVar15 = *(int *)(lVar8 + 0x18) + -1;
          lVar9 = (long)iVar15 * 0x28;
        }
        else {
          lVar9 = (long)iVar15 * 0x28;
          lVar12 = *(long *)(lVar8 + 0x10) + lVar9;
          *(undefined4 *)(lVar8 + 0x30) = *(undefined4 *)(lVar12 + 0xc);
          *(undefined4 *)(lVar12 + 0xc) = 0xffffffff;
        }
        piVar10 = (int *)(lVar9 + *(long *)(*(long *)(param_1 + 0x18) + 0x10));
        piVar10[1] = -1;
        piVar10[2] = -1;
        *(undefined2 *)(piVar10 + 9) = 2;
      }
      else {
        lVar8 = *(long *)(param_1 + 0x18);
        iVar15 = *(int *)(lVar8 + 0x30);
        if (iVar15 == -1) {
          if (*(uint *)(lVar8 + 0x18) == (*(uint *)(lVar8 + 0x1c) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                       (void *)(lVar8 + 0x10),0x28);
          }
          puVar14 = (undefined4 *)(*(long *)(lVar8 + 0x10) + (long)*(int *)(lVar8 + 0x18) * 0x28);
          *puVar14 = 0xffffffff;
          *(undefined2 *)(puVar14 + 9) = 0xf;
          *(undefined2 *)((long)puVar14 + 0x26) = 0;
          iVar15 = *(int *)(lVar8 + 0x18);
          *(int *)(lVar8 + 0x18) = iVar15 + 1;
          *(undefined4 *)(*(long *)(lVar8 + 0x10) + 0xc + (long)iVar15 * 0x28) = 0xffffffff;
          iVar15 = *(int *)(lVar8 + 0x18) + -1;
          lVar9 = (long)iVar15 * 0x28;
        }
        else {
          lVar9 = (long)iVar15 * 0x28;
          lVar12 = *(long *)(lVar8 + 0x10) + lVar9;
          *(undefined4 *)(lVar8 + 0x30) = *(undefined4 *)(lVar12 + 0xc);
          *(undefined4 *)(lVar12 + 0xc) = 0xffffffff;
        }
        piVar10 = (int *)(lVar9 + *(long *)(*(long *)(param_1 + 0x18) + 0x10));
        piVar10[1] = -1;
        piVar10[2] = -1;
        *(undefined2 *)(piVar10 + 9) = 1;
      }
      piVar10[4] = 0xfffffff;
      piVar10[5] = -1;
      *piVar10 = iVar6;
      piVar10[8] = 0;
      piVar10[6] = 0;
      piVar10[7] = 0xffffff;
      *(int *)(*(long *)(*(long *)(param_1 + 0x18) + 0x10) + 8 + lVar22) = iVar15;
      lVar8 = local_78;
      goto joined_r0x0114dc9b;
    }
    iVar15 = local_b0 + 4 + local_70 + local_90;
    if ((int)(local_6c & 0x3fffffff) < iVar15) {
      iVar19 = (local_6c & 0x3fffffff) * 2;
      if (iVar19 <= iVar15) {
        iVar19 = iVar15;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_78,iVar19,4);
    }
    uVar13 = local_78 + (long)(int)(((iVar15 - uVar7) - uVar20) + -4) * 4;
    if (0 < (int)uVar20) {
      uVar4 = uVar20 >> 2;
      uVar18 = uVar4 * 4;
      if ((uVar23 < uVar13 + 0x10 && uVar13 < uVar23 + 0x10 || uVar20 < 0xc) || (uVar4 == 0)) {
        uVar18 = 0;
      }
      else {
        lVar8 = 0;
        uVar21 = 0;
        do {
          uVar3 = ((undefined8 *)(uVar23 + lVar8))[1];
          uVar21 = uVar21 + 1;
          *(undefined8 *)(uVar13 + lVar8) = *(undefined8 *)(uVar23 + lVar8);
          ((undefined8 *)(uVar13 + lVar8))[1] = uVar3;
          lVar8 = lVar8 + 0x10;
        } while (uVar21 < uVar4);
        uVar23 = uVar23 + (ulong)uVar18 * 4;
        uVar13 = uVar13 + (ulong)uVar18 * 4;
        if (uVar20 == uVar18) goto LAB_0114e652;
      }
      lVar8 = 0;
      do {
        *(undefined4 *)(uVar13 + lVar8 * 4) = *(undefined4 *)(uVar23 + lVar8 * 4);
        lVar8 = lVar8 + 1;
      } while ((int)(uVar18 + (int)lVar8) < (int)uVar20);
    }
LAB_0114e652:
    uVar23 = local_78 + (long)(int)((iVar15 - uVar7) + -4) * 4;
    if (0 < (int)uVar7) {
      uVar4 = uVar7 >> 2;
      uVar18 = uVar4 * 4;
      if ((uVar17 < uVar23 + 0x10 && uVar23 < uVar17 + 0x10 || uVar7 < 0xc) || (uVar4 == 0)) {
        uVar18 = 0;
      }
      else {
        lVar8 = 0;
        uVar21 = 0;
        do {
          uVar3 = ((undefined8 *)(uVar17 + lVar8))[1];
          uVar21 = uVar21 + 1;
          *(undefined8 *)(uVar23 + lVar8) = *(undefined8 *)(uVar17 + lVar8);
          ((undefined8 *)(uVar23 + lVar8))[1] = uVar3;
          lVar8 = lVar8 + 0x10;
        } while (uVar21 < uVar4);
        uVar17 = uVar17 + (ulong)uVar18 * 4;
        uVar23 = uVar23 + (ulong)uVar18 * 4;
        if (uVar7 == uVar18) goto LAB_0114e6ea;
      }
      lVar8 = 0;
      do {
        *(undefined4 *)(uVar23 + lVar8 * 4) = *(undefined4 *)(uVar17 + lVar8 * 4);
        lVar8 = lVar8 + 1;
      } while ((int)(uVar18 + (int)lVar8) < (int)uVar7);
    }
LAB_0114e6ea:
    *(undefined4 *)(local_78 + (long)(iVar15 + -4) * 4) = local_58;
    *(uint *)(local_78 + (long)(iVar15 + -3) * 4) = uVar20;
    *(uint *)(local_78 + (long)(iVar15 + -2) * 4) = uVar7;
    *(int *)(local_78 + (long)(iVar15 + -1) * 4) = iVar6;
    lVar8 = local_78;
    local_70 = iVar15;
  } while( true );
}

