// int hkgpConvexHullImpl::generateIndexedFaces<unsigned char, unsigned short>(hkArray<unsigned char, hkContainerHeapAllocator>&, hkArray<unsigned short, hkContainerHeapAllocator>&, bool, bool)  Linux 0x13c95a0

/* int hkgpConvexHullImpl::generateIndexedFaces<unsigned char, unsigned short>(hkArray<unsigned
   char, hkContainerHeapAllocator>&, hkArray<unsigned short, hkContainerHeapAllocator>&, bool, bool)
    */

int __thiscall
hkgpConvexHullImpl::generateIndexedFaces<unsigned_char,unsigned_short>
          (hkgpConvexHullImpl *this,hkArray *param_1,hkArray *param_2,bool param_3,bool param_4)

{
  undefined4 uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  long *plVar15;
  ushort *puVar16;
  int iVar17;
  uint uVar18;
  long lVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  char cVar23;
  int iVar24;
  uint uVar25;
  long lVar26;
  long lVar27;
  ushort *puVar28;
  long local_c0;
  int local_a4;
  long local_98;
  uint local_90;
  uint local_8c;
  undefined1 *local_88;
  int local_80;
  uint local_7c;
  undefined1 local_78 [72];
  
  if (this[0x1ee] == (hkgpConvexHullImpl)0x0) {
    FUN_013bc1d0();
  }
  *(undefined4 *)(param_1 + 8) = 0;
  iVar12 = *(int *)(this + 0x70);
  if ((int)(*(uint *)(param_1 + 0xc) & 0x3fffffff) < iVar12) {
    iVar13 = (*(uint *)(param_1 + 0xc) & 0x3fffffff) * 2;
    if (iVar12 <= iVar13) {
      iVar12 = iVar13;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar12,1);
  }
  *(undefined4 *)(param_2 + 8) = 0;
  iVar12 = *(int *)(this + 0x38) * 3;
  if ((int)(*(uint *)(param_2 + 0xc) & 0x3fffffff) < iVar12) {
    iVar13 = (*(uint *)(param_2 + 0xc) & 0x3fffffff) * 2;
    if (iVar12 <= iVar13) {
      iVar12 = iVar13;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,iVar12,2);
  }
  if (*(int *)(this + 0x1e0) == 3) {
    local_88 = (undefined1 *)0x0;
    local_80 = 0;
    local_7c = 0x80000000;
    if (0 < *(int *)(this + 0x50)) {
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_88,
                 *(int *)(this + 0x50),8);
    }
    for (puVar3 = *(undefined8 **)(this + 0x48); puVar3 != (undefined8 *)0x0;
        puVar3 = (undefined8 *)*puVar3) {
      *(undefined8 **)(local_88 + (long)local_80 * 8) = puVar3;
      local_80 = local_80 + 1;
    }
    if (1 < local_80) {
      hkAlgorithm::
      quickSortRecursive<hkgpConvexHullImpl::Triangle*,hkgpConvexHullImpl::Triangle::SortByPlaneId>
                (local_88,0,local_80 + -1);
    }
    if (local_80 < 1) {
      param_4 = false;
      local_a4 = 0;
    }
    else {
      uVar7 = local_80 - 1;
      lVar27 = 0;
      local_a4 = 0;
      do {
        uVar14 = *(ulong *)(local_88 + lVar27);
        iVar12 = *(int *)(uVar14 + 0x58);
        if (iVar12 == local_a4) {
          if ((hkgpTopology::
               Edge<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle,hkgpConvexHullImpl::Vertex*>
               ::null()::e == '\0') &&
             (iVar13 = __cxa_guard_acquire(&hkgpTopology::
                                            Edge<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle,hkgpConvexHullImpl::Vertex*>
                                            ::null()::e), iVar13 != 0)) {
            hkgpTopology::
            Edge<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle,hkgpConvexHullImpl::Vertex*>
            ::null()::e = 0;
            DAT_0488f638 = 0;
            __cxa_guard_release(&hkgpTopology::
                                 Edge<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle,hkgpConvexHullImpl::Vertex*>
                                 ::null()::e);
          }
          if (iVar12 != *(int *)((*(ulong *)(uVar14 + 0x28) & 0xfffffffffffffffc) + 0x58)) {
            lVar9 = 0;
            uVar11 = 0;
LAB_013c97e4:
            lVar9 = *(long *)(uVar14 + 0x10 + lVar9 * 8);
            cVar23 = '\x01';
            uVar6 = *(uint *)(param_2 + 8);
            lVar19 = lVar9;
            if (!param_3) goto LAB_013c988d;
            do {
              uVar5 = *(uint *)(lVar19 + 0x1c) & 0xc0ffffff;
              if ((*(uint *)(param_2 + 0xc) & 0x3fffffff) == uVar6) goto LAB_013c989e;
              while( true ) {
                *(short *)(*(long *)param_2 + (long)(int)uVar6 * 2) = (short)uVar5;
                bVar10 = (char)uVar11 * '\x02' & 0x1f;
                uVar6 = *(int *)(param_2 + 8) + 1;
                *(uint *)(param_2 + 8) = uVar6;
                while( true ) {
                  uVar11 = 9 >> bVar10 & 3;
                  uVar2 = *(ulong *)(uVar14 + 0x28 + (long)(int)uVar11 * 8);
                  uVar8 = uVar2 & 0xfffffffffffffffc;
                  if (iVar12 != *(int *)(uVar8 + 0x58)) break;
                  bVar10 = ((byte)uVar2 & 3) * '\x02';
                  uVar14 = uVar8;
                }
                lVar19 = (long)(int)uVar11 + 2;
                if (lVar9 == *(long *)(uVar14 + lVar19 * 8)) {
                  uVar11 = *(uint *)(param_1 + 8);
                  if (uVar11 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
                    hkArrayUtil::_reserveMore
                              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,1);
                    uVar11 = *(uint *)(param_1 + 8);
                  }
                  *(char *)(*(long *)param_1 + (long)(int)uVar11) = cVar23;
                  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
                  local_a4 = iVar12 + 1;
                  goto joined_r0x013c9926;
                }
                cVar23 = cVar23 + '\x01';
                lVar19 = *(long *)(uVar14 + lVar19 * 8);
                if (param_3) break;
LAB_013c988d:
                uVar5 = *(uint *)(lVar19 + 0x34);
                if ((*(uint *)(param_2 + 0xc) & 0x3fffffff) == uVar6) {
LAB_013c989e:
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,2);
                  uVar6 = *(uint *)(param_2 + 8);
                }
              }
            } while( true );
          }
          if (iVar12 != *(int *)((*(ulong *)(uVar14 + 0x30) & 0xfffffffffffffffc) + 0x58)) {
            lVar9 = 1;
            uVar11 = 1;
            goto LAB_013c97e4;
          }
          if (iVar12 != *(int *)((*(ulong *)(uVar14 + 0x38) & 0xfffffffffffffffc) + 0x58)) {
            lVar9 = 2;
            uVar11 = 2;
            goto LAB_013c97e4;
          }
          local_a4 = iVar12;
          if (hkgpTopology::
              Edge<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle,hkgpConvexHullImpl::Vertex*>
              ::null()::e != 0) {
            lVar9 = (long)(int)DAT_0488f638;
            uVar14 = hkgpTopology::
                     Edge<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle,hkgpConvexHullImpl::Vertex*>
                     ::null()::e;
            uVar11 = DAT_0488f638;
            goto LAB_013c97e4;
          }
        }
joined_r0x013c9926:
        lVar27 = lVar27 + 8;
      } while (lVar27 != (ulong)uVar7 * 8 + 8);
      param_4 = local_a4 != 0 && param_4;
    }
    local_80 = 0;
    if (-1 < (int)local_7c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_88,local_7c * 8);
    }
  }
  else {
    if (*(int *)(this + 0x1e0) != 2) {
      return 0;
    }
    uVar1 = *(undefined4 *)(this + 0x38);
    uVar7 = *(uint *)(param_1 + 8);
    if (uVar7 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,1);
      uVar7 = *(uint *)(param_1 + 8);
    }
    *(char *)(*(long *)param_1 + (long)(int)uVar7) = (char)uVar1;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    if (param_3) {
      plVar15 = *(long **)(this + 0x30);
      if (plVar15 != (long *)0x0) {
        uVar7 = *(uint *)(param_2 + 8);
        do {
          uVar1 = *(undefined4 *)((long)plVar15 + 0x1c);
          if ((*(uint *)(param_2 + 0xc) & 0x3fffffff) == uVar7) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,2);
            uVar7 = *(uint *)(param_2 + 8);
          }
          *(short *)(*(long *)param_2 + (long)(int)uVar7 * 2) = (short)uVar1;
          uVar7 = *(int *)(param_2 + 8) + 1;
          *(uint *)(param_2 + 8) = uVar7;
          plVar15 = (long *)*plVar15;
        } while (plVar15 != (long *)0x0);
      }
    }
    else if (0 < *(int *)(this + 0x38)) {
      uVar7 = *(uint *)(param_2 + 8);
      iVar12 = 0;
      do {
        if ((*(uint *)(param_2 + 0xc) & 0x3fffffff) == uVar7) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,2);
          uVar7 = *(uint *)(param_2 + 8);
        }
        iVar13 = iVar12 + 1;
        *(short *)(*(long *)param_2 + (long)(int)uVar7 * 2) = (short)iVar12;
        uVar7 = *(int *)(param_2 + 8) + 1;
        *(uint *)(param_2 + 8) = uVar7;
        iVar12 = iVar13;
      } while (iVar13 < *(int *)(this + 0x38));
    }
    local_a4 = 1;
  }
  if (param_4 != false) {
    local_90 = 0;
    local_98 = 0;
    puVar28 = *(ushort **)param_2;
    local_8c = 0x80000000;
    if (0 < *(int *)(this + 0x38)) {
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_98,
                 *(int *)(this + 0x38),8);
    }
    for (puVar3 = *(undefined8 **)(this + 0x30); puVar3 != (undefined8 *)0x0;
        puVar3 = (undefined8 *)*puVar3) {
      if ((local_8c & 0x3fffffff) == local_90) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_98,8);
      }
      *(undefined8 **)(local_98 + (long)(int)local_90 * 8) = puVar3;
      local_90 = local_90 + 1;
    }
    local_c0 = 0;
    if (0 < *(int *)(param_1 + 8)) {
      do {
        bVar10 = *(byte *)(*(long *)param_1 + local_c0);
        if (2 < bVar10) {
          uVar7 = 0xffffffff;
          lVar27 = -1;
          puVar16 = puVar28;
          uVar11 = 0;
          do {
            uVar6 = uVar11 + 1;
            lVar9 = *(long *)(local_98 + (ulong)puVar28[(int)(uVar11 + 2) % (int)(uint)bVar10] * 8);
            uVar5 = (uint)bVar10;
            lVar19 = *(long *)(local_98 + (ulong)puVar28[(int)uVar6 % (int)uVar5] * 8);
            lVar26 = *(long *)(local_98 + (ulong)*puVar16 * 8);
            iVar20 = *(int *)(lVar19 + 0x20) - *(int *)(lVar26 + 0x20);
            iVar12 = *(int *)(lVar9 + 0x20) - *(int *)(lVar26 + 0x20);
            iVar13 = *(int *)(lVar19 + 0x24) - *(int *)(lVar26 + 0x24);
            iVar24 = *(int *)(lVar19 + 0x28) - *(int *)(lVar26 + 0x28);
            iVar17 = *(int *)(lVar9 + 0x24) - *(int *)(lVar26 + 0x24);
            iVar21 = *(int *)(lVar9 + 0x28) - *(int *)(lVar26 + 0x28);
            lVar9 = (long)(iVar13 * iVar21 - iVar24 * iVar17);
            lVar26 = (long)(iVar24 * iVar12 - iVar21 * iVar20);
            lVar19 = (long)(iVar17 * iVar20 - iVar12 * iVar13);
            lVar9 = lVar19 * lVar19 + lVar9 * lVar9 + lVar26 * lVar26;
            if (lVar27 < lVar9) {
              lVar27 = lVar9;
              uVar7 = uVar11;
            }
            puVar16 = puVar16 + 1;
            uVar11 = uVar6;
          } while ((int)uVar6 < (int)uVar5);
          if (0 < (int)uVar7) {
            local_80 = 0;
            local_7c = 0x80000020;
            local_88 = local_78;
            if (0x20 < (int)uVar7) {
              uVar11 = 0x40;
              if (0x3f < (int)uVar7) {
                uVar11 = uVar7;
              }
              hkArrayUtil::_reserve
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_88,uVar11,2)
              ;
            }
            lVar9 = 0;
            lVar27 = (ulong)(uVar7 - 1) * 2 + 2;
            do {
              *(undefined2 *)(local_88 + lVar9) = *(undefined2 *)((long)puVar28 + lVar9);
              lVar9 = lVar9 + 2;
            } while (lVar9 != lVar27);
            if ((int)uVar7 < (int)uVar5) {
              uVar22 = ~uVar7;
              uVar18 = uVar22 + bVar10 + 1;
              puVar16 = puVar28 + (int)uVar7;
              uVar6 = uVar18 >> 3;
              uVar11 = uVar6 * 8;
              if ((puVar28 < puVar16 + 8 && puVar16 < puVar28 + 8 || uVar18 < 0xb) || (uVar6 == 0))
              {
                puVar16 = puVar28;
LAB_013c9c67:
                lVar9 = 0;
                do {
                  puVar16[lVar9] = puVar28[(int)uVar7 + lVar9];
                  lVar9 = lVar9 + 1;
                } while ((int)(uVar7 + (int)lVar9) < (int)uVar5);
              }
              else {
                lVar9 = 0;
                uVar25 = 0;
                do {
                  uVar4 = ((undefined8 *)((long)puVar16 + lVar9))[1];
                  uVar25 = uVar25 + 1;
                  *(undefined8 *)((long)puVar28 + lVar9) = *(undefined8 *)((long)puVar16 + lVar9);
                  ((undefined8 *)((long)puVar28 + lVar9))[1] = uVar4;
                  lVar9 = lVar9 + 0x10;
                } while (uVar25 < uVar6);
                uVar7 = uVar11 + uVar7;
                puVar16 = puVar28 + uVar11;
                if (uVar11 != uVar18) goto LAB_013c9c67;
              }
              puVar16 = puVar28 + (ulong)(uVar22 + bVar10) + 1;
            }
            else {
              puVar16 = puVar28;
            }
            lVar9 = 0;
            do {
              *(undefined2 *)((long)puVar16 + lVar9) = *(undefined2 *)(local_88 + lVar9);
              lVar9 = lVar9 + 2;
            } while (lVar27 != lVar9);
            local_80 = 0;
            if (-1 < (int)local_7c) {
              (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                        (&hkContainerHeapAllocator::s_alloc,local_88,(local_7c & 0x3fffffff) * 2);
            }
          }
        }
        puVar28 = puVar28 + bVar10;
        iVar12 = (int)local_c0 + 1;
        local_c0 = local_c0 + 1;
      } while (iVar12 < *(int *)(param_1 + 8));
    }
    local_90 = 0;
    if (-1 < (int)local_8c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_98,local_8c * 8);
    }
  }
  return local_a4;
}

