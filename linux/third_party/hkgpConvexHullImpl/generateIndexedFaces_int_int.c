// int hkgpConvexHullImpl::generateIndexedFaces<int, int>(hkArray<int, hkContainerHeapAllocator>&, hkArray<int, hkContainerHeapAllocator>&, bool, bool)  Linux 0x13c8be0

/* int hkgpConvexHullImpl::generateIndexedFaces<int, int>(hkArray<int, hkContainerHeapAllocator>&,
   hkArray<int, hkContainerHeapAllocator>&, bool, bool) */

int __thiscall
hkgpConvexHullImpl::generateIndexedFaces<int,int>
          (hkgpConvexHullImpl *this,hkArray *param_1,hkArray *param_2,bool param_3,bool param_4)

{
  undefined4 uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  ulong uVar13;
  long *plVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  uint uVar19;
  long lVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  long lVar26;
  long lVar27;
  int *piVar28;
  long local_100;
  int local_e4;
  long local_d8;
  uint local_d0;
  uint local_cc;
  undefined1 *local_c8;
  int local_c0;
  int local_bc;
  undefined1 local_b8 [136];
  
  if (this[0x1ee] == (hkgpConvexHullImpl)0x0) {
    FUN_013bc1d0();
  }
  *(undefined4 *)(param_1 + 8) = 0;
  iVar12 = *(int *)(this + 0x70);
  if ((int)(*(uint *)(param_1 + 0xc) & 0x3fffffff) < iVar12) {
    iVar10 = (*(uint *)(param_1 + 0xc) & 0x3fffffff) * 2;
    if (iVar12 <= iVar10) {
      iVar12 = iVar10;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar12,4);
  }
  *(undefined4 *)(param_2 + 8) = 0;
  iVar12 = *(int *)(this + 0x38) * 3;
  if ((int)(*(uint *)(param_2 + 0xc) & 0x3fffffff) < iVar12) {
    iVar10 = (*(uint *)(param_2 + 0xc) & 0x3fffffff) * 2;
    if (iVar12 <= iVar10) {
      iVar12 = iVar10;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,iVar12,4);
  }
  if (*(int *)(this + 0x1e0) == 3) {
    local_c8 = (undefined1 *)0x0;
    local_c0 = 0;
    local_bc = -0x80000000;
    if (0 < *(int *)(this + 0x50)) {
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_c8,
                 *(int *)(this + 0x50),8);
    }
    for (puVar3 = *(undefined8 **)(this + 0x48); puVar3 != (undefined8 *)0x0;
        puVar3 = (undefined8 *)*puVar3) {
      *(undefined8 **)(local_c8 + (long)local_c0 * 8) = puVar3;
      local_c0 = local_c0 + 1;
    }
    if (1 < local_c0) {
      hkAlgorithm::
      quickSortRecursive<hkgpConvexHullImpl::Triangle*,hkgpConvexHullImpl::Triangle::SortByPlaneId>
                (local_c8,0,local_c0 + -1);
    }
    if (local_c0 < 1) {
      param_4 = false;
      local_e4 = 0;
    }
    else {
      uVar6 = local_c0 - 1;
      lVar27 = 0;
      local_e4 = 0;
      do {
        uVar13 = *(ulong *)(local_c8 + lVar27);
        iVar12 = *(int *)(uVar13 + 0x58);
        if (iVar12 == local_e4) {
          if ((hkgpTopology::
               Edge<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle,hkgpConvexHullImpl::Vertex*>
               ::null()::e == '\0') &&
             (iVar10 = __cxa_guard_acquire(&hkgpTopology::
                                            Edge<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle,hkgpConvexHullImpl::Vertex*>
                                            ::null()::e), iVar10 != 0)) {
            hkgpTopology::
            Edge<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle,hkgpConvexHullImpl::Vertex*>
            ::null()::e = 0;
            DAT_0488f638 = 0;
            __cxa_guard_release(&hkgpTopology::
                                 Edge<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle,hkgpConvexHullImpl::Vertex*>
                                 ::null()::e);
          }
          if (iVar12 != *(int *)((*(ulong *)(uVar13 + 0x28) & 0xfffffffffffffffc) + 0x58)) {
            lVar8 = 0;
            uVar11 = 0;
LAB_013c8e24:
            lVar8 = *(long *)(uVar13 + 0x10 + lVar8 * 8);
            iVar10 = 1;
            uVar15 = *(uint *)(param_2 + 8);
            lVar20 = lVar8;
            if (!param_3) goto LAB_013c8ecd;
            do {
              uVar5 = *(uint *)(lVar20 + 0x1c) & 0xc0ffffff;
              if ((*(uint *)(param_2 + 0xc) & 0x3fffffff) == uVar15) goto LAB_013c8ede;
              while( true ) {
                *(uint *)(*(long *)param_2 + (long)(int)uVar15 * 4) = uVar5;
                bVar9 = (char)uVar11 * '\x02' & 0x1f;
                uVar15 = *(int *)(param_2 + 8) + 1;
                *(uint *)(param_2 + 8) = uVar15;
                while( true ) {
                  uVar11 = 9 >> bVar9 & 3;
                  uVar2 = *(ulong *)(uVar13 + 0x28 + (long)(int)uVar11 * 8);
                  uVar7 = uVar2 & 0xfffffffffffffffc;
                  if (iVar12 != *(int *)(uVar7 + 0x58)) break;
                  bVar9 = ((byte)uVar2 & 3) * '\x02';
                  uVar13 = uVar7;
                }
                lVar20 = (long)(int)uVar11 + 2;
                if (lVar8 == *(long *)(uVar13 + lVar20 * 8)) {
                  uVar11 = *(uint *)(param_1 + 8);
                  if (uVar11 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
                    hkArrayUtil::_reserveMore
                              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,4);
                    uVar11 = *(uint *)(param_1 + 8);
                  }
                  *(int *)(*(long *)param_1 + (long)(int)uVar11 * 4) = iVar10;
                  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
                  local_e4 = iVar12 + 1;
                  goto joined_r0x013c8f64;
                }
                iVar10 = iVar10 + 1;
                lVar20 = *(long *)(uVar13 + lVar20 * 8);
                if (param_3) break;
LAB_013c8ecd:
                uVar5 = *(uint *)(lVar20 + 0x34);
                if ((*(uint *)(param_2 + 0xc) & 0x3fffffff) == uVar15) {
LAB_013c8ede:
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,4);
                  uVar15 = *(uint *)(param_2 + 8);
                }
              }
            } while( true );
          }
          if (iVar12 != *(int *)((*(ulong *)(uVar13 + 0x30) & 0xfffffffffffffffc) + 0x58)) {
            lVar8 = 1;
            uVar11 = 1;
            goto LAB_013c8e24;
          }
          if (iVar12 != *(int *)((*(ulong *)(uVar13 + 0x38) & 0xfffffffffffffffc) + 0x58)) {
            lVar8 = 2;
            uVar11 = 2;
            goto LAB_013c8e24;
          }
          local_e4 = iVar12;
          if (hkgpTopology::
              Edge<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle,hkgpConvexHullImpl::Vertex*>
              ::null()::e != 0) {
            lVar8 = (long)(int)DAT_0488f638;
            uVar13 = hkgpTopology::
                     Edge<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle,hkgpConvexHullImpl::Vertex*>
                     ::null()::e;
            uVar11 = DAT_0488f638;
            goto LAB_013c8e24;
          }
        }
joined_r0x013c8f64:
        lVar27 = lVar27 + 8;
      } while (lVar27 != (ulong)uVar6 * 8 + 8);
      param_4 = local_e4 != 0 && param_4;
    }
    local_c0 = 0;
    if (-1 < local_bc) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_c8,local_bc * 8);
    }
  }
  else {
    if (*(int *)(this + 0x1e0) != 2) {
      return 0;
    }
    uVar1 = *(undefined4 *)(this + 0x38);
    uVar6 = *(uint *)(param_1 + 8);
    if (uVar6 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,4);
      uVar6 = *(uint *)(param_1 + 8);
    }
    *(undefined4 *)(*(long *)param_1 + (long)(int)uVar6 * 4) = uVar1;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    if (param_3) {
      plVar14 = *(long **)(this + 0x30);
      if (plVar14 != (long *)0x0) {
        uVar6 = *(uint *)(param_2 + 8);
        do {
          uVar11 = *(uint *)((long)plVar14 + 0x1c);
          if ((*(uint *)(param_2 + 0xc) & 0x3fffffff) == uVar6) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,4);
            uVar6 = *(uint *)(param_2 + 8);
          }
          *(uint *)(*(long *)param_2 + (long)(int)uVar6 * 4) = uVar11 & 0xc0ffffff;
          uVar6 = *(int *)(param_2 + 8) + 1;
          *(uint *)(param_2 + 8) = uVar6;
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
    }
    else if (0 < *(int *)(this + 0x38)) {
      uVar6 = *(uint *)(param_2 + 8);
      iVar12 = 0;
      do {
        if ((*(uint *)(param_2 + 0xc) & 0x3fffffff) == uVar6) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,4);
          uVar6 = *(uint *)(param_2 + 8);
        }
        *(int *)(*(long *)param_2 + (long)(int)uVar6 * 4) = iVar12;
        iVar12 = iVar12 + 1;
        uVar6 = *(int *)(param_2 + 8) + 1;
        *(uint *)(param_2 + 8) = uVar6;
      } while (iVar12 < *(int *)(this + 0x38));
    }
    local_e4 = 1;
  }
  if (param_4 != false) {
    local_d0 = 0;
    local_d8 = 0;
    piVar28 = *(int **)param_2;
    local_cc = 0x80000000;
    if (0 < *(int *)(this + 0x38)) {
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_d8,
                 *(int *)(this + 0x38),8);
    }
    for (puVar3 = *(undefined8 **)(this + 0x30); puVar3 != (undefined8 *)0x0;
        puVar3 = (undefined8 *)*puVar3) {
      if ((local_cc & 0x3fffffff) == local_d0) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_d8,8);
      }
      *(undefined8 **)(local_d8 + (long)(int)local_d0 * 8) = puVar3;
      local_d0 = local_d0 + 1;
    }
    iVar12 = 0;
    local_100 = 0;
    if (0 < *(int *)(param_1 + 8)) {
      do {
        uVar6 = *(uint *)(*(long *)param_1 + local_100);
        if (2 < (int)uVar6) {
          uVar11 = 0xffffffff;
          lVar27 = -1;
          piVar17 = piVar28;
          uVar15 = 0;
          do {
            uVar5 = uVar15 + 1;
            lVar8 = *(long *)(local_d8 + (long)piVar28[(int)(uVar15 + 2) % (int)uVar6] * 8);
            lVar20 = *(long *)(local_d8 + (long)piVar28[(int)uVar5 % (int)uVar6] * 8);
            lVar26 = *(long *)(local_d8 + (long)*piVar17 * 8);
            iVar21 = *(int *)(lVar20 + 0x20) - *(int *)(lVar26 + 0x20);
            iVar10 = *(int *)(lVar8 + 0x20) - *(int *)(lVar26 + 0x20);
            iVar16 = *(int *)(lVar20 + 0x24) - *(int *)(lVar26 + 0x24);
            iVar24 = *(int *)(lVar20 + 0x28) - *(int *)(lVar26 + 0x28);
            iVar18 = *(int *)(lVar8 + 0x24) - *(int *)(lVar26 + 0x24);
            iVar22 = *(int *)(lVar8 + 0x28) - *(int *)(lVar26 + 0x28);
            lVar8 = (long)(iVar16 * iVar22 - iVar24 * iVar18);
            lVar26 = (long)(iVar24 * iVar10 - iVar22 * iVar21);
            lVar20 = (long)(iVar18 * iVar21 - iVar10 * iVar16);
            lVar8 = lVar20 * lVar20 + lVar8 * lVar8 + lVar26 * lVar26;
            if (lVar27 < lVar8) {
              lVar27 = lVar8;
              uVar11 = uVar15;
            }
            piVar17 = piVar17 + 1;
            uVar15 = uVar5;
          } while (uVar5 != uVar6);
          if (0 < (int)uVar11) {
            local_c0 = 0;
            local_bc = -0x7fffffe0;
            local_c8 = local_b8;
            if (0x20 < (int)uVar11) {
              uVar15 = 0x40;
              if (0x3f < (int)uVar11) {
                uVar15 = uVar11;
              }
              hkArrayUtil::_reserve
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_c8,uVar15,4)
              ;
            }
            lVar8 = 0;
            lVar27 = (ulong)(uVar11 - 1) * 4 + 4;
            do {
              *(undefined4 *)(local_c8 + lVar8) = *(undefined4 *)((long)piVar28 + lVar8);
              lVar8 = lVar8 + 4;
            } while (lVar8 != lVar27);
            if ((int)uVar11 < (int)uVar6) {
              piVar17 = piVar28 + (int)uVar11;
              uVar23 = ~uVar11;
              uVar19 = uVar23 + uVar6 + 1;
              uVar5 = uVar19 >> 2;
              uVar15 = uVar5 * 4;
              if ((piVar28 < piVar17 + 4 && piVar17 < piVar28 + 4 || uVar19 < 0xc) || (uVar5 == 0))
              {
                piVar17 = piVar28;
LAB_013c92a7:
                lVar8 = 0;
                do {
                  piVar17[lVar8] = piVar28[(int)uVar11 + lVar8];
                  lVar8 = lVar8 + 1;
                } while ((int)(uVar11 + (int)lVar8) < (int)uVar6);
              }
              else {
                lVar8 = 0;
                uVar25 = 0;
                do {
                  uVar4 = ((undefined8 *)((long)piVar17 + lVar8))[1];
                  uVar25 = uVar25 + 1;
                  *(undefined8 *)((long)piVar28 + lVar8) = *(undefined8 *)((long)piVar17 + lVar8);
                  ((undefined8 *)((long)piVar28 + lVar8))[1] = uVar4;
                  lVar8 = lVar8 + 0x10;
                } while (uVar25 < uVar5);
                uVar11 = uVar15 + uVar11;
                piVar17 = piVar28 + uVar15;
                if (uVar15 != uVar19) goto LAB_013c92a7;
              }
              piVar17 = piVar28 + (ulong)(uVar23 + uVar6) + 1;
            }
            else {
              piVar17 = piVar28;
            }
            lVar8 = 0;
            do {
              *(undefined4 *)((long)piVar17 + lVar8) = *(undefined4 *)(local_c8 + lVar8);
              lVar8 = lVar8 + 4;
            } while (lVar27 != lVar8);
            local_c0 = 0;
            if (-1 < local_bc) {
              (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                        (&hkContainerHeapAllocator::s_alloc,local_c8,local_bc << 2);
            }
          }
        }
        iVar12 = iVar12 + 1;
        local_100 = local_100 + 4;
        piVar28 = piVar28 + (int)uVar6;
      } while (iVar12 < *(int *)(param_1 + 8));
    }
    local_d0 = 0;
    if (-1 < (int)local_cc) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_d8,local_cc * 8);
    }
  }
  return local_e4;
}

