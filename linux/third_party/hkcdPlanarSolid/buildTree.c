// hkcdPlanarSolid::buildTree(hkcdPlanarGeometry&, hkPseudoRandomGenerator&, hkArray<hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, hkContainerHeapAllocator>&, hkArray<hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator> const&, bool, hkcdPlanarEntityDebugger*)  Linux 0x114c640

/* hkcdPlanarSolid::buildTree(hkcdPlanarGeometry&, hkPseudoRandomGenerator&,
   hkArray<hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,
   hkContainerHeapAllocator>&, hkArray<hkHandle<unsigned int, 0u,
   hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator> const&,
   bool, hkcdPlanarEntityDebugger*) */

void hkcdPlanarSolid::buildTree
               (hkcdPlanarGeometry *param_1,hkPseudoRandomGenerator *param_2,hkArray *param_3,
               hkArray *param_4,bool param_5,hkcdPlanarEntityDebugger *param_6)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  undefined4 *puVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  ulong uVar18;
  uint uVar19;
  ulong uVar20;
  undefined7 in_register_00000081;
  uint uVar21;
  int iVar22;
  long lVar23;
  int *piVar24;
  uint uVar25;
  int local_12c;
  int local_128;
  int local_f8;
  uint local_f4;
  undefined4 local_d8 [4];
  ulong local_c8;
  uint local_c0;
  uint local_bc;
  ulong local_b8;
  uint local_b0;
  uint local_ac;
  ulong local_a8;
  uint local_a0;
  uint local_9c;
  ulong local_98;
  uint local_90;
  uint local_8c;
  long local_88;
  int local_80;
  int local_7c;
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
  
  iVar22 = *(int *)((undefined8 *)CONCAT71(in_register_00000081,param_5) + 1);
  iVar2 = *(int *)(param_4 + 8);
  local_c8 = 0;
  local_c0 = 0;
  local_bc = 0x80000000;
  if (iVar22 < 1) {
    local_b8 = 0;
    local_b0 = 0;
    local_ac = 0x80000000;
  }
  else {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_c8,iVar22,4);
    local_b8 = 0;
    local_b0 = 0;
    local_ac = 0x80000000;
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_b8,iVar22,4);
  }
  local_a8 = 0;
  local_a0 = 0;
  local_9c = 0x80000000;
  if (iVar2 < 1) {
    local_98 = 0;
    local_90 = 0;
    local_8c = 0x80000000;
    local_88 = 0;
    local_80 = 0;
    local_7c = -0x80000000;
  }
  else {
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_a8,iVar2,4)
    ;
    local_98 = 0;
    local_90 = 0;
    local_8c = 0x80000000;
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_98,iVar2,4)
    ;
    local_88 = 0;
    local_80 = 0;
    local_7c = -0x80000000;
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_88,iVar2,4)
    ;
  }
  local_68 = *(undefined8 *)param_4;
  local_78 = 0;
  local_70 = 0;
  local_6c = 0x80000000;
  local_60 = *(undefined8 *)CONCAT71(in_register_00000081,param_5);
  local_48 = 0xffffffff;
  local_4c = 0;
  local_54 = iVar2;
  local_50 = iVar22;
  hkcdBspImpl::Stack::push((Stack *)&local_78,(StackEntry *)&local_68);
  lVar7 = local_78;
joined_r0x0114c83d:
  do {
    local_78 = lVar7;
    if (local_70 == 0) {
      local_70 = 0;
      if (-1 < (int)local_6c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,lVar7,local_6c * 4);
      }
      local_78 = 0;
      local_6c = 0x80000000;
      local_80 = 0;
      if (-1 < local_7c) {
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
      local_b8 = 0;
      local_ac = 0x80000000;
      local_c0 = 0;
      if (-1 < (int)local_bc) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_c8,local_bc * 4);
      }
      return;
    }
    uVar17 = *(uint *)(lVar7 + (long)(local_70 + -2) * 4);
    iVar16 = *(int *)(lVar7 + (long)(local_70 + -1) * 4);
    uVar19 = uVar17 & 0x7fffffff;
    uVar15 = *(uint *)(lVar7 + (long)(local_70 + -3) * 4);
    piVar10 = (int *)(lVar7 + (long)(int)((local_70 - uVar19) + -4) * 4);
    iVar22 = ((local_70 - uVar19) - uVar15) + -4;
    lVar11 = lVar7 + (long)iVar22 * 4;
    if ((int)(local_6c & 0x3fffffff) < iVar22) {
      iVar14 = (local_6c & 0x3fffffff) * 2;
      if (iVar14 <= iVar22) {
        iVar14 = iVar22;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_78,iVar14,4);
    }
    local_128 = 5;
    local_f4 = 0xffffffff;
    local_f8 = -0x7fffffff;
    local_70 = iVar22;
    do {
      uVar5 = *(int *)(param_3 + 4) * 0x19660d + 0x3c6ef35f;
      *(uint *)(param_3 + 4) = uVar5;
      uVar5 = uVar5 % uVar15;
      uVar3 = *(undefined4 *)(lVar11 + (long)(int)uVar5 * 4);
      if (uVar19 == 0) {
        local_12c = 0;
      }
      else {
        iVar14 = 0;
        local_12c = 0;
        uVar25 = 0;
        piVar24 = piVar10;
LAB_0114c979:
        do {
          if (uVar5 != uVar25) {
            iVar6 = hkcdPlanarGeometry::approxClassify((hkcdPlanarGeometry *)param_2,*piVar24,uVar3)
            ;
            if (iVar6 == 1) {
              local_12c = local_12c + 1;
              uVar25 = uVar25 + 1;
              piVar24 = piVar24 + 1;
              if (uVar25 == uVar19) break;
              goto LAB_0114c979;
            }
            iVar14 = iVar14 + (uint)(iVar6 == 3);
          }
          uVar25 = uVar25 + 1;
          piVar24 = piVar24 + 1;
        } while (uVar25 != uVar19);
        local_12c = local_12c + iVar14 * -8;
      }
      if (local_f8 < local_12c) {
        local_f8 = local_12c;
        local_f4 = uVar5;
      }
      local_128 = local_128 + -1;
    } while (local_128 != 0);
    iVar14 = local_f4 + 1;
    uVar5 = *(uint *)(lVar11 + (long)(int)local_f4 * 4);
    if (iVar14 < (int)uVar15) {
      uVar18 = lVar7 + ((long)(int)local_f4 + (long)iVar22) * 4;
      uVar21 = (uVar15 - local_f4) - 1;
      uVar25 = uVar21 >> 2;
      if ((uVar18 + 0x14 <= uVar18 && 0xb < uVar21) && (uVar25 != 0)) {
        lVar7 = 0;
        uVar12 = 0;
        do {
          puVar1 = (undefined8 *)(uVar18 + 4 + lVar7);
          uVar4 = puVar1[1];
          uVar12 = uVar12 + 1;
          *(undefined8 *)(uVar18 + lVar7) = *puVar1;
          ((undefined8 *)(uVar18 + lVar7))[1] = uVar4;
          lVar7 = lVar7 + 0x10;
        } while (uVar12 < uVar25);
        iVar14 = iVar14 + uVar25 * 4;
        if (uVar21 == uVar25 * 4) goto LAB_0114ca80;
      }
      puVar8 = (undefined4 *)(lVar11 + (long)iVar14 * 4);
      do {
        iVar14 = iVar14 + 1;
        puVar8[-1] = *puVar8;
        puVar8 = puVar8 + 1;
      } while (iVar14 < (int)uVar15);
    }
LAB_0114ca80:
    iVar22 = 0;
    local_c0 = 0;
    local_b0 = 0;
    if (uVar19 != 0) {
      iVar22 = 0;
      piVar24 = piVar10 + (ulong)(uVar19 - 1) + 1;
      do {
        while( true ) {
          iVar14 = *piVar10;
          iVar6 = hkcdPlanarGeometry::classify((hkcdPlanarGeometry *)param_2,iVar14,uVar5);
          if (iVar6 != 2) break;
          if (local_b0 == (local_ac & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_b8,4);
          }
          piVar10 = piVar10 + 1;
          *(int *)(local_b8 + (long)(int)local_b0 * 4) = iVar14;
          local_b0 = local_b0 + 1;
          if (piVar10 == piVar24) goto LAB_0114cb4f;
        }
        if (iVar6 == 3) {
          hkcdPlanarGeometry::split((hkcdPlanarGeometry *)param_2,iVar14,uVar5,local_d8,&local_68);
          if (local_b0 == (local_ac & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_b8,4);
          }
          *(undefined4 *)(local_b8 + (long)(int)local_b0 * 4) = local_d8[0];
          local_b0 = local_b0 + 1;
          if (local_c0 == (local_bc & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_c8,4);
          }
          *(undefined4 *)(local_c8 + (long)(int)local_c0 * 4) = (undefined4)local_68;
          local_c0 = local_c0 + 1;
        }
        else if (iVar6 == 1) {
          if (local_c0 == (local_bc & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_c8,4);
          }
          *(int *)(local_c8 + (long)(int)local_c0 * 4) = iVar14;
          local_c0 = local_c0 + 1;
        }
        else {
          iVar22 = iVar22 + (uint)((*(uint *)(*(long *)(*(long *)(param_2 + 0x20) + 0x10) + 8 +
                                             (long)iVar14 * 4) & 0x1fffffff) == uVar5);
        }
        piVar10 = piVar10 + 1;
      } while (piVar10 != piVar24);
    }
LAB_0114cb4f:
    lVar7 = *(long *)(param_1 + 0x18);
    local_12c = *(int *)(lVar7 + 0x30);
    if (local_12c == -1) {
      uVar19 = *(uint *)(lVar7 + 0x18);
      if (uVar19 == (*(uint *)(lVar7 + 0x1c) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar7 + 0x10),
                   0x28);
        uVar19 = *(uint *)(lVar7 + 0x18);
      }
      puVar8 = (undefined4 *)(*(long *)(lVar7 + 0x10) + (long)(int)uVar19 * 0x28);
      *puVar8 = 0xffffffff;
      *(undefined2 *)(puVar8 + 9) = 0xf;
      *(undefined2 *)((long)puVar8 + 0x26) = 0;
      iVar14 = *(int *)(lVar7 + 0x18);
      *(int *)(lVar7 + 0x18) = iVar14 + 1;
      *(undefined4 *)(*(long *)(lVar7 + 0x10) + 0xc + (long)iVar14 * 0x28) = 0xffffffff;
      local_12c = *(int *)(lVar7 + 0x18) + -1;
      lVar23 = (long)local_12c * 0x28;
    }
    else {
      lVar23 = (long)local_12c * 0x28;
      lVar9 = *(long *)(lVar7 + 0x10) + lVar23;
      *(undefined4 *)(lVar7 + 0x30) = *(undefined4 *)(lVar9 + 0xc);
      *(undefined4 *)(lVar9 + 0xc) = 0xffffffff;
    }
    piVar10 = (int *)(*(long *)(*(long *)(param_1 + 0x18) + 0x10) + lVar23);
    piVar10[1] = -1;
    piVar10[2] = -1;
    *(undefined2 *)(piVar10 + 9) = 0;
    piVar10[4] = uVar5;
    *piVar10 = iVar16;
    if (iVar16 == -1) {
      *(int *)(param_1 + 0x28) = local_12c;
LAB_0114cbe4:
      if (local_b0 == 0) goto LAB_0114cbf3;
LAB_0114cfe8:
      local_80 = 0;
      hkcdPlanarGeometry::getAllPolygonsPlanes
                ((hkcdPlanarGeometry *)param_2,(hkArray *)&local_b8,(hkArray *)&local_88,
                 SUB81(param_6,0),true);
      if ((int)(local_8c & 0x3fffffff) < iVar2) {
        iVar16 = (local_8c & 0x3fffffff) * 2;
        iVar14 = iVar2;
        if (iVar2 < iVar16) {
          iVar14 = iVar16;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_98,iVar14,4);
      }
      uVar17 = 0;
      iVar14 = 0;
      iVar16 = 0;
      while (iVar14 < local_80) {
        while( true ) {
          if ((int)(uVar15 - 1) <= iVar16) goto LAB_0114d0aa;
          uVar5 = *(uint *)(local_88 + (long)iVar14 * 4);
          uVar19 = *(uint *)(lVar11 + (long)iVar16 * 4);
          if (uVar5 <= uVar19) break;
          iVar16 = iVar16 + 1;
          if (local_80 <= iVar14) goto LAB_0114d0aa;
        }
        if (uVar5 == uVar19) {
          lVar7 = (long)(int)uVar17;
          iVar16 = iVar16 + 1;
          uVar17 = uVar17 + 1;
          *(uint *)(local_98 + lVar7 * 4) = uVar5;
          iVar14 = iVar14 + 1;
        }
        else {
          iVar14 = iVar14 + 1;
        }
      }
LAB_0114d0aa:
      if ((int)(local_8c & 0x3fffffff) < (int)uVar17) {
        uVar19 = (local_8c & 0x3fffffff) * 2;
        if ((int)uVar19 <= (int)uVar17) {
          uVar19 = uVar17;
        }
        local_90 = iVar2;
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_98,uVar19,4);
      }
      local_90 = uVar17;
      if (local_c0 != 0) goto LAB_0114d0f2;
LAB_0114cc02:
      if (local_b0 == 0) goto LAB_0114cc13;
LAB_0114d1fc:
      uVar15 = local_90;
      uVar20 = local_98;
      uVar17 = local_b0;
      uVar18 = local_b8;
      iVar16 = local_b0 + 4 + local_70 + local_90;
      if ((int)(local_6c & 0x3fffffff) < iVar16) {
        iVar14 = (local_6c & 0x3fffffff) * 2;
        if (iVar14 <= iVar16) {
          iVar14 = iVar16;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_78,iVar14,4);
      }
      uVar13 = local_78 + (long)(int)(((iVar16 - uVar17) - uVar15) + -4) * 4;
      if (0 < (int)uVar15) {
        uVar5 = uVar15 >> 2;
        uVar19 = uVar5 * 4;
        if ((uVar20 < uVar13 + 0x10 && uVar13 < uVar20 + 0x10 || uVar15 < 0xc) || (uVar5 == 0)) {
          uVar19 = 0;
        }
        else {
          lVar7 = 0;
          uVar25 = 0;
          do {
            uVar4 = ((undefined8 *)(uVar20 + lVar7))[1];
            uVar25 = uVar25 + 1;
            *(undefined8 *)(uVar13 + lVar7) = *(undefined8 *)(uVar20 + lVar7);
            ((undefined8 *)(uVar13 + lVar7))[1] = uVar4;
            lVar7 = lVar7 + 0x10;
          } while (uVar25 < uVar5);
          uVar20 = uVar20 + (ulong)uVar19 * 4;
          uVar13 = uVar13 + (ulong)uVar19 * 4;
          if (uVar15 == uVar19) goto LAB_0114d333;
        }
        lVar7 = 0;
        do {
          *(undefined4 *)(uVar13 + lVar7 * 4) = *(undefined4 *)(uVar20 + lVar7 * 4);
          lVar7 = lVar7 + 1;
        } while ((int)(uVar19 + (int)lVar7) < (int)uVar15);
      }
LAB_0114d333:
      uVar20 = local_78 + (long)(int)((iVar16 - uVar17) + -4) * 4;
      if (0 < (int)uVar17) {
        uVar5 = uVar17 >> 2;
        uVar19 = uVar5 * 4;
        if ((uVar18 < uVar20 + 0x10 && uVar20 < uVar18 + 0x10 || uVar17 < 0xc) || (uVar5 == 0)) {
          uVar19 = 0;
        }
        else {
          lVar7 = 0;
          uVar25 = 0;
          do {
            uVar4 = ((undefined8 *)(uVar18 + lVar7))[1];
            uVar25 = uVar25 + 1;
            *(undefined8 *)(uVar20 + lVar7) = *(undefined8 *)(uVar18 + lVar7);
            ((undefined8 *)(uVar20 + lVar7))[1] = uVar4;
            lVar7 = lVar7 + 0x10;
          } while (uVar25 < uVar5);
          uVar18 = uVar18 + (ulong)uVar19 * 4;
          uVar20 = uVar20 + (ulong)uVar19 * 4;
          if (uVar17 == uVar19) goto LAB_0114d3ca;
        }
        lVar7 = 0;
        do {
          *(undefined4 *)(uVar20 + lVar7 * 4) = *(undefined4 *)(uVar18 + lVar7 * 4);
          lVar7 = lVar7 + 1;
        } while ((int)(uVar19 + (int)lVar7) < (int)uVar17);
      }
LAB_0114d3ca:
      *(undefined4 *)(local_78 + (long)(iVar16 + -4) * 4) = local_58;
      *(uint *)(local_78 + (long)(iVar16 + -3) * 4) = uVar15;
      *(uint *)(local_78 + (long)(iVar16 + -2) * 4) = uVar17 | 0x80000000;
      *(int *)(local_78 + (long)(iVar16 + -1) * 4) = local_12c;
      local_70 = iVar16;
      uVar18 = local_c8;
      uVar17 = local_c0;
      uVar20 = local_a8;
      uVar15 = local_a0;
    }
    else {
      lVar7 = *(long *)(*(long *)(param_1 + 0x18) + 0x10) + (long)iVar16 * 0x28;
      if ((int)uVar17 < 0) {
        *(int *)(lVar7 + 4) = local_12c;
        goto LAB_0114cbe4;
      }
      *(int *)(lVar7 + 8) = local_12c;
      if (local_b0 != 0) goto LAB_0114cfe8;
LAB_0114cbf3:
      if (local_c0 == 0) goto LAB_0114cc02;
LAB_0114d0f2:
      local_80 = 0;
      hkcdPlanarGeometry::getAllPolygonsPlanes
                ((hkcdPlanarGeometry *)param_2,(hkArray *)&local_c8,(hkArray *)&local_88,
                 SUB81(param_6,0),true);
      if ((int)(local_9c & 0x3fffffff) < iVar2) {
        iVar16 = (local_9c & 0x3fffffff) * 2;
        iVar14 = iVar2;
        if (iVar2 < iVar16) {
          iVar14 = iVar16;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_a8,iVar14,4);
      }
      uVar17 = 0;
      iVar14 = 0;
      iVar16 = 0;
      while (iVar14 < local_80) {
        while( true ) {
          if ((int)(uVar15 - 1) <= iVar16) goto LAB_0114d1b2;
          uVar5 = *(uint *)(local_88 + (long)iVar14 * 4);
          uVar19 = *(uint *)(lVar11 + (long)iVar16 * 4);
          if (uVar5 <= uVar19) break;
          iVar16 = iVar16 + 1;
          if (local_80 <= iVar14) goto LAB_0114d1b2;
        }
        if (uVar5 == uVar19) {
          lVar7 = (long)(int)uVar17;
          iVar16 = iVar16 + 1;
          uVar17 = uVar17 + 1;
          *(uint *)(local_a8 + lVar7 * 4) = uVar5;
          iVar14 = iVar14 + 1;
        }
        else {
          iVar14 = iVar14 + 1;
        }
      }
LAB_0114d1b2:
      if ((int)(local_9c & 0x3fffffff) < (int)uVar17) {
        uVar15 = (local_9c & 0x3fffffff) * 2;
        if ((int)uVar15 <= (int)uVar17) {
          uVar15 = uVar17;
        }
        local_a0 = iVar2;
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_a8,uVar15,4);
      }
      local_a0 = uVar17;
      if (local_b0 != 0) goto LAB_0114d1fc;
LAB_0114cc13:
      lVar7 = *(long *)(param_1 + 0x18);
      iVar16 = *(int *)(lVar7 + 0x30);
      if (iVar22 == 0) {
        if (iVar16 == -1) {
          uVar17 = *(uint *)(lVar7 + 0x18);
          if (uVar17 == (*(uint *)(lVar7 + 0x1c) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                       (void *)(lVar7 + 0x10),0x28);
            uVar17 = *(uint *)(lVar7 + 0x18);
          }
          puVar8 = (undefined4 *)(*(long *)(lVar7 + 0x10) + (long)(int)uVar17 * 0x28);
          *puVar8 = 0xffffffff;
          *(undefined2 *)(puVar8 + 9) = 0xf;
          *(undefined2 *)((long)puVar8 + 0x26) = 0;
          iVar16 = *(int *)(lVar7 + 0x18);
          *(int *)(lVar7 + 0x18) = iVar16 + 1;
          *(undefined4 *)(*(long *)(lVar7 + 0x10) + 0xc + (long)iVar16 * 0x28) = 0xffffffff;
          iVar16 = *(int *)(lVar7 + 0x18) + -1;
          lVar11 = (long)iVar16 * 0x28;
        }
        else {
          lVar11 = (long)iVar16 * 0x28;
          lVar9 = *(long *)(lVar7 + 0x10) + lVar11;
          *(undefined4 *)(lVar7 + 0x30) = *(undefined4 *)(lVar9 + 0xc);
          *(undefined4 *)(lVar9 + 0xc) = 0xffffffff;
        }
        piVar10 = (int *)(lVar11 + *(long *)(*(long *)(param_1 + 0x18) + 0x10));
        piVar10[1] = -1;
        piVar10[2] = -1;
        *(undefined2 *)(piVar10 + 9) = 2;
      }
      else {
        if (iVar16 == -1) {
          if (*(uint *)(lVar7 + 0x18) == (*(uint *)(lVar7 + 0x1c) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                       (void *)(lVar7 + 0x10),0x28);
          }
          puVar8 = (undefined4 *)(*(long *)(lVar7 + 0x10) + (long)*(int *)(lVar7 + 0x18) * 0x28);
          *puVar8 = 0xffffffff;
          *(undefined2 *)(puVar8 + 9) = 0xf;
          *(undefined2 *)((long)puVar8 + 0x26) = 0;
          iVar16 = *(int *)(lVar7 + 0x18);
          *(int *)(lVar7 + 0x18) = iVar16 + 1;
          *(undefined4 *)(*(long *)(lVar7 + 0x10) + 0xc + (long)iVar16 * 0x28) = 0xffffffff;
          iVar16 = *(int *)(lVar7 + 0x18) + -1;
          lVar11 = (long)iVar16 * 0x28;
        }
        else {
          lVar11 = (long)iVar16 * 0x28;
          lVar9 = *(long *)(lVar7 + 0x10) + lVar11;
          *(undefined4 *)(lVar7 + 0x30) = *(undefined4 *)(lVar9 + 0xc);
          *(undefined4 *)(lVar9 + 0xc) = 0xffffffff;
        }
        piVar10 = (int *)(lVar11 + *(long *)(*(long *)(param_1 + 0x18) + 0x10));
        piVar10[1] = -1;
        piVar10[2] = -1;
        *(undefined2 *)(piVar10 + 9) = 1;
      }
      piVar10[4] = 0xfffffff;
      piVar10[5] = -1;
      *piVar10 = local_12c;
      piVar10[8] = 0;
      piVar10[6] = 0;
      piVar10[7] = 0xffffff;
      *(int *)(*(long *)(*(long *)(param_1 + 0x18) + 0x10) + 4 + lVar23) = iVar16;
      uVar18 = local_c8;
      uVar17 = local_c0;
      uVar20 = local_a8;
      uVar15 = local_a0;
    }
    local_c8 = uVar18;
    local_c0 = uVar17;
    local_a8 = uVar20;
    local_a0 = uVar15;
    if (uVar17 == 0) {
      lVar7 = *(long *)(param_1 + 0x18);
      iVar16 = *(int *)(lVar7 + 0x30);
      if (iVar22 == 0) {
        if (iVar16 == -1) {
          uVar17 = *(uint *)(lVar7 + 0x18);
          if (uVar17 == (*(uint *)(lVar7 + 0x1c) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                       (void *)(lVar7 + 0x10),0x28);
            uVar17 = *(uint *)(lVar7 + 0x18);
          }
          puVar8 = (undefined4 *)(*(long *)(lVar7 + 0x10) + (long)(int)uVar17 * 0x28);
          *puVar8 = 0xffffffff;
          *(undefined2 *)(puVar8 + 9) = 0xf;
          *(undefined2 *)((long)puVar8 + 0x26) = 0;
          iVar22 = *(int *)(lVar7 + 0x18);
          *(int *)(lVar7 + 0x18) = iVar22 + 1;
          *(undefined4 *)(*(long *)(lVar7 + 0x10) + 0xc + (long)iVar22 * 0x28) = 0xffffffff;
          iVar16 = *(int *)(lVar7 + 0x18) + -1;
          lVar11 = (long)iVar16 * 0x28;
        }
        else {
          lVar11 = (long)iVar16 * 0x28;
          lVar9 = *(long *)(lVar7 + 0x10) + lVar11;
          *(undefined4 *)(lVar7 + 0x30) = *(undefined4 *)(lVar9 + 0xc);
          *(undefined4 *)(lVar9 + 0xc) = 0xffffffff;
        }
        piVar10 = (int *)(lVar11 + *(long *)(*(long *)(param_1 + 0x18) + 0x10));
        piVar10[1] = -1;
        piVar10[2] = -1;
        *(undefined2 *)(piVar10 + 9) = 1;
      }
      else {
        if (iVar16 == -1) {
          if (*(uint *)(lVar7 + 0x18) == (*(uint *)(lVar7 + 0x1c) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                       (void *)(lVar7 + 0x10),0x28);
          }
          puVar8 = (undefined4 *)(*(long *)(lVar7 + 0x10) + (long)*(int *)(lVar7 + 0x18) * 0x28);
          *puVar8 = 0xffffffff;
          *(undefined2 *)(puVar8 + 9) = 0xf;
          *(undefined2 *)((long)puVar8 + 0x26) = 0;
          iVar22 = *(int *)(lVar7 + 0x18);
          *(int *)(lVar7 + 0x18) = iVar22 + 1;
          *(undefined4 *)(*(long *)(lVar7 + 0x10) + 0xc + (long)iVar22 * 0x28) = 0xffffffff;
          iVar16 = *(int *)(lVar7 + 0x18) + -1;
          lVar11 = (long)iVar16 * 0x28;
        }
        else {
          lVar11 = (long)iVar16 * 0x28;
          lVar9 = *(long *)(lVar7 + 0x10) + lVar11;
          *(undefined4 *)(lVar7 + 0x30) = *(undefined4 *)(lVar9 + 0xc);
          *(undefined4 *)(lVar9 + 0xc) = 0xffffffff;
        }
        piVar10 = (int *)(lVar11 + *(long *)(*(long *)(param_1 + 0x18) + 0x10));
        piVar10[1] = -1;
        piVar10[2] = -1;
        *(undefined2 *)(piVar10 + 9) = 2;
      }
      piVar10[4] = 0xfffffff;
      piVar10[5] = -1;
      *piVar10 = local_12c;
      piVar10[8] = 0;
      piVar10[6] = 0;
      piVar10[7] = 0xffffff;
      *(int *)(*(long *)(*(long *)(param_1 + 0x18) + 0x10) + 8 + lVar23) = iVar16;
      lVar7 = local_78;
      goto joined_r0x0114c83d;
    }
    iVar22 = uVar17 + 4 + local_70 + uVar15;
    if ((int)(local_6c & 0x3fffffff) < iVar22) {
      iVar16 = (local_6c & 0x3fffffff) * 2;
      if (iVar16 <= iVar22) {
        iVar16 = iVar22;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_78,iVar16,4);
    }
    uVar13 = local_78 + (long)(int)(((iVar22 - uVar17) - uVar15) + -4) * 4;
    if (0 < (int)uVar15) {
      uVar5 = uVar15 >> 2;
      uVar19 = uVar5 * 4;
      if ((uVar20 < uVar13 + 0x10 && uVar13 < uVar20 + 0x10 || uVar15 < 0xc) || (uVar5 == 0)) {
        uVar19 = 0;
      }
      else {
        lVar7 = 0;
        uVar25 = 0;
        do {
          uVar4 = ((undefined8 *)(uVar20 + lVar7))[1];
          uVar25 = uVar25 + 1;
          *(undefined8 *)(uVar13 + lVar7) = *(undefined8 *)(uVar20 + lVar7);
          ((undefined8 *)(uVar13 + lVar7))[1] = uVar4;
          lVar7 = lVar7 + 0x10;
        } while (uVar25 < uVar5);
        uVar20 = uVar20 + (ulong)uVar19 * 4;
        uVar13 = uVar13 + (ulong)uVar19 * 4;
        if (uVar15 == uVar19) goto LAB_0114d54b;
      }
      lVar7 = 0;
      do {
        *(undefined4 *)(uVar13 + lVar7 * 4) = *(undefined4 *)(uVar20 + lVar7 * 4);
        lVar7 = lVar7 + 1;
      } while ((int)(uVar19 + (int)lVar7) < (int)uVar15);
    }
LAB_0114d54b:
    uVar20 = local_78 + (long)(int)((iVar22 - uVar17) + -4) * 4;
    if (0 < (int)uVar17) {
      uVar5 = uVar17 >> 2;
      uVar19 = uVar5 * 4;
      if ((uVar18 < uVar20 + 0x10 && uVar20 < uVar18 + 0x10 || uVar17 < 0xc) || (uVar5 == 0)) {
        uVar19 = 0;
      }
      else {
        lVar7 = 0;
        uVar25 = 0;
        do {
          uVar4 = ((undefined8 *)(uVar18 + lVar7))[1];
          uVar25 = uVar25 + 1;
          *(undefined8 *)(uVar20 + lVar7) = *(undefined8 *)(uVar18 + lVar7);
          ((undefined8 *)(uVar20 + lVar7))[1] = uVar4;
          lVar7 = lVar7 + 0x10;
        } while (uVar25 < uVar5);
        uVar18 = uVar18 + (ulong)uVar19 * 4;
        uVar20 = uVar20 + (ulong)uVar19 * 4;
        if (uVar19 == uVar17) goto LAB_0114d5ea;
      }
      lVar7 = 0;
      do {
        *(undefined4 *)(uVar20 + lVar7 * 4) = *(undefined4 *)(uVar18 + lVar7 * 4);
        lVar7 = lVar7 + 1;
      } while ((int)(uVar19 + (int)lVar7) < (int)uVar17);
    }
LAB_0114d5ea:
    *(undefined4 *)(local_78 + (long)(iVar22 + -4) * 4) = local_58;
    *(uint *)(local_78 + (long)(iVar22 + -3) * 4) = uVar15;
    *(uint *)(local_78 + (long)(iVar22 + -2) * 4) = uVar17;
    *(int *)(local_78 + (long)(iVar22 + -1) * 4) = local_12c;
    lVar7 = local_78;
    local_70 = iVar22;
  } while( true );
}

