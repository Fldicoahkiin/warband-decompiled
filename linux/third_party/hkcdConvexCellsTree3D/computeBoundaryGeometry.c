// hkcdConvexCellsTree3D::computeBoundaryGeometry(hkArray<hkHandle<unsigned int, 4294967295u, hkcdNewCellsCollection::CellIdDiscriminant>, hkContainerHeapAllocator> const&, hkGeometry&, hkArray<unsigned long, hkContainerHeapAllocator>*, hkArray<hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, hkContainerHeapAllocator>*, hkArray<hkIntVector, hkContainerHeapAllocator>*) const  Linux 0x1160250

/* hkcdConvexCellsTree3D::computeBoundaryGeometry(hkArray<hkHandle<unsigned int, 4294967295u,
   hkcdNewCellsCollection::CellIdDiscriminant>, hkContainerHeapAllocator> const&, hkGeometry&,
   hkArray<unsigned long, hkContainerHeapAllocator>*, hkArray<hkHandle<unsigned int, 268435455u,
   hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, hkContainerHeapAllocator>*,
   hkArray<hkIntVector, hkContainerHeapAllocator>*) const */

void __thiscall
hkcdConvexCellsTree3D::computeBoundaryGeometry
          (hkcdConvexCellsTree3D *this,hkArray *param_1,hkGeometry *param_2,hkArray *param_3,
          hkArray *param_4,hkArray *param_5)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined8 uVar8;
  long lVar9;
  double *pdVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  long lVar15;
  int iVar16;
  uint *puVar17;
  uint uVar18;
  uint *puVar19;
  long lVar20;
  float fVar21;
  float fVar22;
  double dVar23;
  double dVar25;
  undefined1 auVar24 [16];
  float fVar26;
  float fVar28;
  undefined1 auVar27 [16];
  long local_f8;
  uint local_bc;
  uint *local_b8;
  int local_b0;
  int local_ac;
  long local_a8;
  uint local_a0;
  uint local_9c;
  long local_98;
  uint local_90;
  uint local_8c;
  long local_88;
  uint local_80;
  uint local_7c;
  long local_78;
  undefined4 local_70;
  int local_6c;
  long local_68;
  int local_60;
  uint local_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 local_48 [24];
  
  local_b8 = (uint *)0x0;
  local_b0 = 0;
  local_ac = -0x80000000;
  uVar12 = *(int *)(param_1 + 8) - 1;
  local_a8 = 0;
  local_a0 = 0;
  local_9c = 0x80000000;
  local_98 = 0;
  local_90 = 0;
  local_8c = 0x80000000;
  local_88 = 0;
  local_80 = 0;
  local_7c = 0x80000000;
  if (-1 < (int)uVar12) {
    local_f8 = (long)(int)uVar12 * 4;
    do {
      uVar14 = *(uint *)(*(long *)param_1 + local_f8);
      lVar15 = *(long *)(*(long *)(this + 0x18) + 0x10) + (long)(int)uVar14 * 0x48;
      iVar16 = *(int *)(lVar15 + 0x10) + -1;
      lVar20 = (long)iVar16 * 4;
      for (; -1 < iVar16; iVar16 = iVar16 + -1) {
LAB_0116049f:
        iVar13 = local_b0;
        uVar18 = *(uint *)(*(long *)(lVar15 + 8) + lVar20);
        puVar19 = (uint *)((ulong)uVar18 * 0x20 + *(long *)(*(long *)(this + 0x20) + 0x30));
        if (this[0x30] == (hkcdConvexCellsTree3D)0x0) {
LAB_01160398:
          createPolygonFromFace(this,uVar14,uVar18,&local_b8);
          if (param_3 != (hkArray *)0x0) {
            if (local_90 == (local_8c & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_98,8);
            }
            lVar9 = (long)(int)local_90;
            local_90 = local_90 + 1;
            *(undefined8 *)(local_98 + lVar9 * 8) = *(undefined8 *)(puVar19 + 4);
          }
          if (param_4 != (hkArray *)0x0) {
            if (uVar14 == puVar19[1]) {
              uVar18 = *puVar19;
            }
            else {
              uVar18 = ~*puVar19 & 0x10000000 | *puVar19 & 0xefffffff;
            }
            if (local_80 == (local_7c & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_88,4);
            }
            lVar9 = (long)(int)local_80;
            local_80 = local_80 + 1;
            *(uint *)(local_88 + lVar9 * 4) = uVar18;
          }
          if (local_a0 == (local_9c & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_a8,4);
          }
          lVar9 = (long)(int)local_a0;
          local_a0 = local_a0 + 1;
          *(int *)(local_a8 + lVar9 * 4) = local_b0 - iVar13;
LAB_01160496:
          lVar20 = lVar20 + -4;
          iVar16 = iVar16 + -1;
          if (iVar16 < 0) break;
          goto LAB_0116049f;
        }
        if ((puVar19[1] == 0xffffffff) || (puVar19[2] == 0xffffffff)) goto LAB_01160496;
        if ((*(uint *)(*(long *)(*(long *)(this + 0x18) + 0x10) + 0x40 +
                      (long)(int)puVar19[1] * 0x48) & 1) !=
            (*(uint *)(*(long *)(*(long *)(this + 0x18) + 0x10) + 0x40 +
                      (long)(int)puVar19[2] * 0x48) & 1)) goto LAB_01160398;
        lVar20 = lVar20 + -4;
      }
      local_f8 = local_f8 + -4;
    } while (local_f8 != ((long)(int)uVar12 - (ulong)uVar12) * 4 + -4);
    if (local_a0 != 0) {
      lVar15 = *(long *)(this + 0x28);
      local_78 = 0;
      local_70 = 0;
      local_6c = -0x80000000;
      local_68 = 0;
      local_60 = 0;
      local_5c = 0x80000000;
      dVar23 = (double)*(float *)(lVar15 + 0x10);
      dVar25 = (double)*(float *)(lVar15 + 0x14);
      dVar1 = (double)*(float *)(lVar15 + 0x18);
      local_48._8_4_ = SUB84((double)*(float *)(lVar15 + 0x1c),0);
      local_48._0_8_ = dVar1;
      local_48._12_4_ = (int)((ulong)(double)*(float *)(lVar15 + 0x1c) >> 0x20);
      fVar21 = *(float *)(lVar15 + 0x1c);
      uVar8 = local_48._8_8_;
      auVar24._4_4_ = fVar21;
      auVar24._0_4_ = fVar21;
      auVar24._8_8_ = 0;
      auVar24 = rcpps(ZEXT416((uint)fVar21),auVar24);
      dVar2 = (double)(((float)0x40000000 - fVar21 * auVar24._0_4_) * auVar24._0_4_);
      dVar3 = (double)(((float)0x40000000 - fVar21 * auVar24._4_4_) * auVar24._4_4_);
      local_58 = dVar23;
      uStack_50 = dVar25;
      hkArrayBase<unsigned_int>::_append
                ((hkArrayBase<unsigned_int> *)&local_68,
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_b8,local_b0);
      if (1 < local_60) {
        hkAlgorithm::quickSortRecursive<unsigned_int,hkAlgorithm::less<unsigned_int>>
                  (local_68,0,local_60 + -1);
      }
      local_bc = 0xffffffff;
      hkArrayBase<unsigned_int>::_setSize
                ((hkArrayBase<unsigned_int> *)&local_78,
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                 *(int *)(local_68 + (long)(local_60 + -1) * 4) + 1,&local_bc);
      iVar16 = hkAlgorithm::
               removeDuplicatesFromSortedList<unsigned_int,hkAlgorithm::eq<unsigned_int>>(local_68);
      if ((int)(local_5c & 0x3fffffff) < iVar16) {
        iVar13 = (local_5c & 0x3fffffff) * 2;
        if (iVar13 <= iVar16) {
          iVar13 = iVar16;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_68,iVar13,4);
      }
      local_60 = iVar16;
      if ((int)(*(uint *)(param_2 + 0x1c) & 0x3fffffff) < iVar16) {
        iVar13 = (*(uint *)(param_2 + 0x1c) & 0x3fffffff) * 2;
        if (iVar13 <= iVar16) {
          iVar13 = iVar16;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2 + 0x10,iVar13,
                   0x10);
      }
      *(int *)(param_2 + 0x18) = iVar16;
      if (param_5 != (hkArray *)0x0) {
        if ((int)(*(uint *)(param_5 + 0xc) & 0x3fffffff) < iVar16) {
          iVar13 = (*(uint *)(param_5 + 0xc) & 0x3fffffff) * 2;
          if (iVar13 <= iVar16) {
            iVar13 = iVar16;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_5,iVar13,0x10);
        }
        *(int *)(param_5 + 8) = iVar16;
      }
      lVar20 = 0;
      lVar15 = 0;
      if (0 < iVar16) {
        if (param_5 == (hkArray *)0x0) {
          do {
            *(int *)(local_78 + (long)*(int *)(local_68 + lVar15 * 4) * 4) = (int)lVar15;
            lVar9 = lVar15 * 4;
            lVar15 = lVar15 + 1;
            lVar9 = (ulong)*(uint *)(local_68 + lVar9) * 0x40 +
                    *(long *)(*(long *)(this + 0x20) + 0x10);
            local_58 = (double)CONCAT44((float)(*(double *)(lVar9 + 0x28) * dVar3 + dVar25),
                                        (float)(*(double *)(lVar9 + 0x20) * dVar2 + dVar23));
            uStack_50 = (double)CONCAT44((float)(*(double *)(lVar9 + 0x38) * dVar3 + (double)uVar8),
                                         (float)(*(double *)(lVar9 + 0x30) * dVar2 + dVar1));
            pdVar10 = (double *)(*(long *)(param_2 + 0x10) + lVar20);
            lVar20 = lVar20 + 0x10;
            *pdVar10 = local_58;
            pdVar10[1] = uStack_50;
          } while ((int)lVar15 < iVar16);
        }
        else {
          do {
            *(int *)(local_78 + (long)*(int *)(local_68 + lVar15 * 4) * 4) = (int)lVar15;
            lVar9 = lVar15 * 4;
            lVar15 = lVar15 + 1;
            lVar9 = (ulong)*(uint *)(local_68 + lVar9) * 0x40 +
                    *(long *)(*(long *)(this + 0x20) + 0x10);
            dVar4 = *(double *)(lVar9 + 0x20);
            dVar5 = *(double *)(lVar9 + 0x28);
            dVar6 = *(double *)(lVar9 + 0x30);
            dVar7 = *(double *)(lVar9 + 0x38);
            fVar21 = (float)dVar4;
            fVar22 = (float)dVar5;
            fVar26 = (float)dVar6;
            fVar28 = (float)dVar7;
            auVar27._0_4_ = fVar21 - (float)(-(uint)((float)0x4f000000 <= fVar21) & 0x4f000000);
            auVar27._4_4_ = fVar22 - (float)(-(uint)((float)0x4f000000 <= fVar22) & 0x4f000000);
            auVar27._8_4_ = fVar26 - (float)(-(uint)((float)0x4f000000 <= fVar26) & 0x4f000000);
            auVar27._12_4_ = fVar28 - (float)(-(uint)((float)0x4f000000 <= fVar28) & 0x4f000000);
            auVar24 = maxps(auVar27,ZEXT816(0));
            puVar19 = (uint *)(*(long *)param_5 + lVar20);
            *puVar19 = -(uint)(4.2949673e+09 <= fVar21) |
                       (int)auVar24._0_4_ + (uint)((float)0x4f000000 <= fVar21) * -0x80000000;
            puVar19[1] = -(uint)(4.2949673e+09 <= fVar22) |
                         (int)auVar24._4_4_ + (uint)((float)0x4f000000 <= fVar22) * -0x80000000;
            puVar19[2] = -(uint)(4.2949673e+09 <= fVar26) |
                         (int)auVar24._8_4_ + (uint)((float)0x4f000000 <= fVar26) * -0x80000000;
            puVar19[3] = -(uint)(4.2949673e+09 <= fVar28) |
                         (int)auVar24._12_4_ + (uint)((float)0x4f000000 <= fVar28) * -0x80000000;
            local_58 = (double)CONCAT44((float)(dVar3 * dVar5 + dVar25),
                                        (float)(dVar2 * dVar4 + dVar23));
            uStack_50 = (double)CONCAT44((float)(dVar3 * dVar7 + (double)uVar8),
                                         (float)(dVar2 * dVar6 + dVar1));
            pdVar10 = (double *)(*(long *)(param_2 + 0x10) + lVar20);
            lVar20 = lVar20 + 0x10;
            *pdVar10 = local_58;
            pdVar10[1] = uStack_50;
          } while ((int)lVar15 < iVar16);
        }
      }
      local_60 = 0;
      if (-1 < (int)local_5c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_68,local_5c * 4);
      }
      if (0 < (int)local_a0) {
        uVar12 = local_a0 - 1;
        iVar16 = 0;
        lVar15 = 0;
        do {
          puVar19 = local_b8 + iVar16;
          iVar13 = *(int *)(local_a8 + lVar15);
          if (2 < iVar13) {
            puVar17 = puVar19 + 1;
            do {
              uVar14 = *(uint *)(param_2 + 0x28);
              if (uVar14 == (*(uint *)(param_2 + 0x2c) & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2 + 0x20,
                           0x10);
                uVar14 = *(uint *)(param_2 + 0x28);
              }
              *(uint *)(param_2 + 0x28) = uVar14 + 1;
              puVar11 = (undefined4 *)((long)(int)uVar14 * 0x10 + *(long *)(param_2 + 0x20));
              *puVar11 = *(undefined4 *)(local_78 + (long)(int)*puVar19 * 4);
              puVar11[1] = *(undefined4 *)(local_78 + (long)(int)*puVar17 * 4);
              puVar11[2] = *(undefined4 *)(local_78 + (long)(int)puVar17[1] * 4);
              if (param_3 != (hkArray *)0x0) {
                uVar14 = *(uint *)(param_3 + 8);
                if (uVar14 == (*(uint *)(param_3 + 0xc) & 0x3fffffff)) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,8);
                  uVar14 = *(uint *)(param_3 + 8);
                }
                *(uint *)(param_3 + 8) = uVar14 + 1;
                *(undefined8 *)(*(long *)param_3 + (long)(int)uVar14 * 8) =
                     *(undefined8 *)(local_98 + lVar15 * 2);
              }
              if (param_4 != (hkArray *)0x0) {
                uVar14 = *(uint *)(param_4 + 8);
                puVar11 = (undefined4 *)(local_88 + lVar15);
                if (uVar14 == (*(uint *)(param_4 + 0xc) & 0x3fffffff)) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,4);
                  uVar14 = *(uint *)(param_4 + 8);
                }
                *(uint *)(param_4 + 8) = uVar14 + 1;
                *(undefined4 *)(*(long *)param_4 + (long)(int)uVar14 * 4) = *puVar11;
              }
              puVar17 = puVar17 + 1;
            } while (puVar17 != puVar19 + (ulong)(iVar13 - 3) + 2);
          }
          lVar15 = lVar15 + 4;
          iVar16 = iVar16 + iVar13;
        } while (lVar15 != (ulong)uVar12 * 4 + 4);
      }
      local_70 = 0;
      if (-1 < local_6c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_78,local_6c * 4);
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
                  (&hkContainerHeapAllocator::s_alloc,local_98,local_8c * 8);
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
      if (local_ac < 0) {
        return;
      }
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_b8,local_ac * 4);
      return;
    }
  }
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
              (&hkContainerHeapAllocator::s_alloc,local_98,local_8c * 8);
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
  if (-1 < local_ac) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_b8,local_ac * 4);
  }
  return;
}

