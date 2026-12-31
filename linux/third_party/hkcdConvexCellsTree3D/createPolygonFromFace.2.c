// hkcdConvexCellsTree3D::createPolygonFromFace(hkHandle<unsigned int, 4294967295u, hkcdNewCellsCollection::CellIdDiscriminant>, unsigned int, hkcdPlanarGeometry&) const  Linux 0x115f000

/* hkcdConvexCellsTree3D::createPolygonFromFace(hkHandle<unsigned int, 4294967295u,
   hkcdNewCellsCollection::CellIdDiscriminant>, unsigned int, hkcdPlanarGeometry&) const */

int __thiscall
hkcdConvexCellsTree3D::createPolygonFromFace
          (hkcdConvexCellsTree3D *this,uint param_2,uint param_3,long param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *extraout_RAX;
  void *extraout_RAX_00;
  ulong uVar9;
  void *extraout_RAX_01;
  long lVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  void *pvVar16;
  uint uVar17;
  int iVar18;
  ulong uVar19;
  long lVar20;
  hkLifoAllocator *phVar21;
  uint uVar22;
  int *piVar23;
  void *pvVar24;
  uint uVar25;
  uint *puVar26;
  undefined8 *in_FS_OFFSET;
  hkLocalArray<unsigned_int> *local_148;
  int *local_140;
  hkLocalArray<unsigned_int> *local_118;
  hkLocalArray<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>>
  *local_108;
  hkLocalArray<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>>
  *local_100;
  uint local_c8 [4];
  long local_b8;
  uint local_b0;
  uint local_ac;
  long local_a8;
  uint local_a0;
  undefined4 *local_98;
  undefined4 local_90;
  uint local_8c;
  undefined4 *local_88;
  uint local_80;
  long local_78;
  uint local_70;
  uint local_6c;
  long local_68;
  uint local_60;
  long local_58;
  undefined4 local_50;
  uint local_4c;
  long local_48;
  uint local_40;
  
  lVar10 = *(long *)(*(long *)(this + 0x18) + 0x10) + (long)(int)param_2 * 0x48;
  lVar20 = *(long *)(lVar10 + 0x28);
  iVar7 = *(int *)(lVar10 + 0x30);
  phVar21 = *(hkLifoAllocator **)*in_FS_OFFSET;
  uVar6 = iVar7 * 4 + 0x7fU & 0xffffff80;
  iVar8 = *(int *)(phVar21 + 0x10);
  local_140 = *(int **)(phVar21 + 0x18);
  if ((iVar8 < (int)uVar6) ||
     (pvVar24 = (void *)((long)local_140 + (long)(int)uVar6), *(void **)(phVar21 + 0x20) < pvVar24))
  {
    hkLifoAllocator::allocateFromNewSlab(phVar21,uVar6);
    phVar21 = *(hkLifoAllocator **)*in_FS_OFFSET;
    pvVar24 = *(void **)(phVar21 + 0x18);
    iVar8 = *(int *)(phVar21 + 0x10);
    local_140 = extraout_RAX;
  }
  else {
    *(void **)(phVar21 + 0x18) = pvVar24;
  }
  iVar18 = *(int *)(lVar10 + 0x20);
  lVar10 = *(long *)(lVar10 + 0x18);
  uVar12 = iVar18 * 8 + 0x7fU & 0xffffff80;
  if ((iVar8 < (int)uVar12) ||
     (pvVar16 = (void *)((long)(int)uVar12 + (long)pvVar24), *(void **)(phVar21 + 0x20) < pvVar16))
  {
    hkLifoAllocator::allocateFromNewSlab(phVar21,uVar12);
    phVar21 = *(hkLifoAllocator **)*in_FS_OFFSET;
    pvVar16 = *(void **)(phVar21 + 0x18);
    iVar8 = *(int *)(phVar21 + 0x10);
    pvVar24 = extraout_RAX_00;
  }
  else {
    *(void **)(phVar21 + 0x18) = pvVar16;
  }
  uVar13 = iVar18 * 4 + 0x7fU & 0xffffff80;
  if ((iVar8 < (int)uVar13) ||
     (uVar9 = (long)(int)uVar13 + (long)pvVar16, *(ulong *)(phVar21 + 0x20) < uVar9)) {
    hkLifoAllocator::allocateFromNewSlab(phVar21,uVar13);
    pvVar16 = extraout_RAX_01;
  }
  else {
    *(ulong *)(phVar21 + 0x18) = uVar9;
  }
  uVar9 = 0;
  if (0 < iVar18) {
    do {
      uVar19 = uVar9 + 1;
      *(ulong *)((ulong)*(uint *)(lVar10 + uVar9 * 4) * 0x40 +
                 *(long *)(*(long *)(this + 0x20) + 0x10) + 0x38) = uVar9 | 0x3ff0000000000000;
      uVar9 = uVar19;
    } while ((int)uVar19 < iVar18);
  }
  lVar10 = 0;
  uVar25 = 0;
  if (0 < iVar7) {
    do {
      uVar17 = *(uint *)(lVar20 + lVar10 * 4);
      lVar15 = *(long *)(this + 0x20);
      puVar26 = (uint *)(*(long *)(lVar15 + 0x20) + (ulong)uVar17 * 0x24);
      if ((puVar26[2] == param_3) || (puVar26[3] == param_3)) {
        lVar15 = (long)(int)uVar25;
        uVar25 = uVar25 + 1;
        local_140[lVar15] = uVar17;
        lVar15 = *(long *)(this + 0x20);
      }
      lVar10 = lVar10 + 1;
      *(undefined4 *)
       ((long)pvVar16 + (long)*(int *)((ulong)*puVar26 * 0x40 + *(long *)(lVar15 + 0x10) + 0x38) * 4
       ) = 0;
      *(undefined4 *)
       ((long)pvVar16 +
       (long)*(int *)((ulong)puVar26[1] * 0x40 + *(long *)(*(long *)(this + 0x20) + 0x10) + 0x38) *
       4) = 0;
    } while ((int)lVar10 < iVar7);
    if (uVar25 != 0) {
      piVar23 = local_140;
      do {
        puVar26 = (uint *)(*(long *)(*(long *)(this + 0x20) + 0x20) + (long)*piVar23 * 0x24);
        iVar7 = (int)*(undefined8 *)
                      ((ulong)*puVar26 * 0x40 + *(long *)(*(long *)(this + 0x20) + 0x10) + 0x38);
        piVar2 = (int *)((long)pvVar16 + (long)iVar7 * 4);
        *(int *)((long)pvVar24 + (long)(*piVar2 + iVar7 * 2) * 4) = *piVar23;
        *piVar2 = *piVar2 + 1;
        iVar7 = *piVar23;
        piVar23 = piVar23 + 1;
        iVar8 = (int)*(undefined8 *)
                      ((ulong)puVar26[1] * 0x40 + *(long *)(*(long *)(this + 0x20) + 0x10) + 0x38);
        piVar2 = (int *)((long)pvVar16 + (long)iVar8 * 4);
        *(int *)((long)pvVar24 + (long)(*piVar2 + iVar8 * 2) * 4) = iVar7;
        *piVar2 = *piVar2 + 1;
      } while (piVar23 != local_140 + (ulong)(uVar25 - 1) + 1);
      iVar7 = *local_140;
      local_b8 = 0;
      local_b0 = 0;
      local_ac = 0x80000000;
      local_a0 = uVar25;
      local_b8 = FUN_01157150(uVar25);
      local_ac = uVar25 | 0x80000000;
      uVar17 = uVar25 | 0x80000000;
      local_98 = (undefined4 *)0x0;
      local_90 = 0;
      local_8c = 0x80000000;
      local_a8 = local_b8;
      local_80 = uVar25;
      local_98 = (undefined4 *)FUN_011570b0(uVar25);
      lVar10 = *(long *)(this + 0x20);
      uVar14 = 0;
      local_8c = uVar17;
      local_88 = local_98;
LAB_0115f45f:
      do {
        puVar26 = (uint *)(*(long *)(lVar10 + 0x20) + (long)iVar7 * 0x24);
        uVar3 = puVar26[2];
        if (uVar3 == param_3) {
          uVar22 = puVar26[4];
          puVar11 = (uint *)((ulong)puVar26[3] * 0x20 + *(long *)(lVar10 + 0x30));
          if (uVar22 == 0xfffffff) goto LAB_0115f710;
        }
        else {
          uVar22 = puVar26[4];
          puVar11 = (uint *)((ulong)uVar3 * 0x20 + *(long *)(lVar10 + 0x30));
          if (uVar22 == 0xfffffff) {
LAB_0115f710:
            if (puVar11[1] == param_2) {
              uVar22 = *puVar11;
            }
            else {
              uVar22 = ~*puVar11 & 0x10000000 | *puVar11 & 0xefffffff;
            }
          }
          else {
            uVar22 = ~uVar22 & 0x10000000 | uVar22 & 0xefffffff;
          }
        }
        if (local_b0 == (local_ac & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_b8,4);
        }
        *(uint *)(local_b8 + (long)(int)local_b0 * 4) = uVar22;
        local_b0 = local_b0 + 1;
        if (uVar3 == param_3) {
          local_c8[0] = *puVar26;
        }
        else {
          local_c8[0] = puVar26[1];
        }
        hkArrayBase<unsigned_int>::_pushBack
                  ((hkArrayBase<unsigned_int> *)&local_98,
                   (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_c8);
        lVar10 = *(long *)(this + 0x20);
        piVar23 = (int *)((long)pvVar24 +
                         (long)((int)*(undefined8 *)
                                      ((ulong)local_c8[0] * 0x40 + *(long *)(lVar10 + 0x10) + 0x38)
                               * 2) * 4);
        iVar8 = *piVar23;
        if (iVar8 != iVar7) {
          uVar14 = uVar14 + 1;
          iVar7 = iVar8;
          if (uVar14 == uVar25) break;
          goto LAB_0115f45f;
        }
        uVar14 = uVar14 + 1;
        iVar7 = piVar23[1];
      } while (uVar14 != uVar25);
      goto LAB_0115f4e2;
    }
  }
  uVar25 = 0;
  local_b8 = 0;
  local_b0 = 0;
  local_ac = 0x80000000;
  local_a0 = 0;
  local_a8 = 0;
  local_90 = 0;
  local_80 = 0;
  local_98 = (undefined4 *)0x0;
  local_8c = 0x80000000;
  local_88 = (undefined4 *)0x0;
  uVar17 = 0x80000000;
LAB_0115f4e2:
  local_108 = (hkLocalArray<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>>
               *)&local_b8;
  local_148 = (hkLocalArray<unsigned_int> *)&local_98;
  if (this[0x30] == (hkcdConvexCellsTree3D)0x0) {
    uVar4 = *local_98;
    if (0 < (int)(uVar25 - 1)) {
      lVar10 = 0;
      do {
        puVar1 = (undefined4 *)((long)local_98 + lVar10);
        lVar10 = lVar10 + 4;
        *puVar1 = *(undefined4 *)((long)local_98 + lVar10);
      } while ((ulong)(uVar25 - 2) * 4 + 4 != lVar10);
    }
    local_98[(int)(uVar25 - 1)] = uVar4;
    uVar25 = local_b0;
  }
  else {
    local_78 = 0;
    local_70 = 0;
    local_6c = 0x80000000;
    local_60 = uVar25;
    if (uVar25 == 0) {
      local_58 = 0;
      local_68 = 0;
      local_50 = 0;
      local_40 = 0;
      local_6c = uVar17;
    }
    else {
      local_78 = FUN_01157150(uVar25);
      local_58 = 0;
      local_50 = 0;
      local_4c = 0x80000000;
      local_6c = uVar17;
      local_68 = local_78;
      local_40 = uVar25;
      local_58 = FUN_011570b0(uVar25);
    }
    uVar25 = local_b0;
    local_4c = uVar17;
    local_48 = local_58;
    if ((int)local_b0 < 1) {
      uVar25 = local_70;
    }
    else {
      iVar8 = local_b0 - 1;
      lVar20 = (long)(int)local_70;
      lVar10 = 0;
      iVar7 = 1;
      do {
        if (iVar7 + -1 < iVar8) {
          lVar15 = lVar10 + 4;
        }
        else {
          lVar15 = 0;
        }
        piVar23 = (int *)(lVar15 + local_b8);
        iVar18 = *piVar23;
        if (iVar18 != *(int *)(local_b8 + lVar10)) {
          if ((local_6c & 0x3fffffff) == (uint)lVar20) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_78,4);
            lVar20 = (long)(int)local_70;
            iVar18 = *piVar23;
          }
          *(int *)(local_78 + lVar20 * 4) = iVar18;
          local_70 = local_70 + 1;
          hkArrayBase<unsigned_int>::_pushBack
                    ((hkArrayBase<unsigned_int> *)&local_58,
                     (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                     (uint *)((long)local_98 + lVar10));
          lVar20 = (long)(int)local_70;
        }
        bVar5 = iVar7 < (int)uVar25;
        lVar10 = lVar10 + 4;
        iVar7 = iVar7 + 1;
      } while (bVar5);
      uVar25 = (uint)lVar20;
    }
    local_100 = (hkLocalArray<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>>
                 *)&local_78;
    local_118 = (hkLocalArray<unsigned_int> *)&local_58;
    if (0 < (int)uVar25) {
      lVar10 = 0;
      do {
        *(undefined4 *)(local_b8 + lVar10) = *(undefined4 *)(local_78 + lVar10);
        *(undefined4 *)((long)local_98 + lVar10) = *(undefined4 *)(local_58 + lVar10);
        lVar10 = lVar10 + 4;
      } while (lVar10 != (ulong)(uVar25 - 1) * 4 + 4);
    }
    hkLocalArray<unsigned_int>::~hkLocalArray(local_118);
    hkLocalArray<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>>
    ::~hkLocalArray(local_100);
  }
  puVar26 = (uint *)((ulong)param_3 * 0x20 + *(long *)(*(long *)(this + 0x20) + 0x30));
  if (puVar26[1] == param_2) {
    uVar17 = *puVar26;
  }
  else {
    uVar17 = ~*puVar26 & 0x10000000 | *puVar26 & 0xefffffff;
  }
  iVar7 = hkcdPlanarGeometryPolygonCollection::alloc
                    (*(hkcdPlanarGeometryPolygonCollection **)(param_4 + 0x20),uVar17,
                     *(undefined8 *)(puVar26 + 4),uVar25);
  lVar10 = *(long *)(*(long *)(param_4 + 0x20) + 0x10);
  if (0 < (int)uVar25) {
    uVar17 = 0;
    do {
      iVar8 = uVar17 * 2;
      uVar17 = uVar17 + 1;
      puVar26 = (uint *)(lVar10 + (long)iVar7 * 4 + 0x10 + (long)iVar8 * 4);
      *puVar26 = *puVar26 | 0x1fffffff;
    } while (uVar17 != uVar25);
    lVar20 = (long)iVar7 * 4 + *(long *)(*(long *)(param_4 + 0x20) + 0x10);
    lVar10 = 0;
    do {
      lVar15 = (long)((int)lVar10 * 2);
      puVar26 = (uint *)(lVar20 + 0xc + lVar15 * 4);
      puVar11 = (uint *)(lVar20 + 0x10 + lVar15 * 4);
      *puVar26 = *puVar26 & 0xe0000000 | *(uint *)(local_b8 + lVar10 * 4) & 0x1fffffff;
      puVar26 = local_98 + lVar10;
      lVar10 = lVar10 + 1;
      *puVar11 = *puVar11 & 0xe0000000 | *puVar26 & 0x1fffffff;
    } while ((int)lVar10 < (int)uVar25);
  }
  hkLocalArray<unsigned_int>::~hkLocalArray(local_148);
  hkLocalArray<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>>
  ::~hkLocalArray(local_108);
  phVar21 = *(hkLifoAllocator **)*in_FS_OFFSET;
  iVar8 = *(int *)(phVar21 + 0x10);
  if (((iVar8 < (int)uVar13) || (*(long *)(phVar21 + 0x18) != (long)(int)uVar13 + (long)pvVar16)) ||
     (pvVar16 == *(void **)(phVar21 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar21,pvVar16,uVar13);
    phVar21 = *(hkLifoAllocator **)*in_FS_OFFSET;
    iVar8 = *(int *)(phVar21 + 0x10);
  }
  else {
    *(void **)(phVar21 + 0x18) = pvVar16;
  }
  if (((iVar8 < (int)uVar12) || (*(long *)(phVar21 + 0x18) != (long)(int)uVar12 + (long)pvVar24)) ||
     (pvVar24 == *(void **)(phVar21 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar21,pvVar24,uVar12);
    phVar21 = *(hkLifoAllocator **)*in_FS_OFFSET;
    iVar8 = *(int *)(phVar21 + 0x10);
  }
  else {
    *(void **)(phVar21 + 0x18) = pvVar24;
  }
  if (((iVar8 < (int)uVar6) || (*(long *)(phVar21 + 0x18) != (long)local_140 + (long)(int)uVar6)) ||
     (local_140 == *(int **)(phVar21 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar21,local_140,uVar6);
  }
  else {
    *(int **)(phVar21 + 0x18) = local_140;
  }
  return iVar7;
}

