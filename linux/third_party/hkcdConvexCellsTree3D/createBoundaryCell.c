// hkcdConvexCellsTree3D::createBoundaryCell()  Linux 0x115a670

/* hkcdConvexCellsTree3D::createBoundaryCell() */

int __thiscall hkcdConvexCellsTree3D::createBoundaryCell(hkcdConvexCellsTree3D *this)

{
  int *piVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  long lVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint *puVar18;
  Plane *pPVar19;
  undefined8 *puVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  long lVar24;
  uint *puVar25;
  byte bVar26;
  uint uVar27;
  uint uVar30;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  uint uVar31;
  double dVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  double dVar36;
  undefined1 auVar37 [16];
  double dVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  double dVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  hkSimdInt local_220 [32];
  hkSimdInt local_200 [32];
  hkSimdInt local_1e0 [32];
  hkSimdInt local_1c0 [32];
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_168;
  undefined4 local_160;
  undefined4 local_15c;
  uint local_158 [22];
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  bVar26 = 0;
  iVar7 = hkcdNewCellsCollection::allocCell(*(hkcdNewCellsCollection **)(this + 0x18));
  hkcdNewCellsCollection::Cell::setSizes
            ((Cell *)((long)iVar7 * 0x48 + *(long *)(*(long *)(this + 0x18) + 0x10)),6,8,0xc);
  lVar14 = *(long *)(this + 0x20);
  if (*(int *)(lVar14 + 0x68) == 0) {
    uVar22 = *(uint *)(lVar14 + 0x38);
    uVar23 = uVar22;
    if (uVar22 == (*(uint *)(lVar14 + 0x3c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar14 + 0x30),
                 0x20);
      uVar23 = *(uint *)(lVar14 + 0x38);
    }
    *(uint *)(lVar14 + 0x38) = uVar23 + 1;
  }
  else {
    puVar18 = *(uint **)(lVar14 + 0x60);
    iVar15 = *(int *)(lVar14 + 0x68) + -1;
    uVar22 = *puVar18;
    *(int *)(lVar14 + 0x68) = iVar15;
    if (iVar15 != 0) {
      *puVar18 = puVar18[iVar15];
    }
  }
  *(undefined2 *)(*(long *)(lVar14 + 0x30) + 0x1a + (long)(int)uVar22 * 0x20) = 0;
  puVar10 = (undefined4 *)((long)(int)uVar22 * 0x20 + *(long *)(lVar14 + 0x30));
  *(ushort *)((long)puVar10 + 0x1a) = *(ushort *)((long)puVar10 + 0x1a) | 4;
  puVar10[1] = iVar7;
  *puVar10 = 0;
  puVar10[2] = 0xffffffff;
  *(undefined8 *)(puVar10 + 4) = 0xffffff00000000;
  lVar14 = *(long *)(this + 0x20);
  if (*(int *)(lVar14 + 0x68) == 0) {
    uVar22 = *(uint *)(lVar14 + 0x38);
    uVar23 = uVar22;
    if (uVar22 == (*(uint *)(lVar14 + 0x3c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar14 + 0x30),
                 0x20);
      uVar23 = *(uint *)(lVar14 + 0x38);
    }
    *(uint *)(lVar14 + 0x38) = uVar23 + 1;
  }
  else {
    puVar18 = *(uint **)(lVar14 + 0x60);
    iVar15 = *(int *)(lVar14 + 0x68) + -1;
    uVar22 = *puVar18;
    *(int *)(lVar14 + 0x68) = iVar15;
    if (iVar15 != 0) {
      *puVar18 = puVar18[iVar15];
    }
  }
  *(undefined2 *)(*(long *)(lVar14 + 0x30) + 0x1a + (long)(int)uVar22 * 0x20) = 0;
  puVar10 = (undefined4 *)((long)(int)uVar22 * 0x20 + *(long *)(lVar14 + 0x30));
  *(ushort *)((long)puVar10 + 0x1a) = *(ushort *)((long)puVar10 + 0x1a) | 4;
  puVar10[1] = iVar7;
  *puVar10 = 1;
  puVar10[2] = 0xffffffff;
  *(undefined8 *)(puVar10 + 4) = 0xffffff00000000;
  lVar14 = *(long *)(this + 0x20);
  if (*(int *)(lVar14 + 0x68) == 0) {
    uVar22 = *(uint *)(lVar14 + 0x38);
    uVar23 = uVar22;
    if (uVar22 == (*(uint *)(lVar14 + 0x3c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar14 + 0x30),
                 0x20);
      uVar23 = *(uint *)(lVar14 + 0x38);
    }
    *(uint *)(lVar14 + 0x38) = uVar23 + 1;
  }
  else {
    puVar18 = *(uint **)(lVar14 + 0x60);
    iVar15 = *(int *)(lVar14 + 0x68) + -1;
    uVar22 = *puVar18;
    *(int *)(lVar14 + 0x68) = iVar15;
    if (iVar15 != 0) {
      *puVar18 = puVar18[iVar15];
    }
  }
  *(undefined2 *)(*(long *)(lVar14 + 0x30) + 0x1a + (long)(int)uVar22 * 0x20) = 0;
  puVar10 = (undefined4 *)((long)(int)uVar22 * 0x20 + *(long *)(lVar14 + 0x30));
  *(ushort *)((long)puVar10 + 0x1a) = *(ushort *)((long)puVar10 + 0x1a) | 4;
  puVar10[1] = iVar7;
  *puVar10 = 2;
  puVar10[2] = 0xffffffff;
  *(undefined8 *)(puVar10 + 4) = 0xffffff00000000;
  lVar14 = *(long *)(this + 0x20);
  if (*(int *)(lVar14 + 0x68) == 0) {
    uVar22 = *(uint *)(lVar14 + 0x38);
    uVar23 = uVar22;
    if (uVar22 == (*(uint *)(lVar14 + 0x3c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar14 + 0x30),
                 0x20);
      uVar23 = *(uint *)(lVar14 + 0x38);
    }
    *(uint *)(lVar14 + 0x38) = uVar23 + 1;
  }
  else {
    puVar18 = *(uint **)(lVar14 + 0x60);
    iVar15 = *(int *)(lVar14 + 0x68) + -1;
    uVar22 = *puVar18;
    *(int *)(lVar14 + 0x68) = iVar15;
    if (iVar15 != 0) {
      *puVar18 = puVar18[iVar15];
    }
  }
  *(undefined2 *)(*(long *)(lVar14 + 0x30) + 0x1a + (long)(int)uVar22 * 0x20) = 0;
  puVar10 = (undefined4 *)((long)(int)uVar22 * 0x20 + *(long *)(lVar14 + 0x30));
  *(ushort *)((long)puVar10 + 0x1a) = *(ushort *)((long)puVar10 + 0x1a) | 4;
  puVar10[1] = iVar7;
  *puVar10 = 3;
  puVar10[2] = 0xffffffff;
  *(undefined8 *)(puVar10 + 4) = 0xffffff00000000;
  lVar14 = *(long *)(this + 0x20);
  if (*(int *)(lVar14 + 0x68) == 0) {
    uVar22 = *(uint *)(lVar14 + 0x38);
    uVar23 = uVar22;
    if (uVar22 == (*(uint *)(lVar14 + 0x3c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar14 + 0x30),
                 0x20);
      uVar23 = *(uint *)(lVar14 + 0x38);
    }
    *(uint *)(lVar14 + 0x38) = uVar23 + 1;
  }
  else {
    puVar18 = *(uint **)(lVar14 + 0x60);
    iVar15 = *(int *)(lVar14 + 0x68) + -1;
    uVar22 = *puVar18;
    *(int *)(lVar14 + 0x68) = iVar15;
    if (iVar15 != 0) {
      *puVar18 = puVar18[iVar15];
    }
  }
  *(undefined2 *)(*(long *)(lVar14 + 0x30) + 0x1a + (long)(int)uVar22 * 0x20) = 0;
  puVar10 = (undefined4 *)((long)(int)uVar22 * 0x20 + *(long *)(lVar14 + 0x30));
  *(ushort *)((long)puVar10 + 0x1a) = *(ushort *)((long)puVar10 + 0x1a) | 4;
  puVar10[1] = iVar7;
  *puVar10 = 4;
  puVar10[2] = 0xffffffff;
  *(undefined8 *)(puVar10 + 4) = 0xffffff00000000;
  lVar14 = *(long *)(this + 0x20);
  if (*(int *)(lVar14 + 0x68) == 0) {
    uVar22 = *(uint *)(lVar14 + 0x38);
    uVar23 = uVar22;
    if (uVar22 == (*(uint *)(lVar14 + 0x3c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar14 + 0x30),
                 0x20);
      uVar23 = *(uint *)(lVar14 + 0x38);
    }
    *(uint *)(lVar14 + 0x38) = uVar23 + 1;
  }
  else {
    puVar18 = *(uint **)(lVar14 + 0x60);
    iVar15 = *(int *)(lVar14 + 0x68) + -1;
    uVar22 = *puVar18;
    *(int *)(lVar14 + 0x68) = iVar15;
    if (iVar15 != 0) {
      *puVar18 = puVar18[iVar15];
    }
  }
  local_160 = 1;
  local_15c = 3;
  local_158[0] = 5;
  puVar18 = local_158;
  local_158[1] = 1;
  *(undefined2 *)(*(long *)(lVar14 + 0x30) + 0x1a + (long)(int)uVar22 * 0x20) = 0;
  local_158[2] = 3;
  puVar10 = (undefined4 *)((long)(int)uVar22 * 0x20 + *(long *)(lVar14 + 0x30));
  local_158[3] = 4;
  local_158[4] = 1;
  local_158[5] = 2;
  puVar10[1] = iVar7;
  *puVar10 = 5;
  *(ushort *)((long)puVar10 + 0x1a) = *(ushort *)((long)puVar10 + 0x1a) | 4;
  puVar10[2] = 0xffffffff;
  *(undefined8 *)(puVar10 + 4) = 0xffffff00000000;
  local_158[6] = 5;
  local_158[7] = 1;
  local_158[8] = 2;
  local_158[9] = 4;
  local_158[10] = 0;
  local_158[0xb] = 3;
  local_158[0xc] = 5;
  local_158[0xd] = 0;
  local_158[0xe] = 3;
  local_158[0xf] = 4;
  local_158[0x10] = 0;
  local_158[0x11] = 2;
  local_158[0x12] = 5;
  local_158[0x13] = 0;
  local_158[0x14] = 2;
  local_158[0x15] = 4;
  do {
    while( true ) {
      lVar14 = *(long *)(this + 0x20);
      if (*(int *)(lVar14 + 0x48) == 0) {
        uVar22 = *(uint *)(lVar14 + 0x18);
        lVar24 = (long)(int)uVar22;
        if (uVar22 == (*(uint *)(lVar14 + 0x1c) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar14 + 0x10)
                     ,0x40);
          uVar22 = *(uint *)(lVar14 + 0x18);
        }
        *(uint *)(lVar14 + 0x18) = uVar22 + 1;
      }
      else {
        piVar1 = *(int **)(lVar14 + 0x40);
        iVar15 = *(int *)(lVar14 + 0x48) + -1;
        lVar24 = (long)*piVar1;
        *(int *)(lVar14 + 0x48) = iVar15;
        if (iVar15 != 0) {
          *piVar1 = piVar1[iVar15];
        }
      }
      uVar22 = puVar18[-2];
      puVar25 = (uint *)(lVar24 * 0x40 + *(long *)(lVar14 + 0x10));
      *puVar25 = uVar22;
      pPVar19 = (Plane *)((long)(int)(uVar22 & 0xefffffff) * 0x40 +
                         *(long *)(*(long *)(this + 0x28) + 0x20));
      if ((uVar22 & 0x10000000) == 0) {
        local_100 = *(undefined8 *)pPVar19;
        local_f8 = *(undefined8 *)(pPVar19 + 8);
        local_f0 = *(undefined8 *)(pPVar19 + 0x10);
        local_e8 = *(undefined8 *)(pPVar19 + 0x18);
        local_e0 = *(undefined8 *)(pPVar19 + 0x20);
        local_d8 = *(undefined8 *)(pPVar19 + 0x28);
        local_d0 = *(undefined8 *)(pPVar19 + 0x30);
        local_c8 = *(undefined8 *)(pPVar19 + 0x38);
      }
      else {
        hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_100,pPVar19);
      }
      uVar22 = puVar18[-1];
      puVar25[1] = uVar22;
      pPVar19 = (Plane *)((long)(int)(uVar22 & 0xefffffff) * 0x40 +
                         *(long *)(*(long *)(this + 0x28) + 0x20));
      if ((uVar22 & 0x10000000) == 0) {
        local_c0 = *(undefined8 *)pPVar19;
        local_b8 = *(undefined8 *)(pPVar19 + 8);
        local_b0 = *(undefined8 *)(pPVar19 + 0x10);
        local_a8 = *(undefined8 *)(pPVar19 + 0x18);
        local_a0 = *(undefined8 *)(pPVar19 + 0x20);
        local_98 = *(undefined8 *)(pPVar19 + 0x28);
        local_90 = *(undefined8 *)(pPVar19 + 0x30);
        local_88 = *(undefined8 *)(pPVar19 + 0x38);
      }
      else {
        hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_c0,pPVar19);
      }
      uVar22 = *puVar18;
      puVar25[2] = uVar22;
      pPVar19 = (Plane *)((long)(int)(uVar22 & 0xefffffff) * 0x40 +
                         *(long *)(*(long *)(this + 0x28) + 0x20));
      if ((uVar22 & 0x10000000) == 0) {
        local_80 = *(undefined8 *)pPVar19;
        local_78 = *(undefined8 *)(pPVar19 + 8);
        local_70 = *(undefined8 *)(pPVar19 + 0x10);
        local_68 = *(undefined8 *)(pPVar19 + 0x18);
        local_60 = *(undefined8 *)(pPVar19 + 0x20);
        local_58 = *(undefined8 *)(pPVar19 + 0x28);
        local_50 = *(undefined8 *)(pPVar19 + 0x30);
        local_48 = *(undefined8 *)(pPVar19 + 0x38);
      }
      else {
        hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_80,pPVar19);
      }
      hkcdPlanarGeometryPredicates::computeIntersectionDeterminants
                ((hkVector4d *)&local_e0,(hkVector4d *)&local_a0,(hkVector4d *)&local_60,
                 (Vector *)&local_1a0);
      auVar42._8_8_ = local_1a0;
      auVar42._0_8_ = local_1a0;
      auVar39._8_8_ = uStack_198;
      auVar39._0_8_ = uStack_198;
      auVar37._8_8_ = local_190;
      auVar37._0_8_ = local_190;
      auVar33._8_8_ = uStack_188;
      auVar33._0_8_ = uStack_188;
      auVar42 = divpd(auVar42,auVar33);
      auVar40._8_8_ = uStack_168;
      auVar40._0_8_ = uStack_168;
      auVar28._8_8_ = uStack_188;
      auVar28._0_8_ = uStack_188;
      auVar33 = divpd(auVar40,auVar28);
      dVar41 = auVar42._0_8_;
      dVar12 = (double)(((ulong)dVar41 & 0x7ff0000000000000) + 0xfcc0000000000000);
      if ((long)dVar12 < 0) {
        dVar12 = 0.0;
      }
      auVar34._8_8_ = dVar12;
      auVar34._0_8_ = dVar12;
      auVar2._8_8_ = uStack_188;
      auVar2._0_8_ = uStack_188;
      auVar28 = divpd(auVar34,auVar2);
      auVar3._8_8_ = uStack_188;
      auVar3._0_8_ = uStack_188;
      auVar40 = divpd(auVar39,auVar3);
      dVar32 = auVar33._0_8_;
      auVar4._8_8_ = uStack_188;
      auVar4._0_8_ = uStack_188;
      auVar33 = divpd(auVar37,auVar4);
      dVar38 = auVar40._0_8_;
      dVar13 = (double)(((ulong)dVar38 & 0x7ff0000000000000) + 0xfcc0000000000000);
      if ((long)dVar13 < 0) {
        dVar13 = 0.0;
      }
      auVar43._8_8_ = dVar13;
      auVar43._0_8_ = dVar13;
      auVar5._8_8_ = uStack_188;
      auVar5._0_8_ = uStack_188;
      auVar40 = divpd(auVar43,auVar5);
      dVar36 = auVar33._0_8_;
      dVar11 = (double)(((ulong)dVar36 & 0x7ff0000000000000) + 0xfcc0000000000000);
      auVar35._8_8_ = -(ulong)(dVar13 + ABS(auVar40._0_8_) + ABS(dVar32 * dVar38) < 1.0);
      auVar35._0_8_ = -(ulong)(dVar12 + ABS(auVar28._0_8_) + ABS(dVar32 * dVar41) < 1.0);
      dVar12 = 0.0;
      if (-1 < (long)dVar11) {
        dVar12 = dVar11;
      }
      iVar15 = movmskpd(0,auVar35);
      auVar44._8_8_ = dVar12;
      auVar44._0_8_ = dVar12;
      auVar6._8_8_ = uStack_188;
      auVar6._0_8_ = uStack_188;
      auVar33 = divpd(auVar44,auVar6);
      dVar12 = dVar12 + ABS(auVar33._0_8_) + ABS(dVar32 * dVar36);
      auVar29._8_8_ = -(ulong)(dVar12 < 1.0);
      auVar29._0_8_ = -(ulong)(dVar12 < 1.0);
      iVar16 = movmskpd(0,auVar29);
      if (iVar16 != 0 || iVar15 != 0) break;
      puVar18 = puVar18 + 3;
      hkcdPlanarGeometryPredicates::computeIntersectionDeterminants
                ((Plane *)&local_100,local_220,local_200,local_1e0,local_1c0);
      iVar15 = hkSimdInt<256>::computeDiv32(local_220,local_1c0);
      iVar16 = hkSimdInt<256>::computeDiv32(local_200,local_1c0);
      iVar8 = hkSimdInt<256>::computeDiv32(local_1e0,local_1c0);
      *(double *)(puVar25 + 8) = (double)iVar15;
      *(double *)(puVar25 + 10) = (double)iVar16;
      *(double *)(puVar25 + 0xc) = (double)iVar8;
      *(double *)(puVar25 + 0xe) = (double)iVar8;
      if (puVar18 == (uint *)&local_f8) goto LAB_0115ae75;
    }
    puVar18 = puVar18 + 3;
    *(double *)(puVar25 + 8) = dVar41;
    *(double *)(puVar25 + 10) = dVar38;
    *(double *)(puVar25 + 0xc) = dVar36;
    *(double *)(puVar25 + 0xe) = dVar36;
  } while (puVar18 != (uint *)&local_f8);
LAB_0115ae75:
  puVar20 = &DAT_01448e80;
  pPVar19 = (Plane *)&local_100;
  for (lVar14 = 0x18; lVar14 != 0; lVar14 = lVar14 + -1) {
    *(undefined8 *)pPVar19 = *puVar20;
    puVar20 = puVar20 + (ulong)bVar26 * -2 + 1;
    pPVar19 = pPVar19 + (ulong)bVar26 * -0x10 + 8;
  }
  lVar14 = *(long *)(this + 0x20);
  if (*(int *)(lVar14 + 0x58) == 0) {
    uVar22 = *(uint *)(lVar14 + 0x28);
    uVar23 = uVar22;
    if (uVar22 == (*(uint *)(lVar14 + 0x2c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar14 + 0x20),
                 0x24);
      uVar23 = *(uint *)(lVar14 + 0x28);
    }
    *(uint *)(lVar14 + 0x28) = uVar23 + 1;
  }
  else {
    puVar18 = *(uint **)(lVar14 + 0x50);
    iVar15 = *(int *)(lVar14 + 0x58) + -1;
    uVar22 = *puVar18;
    *(int *)(lVar14 + 0x58) = iVar15;
    if (iVar15 != 0) {
      *puVar18 = puVar18[iVar15];
    }
  }
  lVar24 = *(long *)(lVar14 + 0x20) + (long)(int)uVar22 * 0x24;
  *(undefined4 *)(lVar24 + 0x10) = 0xfffffff;
  *(undefined4 *)(lVar24 + 0x14) = 0xffffffff;
  *(uint *)(lVar24 + 0x18) = uVar22;
  *(undefined4 *)(lVar24 + 0x1c) = 0xffffffff;
  *(undefined4 *)(lVar24 + 0x20) = 0xffffffff;
  puVar10 = (undefined4 *)((long)(int)uVar22 * 0x24 + *(long *)(lVar14 + 0x20));
  *puVar10 = (undefined4)local_100;
  puVar10[8] = 0;
  puVar10[2] = (uint)local_f8;
  puVar10[7] = iVar7;
  puVar10[1] = local_100._4_4_;
  puVar10[3] = local_f8._4_4_;
  lVar14 = *(long *)(this + 0x20);
  if (*(int *)(lVar14 + 0x58) == 0) {
    uVar22 = *(uint *)(lVar14 + 0x28);
    uVar23 = uVar22;
    if (uVar22 == (*(uint *)(lVar14 + 0x2c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar14 + 0x20),
                 0x24);
      uVar23 = *(uint *)(lVar14 + 0x28);
    }
    *(uint *)(lVar14 + 0x28) = uVar23 + 1;
  }
  else {
    puVar18 = *(uint **)(lVar14 + 0x50);
    iVar15 = *(int *)(lVar14 + 0x58) + -1;
    uVar22 = *puVar18;
    *(int *)(lVar14 + 0x58) = iVar15;
    if (iVar15 != 0) {
      *puVar18 = puVar18[iVar15];
    }
  }
  lVar24 = *(long *)(lVar14 + 0x20) + (long)(int)uVar22 * 0x24;
  *(undefined4 *)(lVar24 + 0x10) = 0xfffffff;
  *(undefined4 *)(lVar24 + 0x14) = 0xffffffff;
  *(uint *)(lVar24 + 0x18) = uVar22;
  *(undefined4 *)(lVar24 + 0x1c) = 0xffffffff;
  *(undefined4 *)(lVar24 + 0x20) = 0xffffffff;
  puVar10 = (undefined4 *)((long)(int)uVar22 * 0x24 + *(long *)(lVar14 + 0x20));
  *puVar10 = (undefined4)local_f0;
  puVar10[8] = 1;
  puVar10[2] = (undefined4)local_e8;
  puVar10[7] = iVar7;
  puVar10[1] = local_f0._4_4_;
  puVar10[3] = local_e8._4_4_;
  lVar14 = *(long *)(this + 0x20);
  if (*(int *)(lVar14 + 0x58) == 0) {
    uVar22 = *(uint *)(lVar14 + 0x28);
    uVar23 = uVar22;
    if (uVar22 == (*(uint *)(lVar14 + 0x2c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar14 + 0x20),
                 0x24);
      uVar23 = *(uint *)(lVar14 + 0x28);
    }
    *(uint *)(lVar14 + 0x28) = uVar23 + 1;
  }
  else {
    puVar18 = *(uint **)(lVar14 + 0x50);
    iVar15 = *(int *)(lVar14 + 0x58) + -1;
    uVar22 = *puVar18;
    *(int *)(lVar14 + 0x58) = iVar15;
    if (iVar15 != 0) {
      *puVar18 = puVar18[iVar15];
    }
  }
  lVar24 = *(long *)(lVar14 + 0x20) + (long)(int)uVar22 * 0x24;
  *(undefined4 *)(lVar24 + 0x10) = 0xfffffff;
  *(undefined4 *)(lVar24 + 0x14) = 0xffffffff;
  *(uint *)(lVar24 + 0x18) = uVar22;
  *(undefined4 *)(lVar24 + 0x1c) = 0xffffffff;
  *(undefined4 *)(lVar24 + 0x20) = 0xffffffff;
  puVar10 = (undefined4 *)((long)(int)uVar22 * 0x24 + *(long *)(lVar14 + 0x20));
  *puVar10 = (undefined4)local_e0;
  puVar10[8] = 2;
  puVar10[2] = (undefined4)local_d8;
  puVar10[7] = iVar7;
  puVar10[1] = local_e0._4_4_;
  puVar10[3] = local_d8._4_4_;
  lVar14 = *(long *)(this + 0x20);
  if (*(int *)(lVar14 + 0x58) == 0) {
    uVar22 = *(uint *)(lVar14 + 0x28);
    uVar23 = uVar22;
    if (uVar22 == (*(uint *)(lVar14 + 0x2c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar14 + 0x20),
                 0x24);
      uVar23 = *(uint *)(lVar14 + 0x28);
    }
    *(uint *)(lVar14 + 0x28) = uVar23 + 1;
  }
  else {
    puVar18 = *(uint **)(lVar14 + 0x50);
    iVar15 = *(int *)(lVar14 + 0x58) + -1;
    uVar22 = *puVar18;
    *(int *)(lVar14 + 0x58) = iVar15;
    if (iVar15 != 0) {
      *puVar18 = puVar18[iVar15];
    }
  }
  lVar24 = *(long *)(lVar14 + 0x20) + (long)(int)uVar22 * 0x24;
  *(undefined4 *)(lVar24 + 0x10) = 0xfffffff;
  *(undefined4 *)(lVar24 + 0x14) = 0xffffffff;
  *(uint *)(lVar24 + 0x18) = uVar22;
  *(undefined4 *)(lVar24 + 0x1c) = 0xffffffff;
  *(undefined4 *)(lVar24 + 0x20) = 0xffffffff;
  puVar10 = (undefined4 *)((long)(int)uVar22 * 0x24 + *(long *)(lVar14 + 0x20));
  *puVar10 = (undefined4)local_d0;
  puVar10[8] = 3;
  puVar10[2] = (undefined4)local_c8;
  puVar10[7] = iVar7;
  puVar10[1] = local_d0._4_4_;
  puVar10[3] = local_c8._4_4_;
  lVar14 = *(long *)(this + 0x20);
  if (*(int *)(lVar14 + 0x58) == 0) {
    uVar22 = *(uint *)(lVar14 + 0x28);
    uVar23 = uVar22;
    if (uVar22 == (*(uint *)(lVar14 + 0x2c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar14 + 0x20),
                 0x24);
      uVar23 = *(uint *)(lVar14 + 0x28);
    }
    *(uint *)(lVar14 + 0x28) = uVar23 + 1;
  }
  else {
    puVar18 = *(uint **)(lVar14 + 0x50);
    iVar15 = *(int *)(lVar14 + 0x58) + -1;
    uVar22 = *puVar18;
    *(int *)(lVar14 + 0x58) = iVar15;
    if (iVar15 != 0) {
      *puVar18 = puVar18[iVar15];
    }
  }
  lVar24 = *(long *)(lVar14 + 0x20) + (long)(int)uVar22 * 0x24;
  *(undefined4 *)(lVar24 + 0x10) = 0xfffffff;
  *(undefined4 *)(lVar24 + 0x14) = 0xffffffff;
  *(uint *)(lVar24 + 0x18) = uVar22;
  *(undefined4 *)(lVar24 + 0x1c) = 0xffffffff;
  *(undefined4 *)(lVar24 + 0x20) = 0xffffffff;
  puVar10 = (undefined4 *)((long)(int)uVar22 * 0x24 + *(long *)(lVar14 + 0x20));
  *puVar10 = (undefined4)local_c0;
  puVar10[8] = 4;
  puVar10[2] = (undefined4)local_b8;
  puVar10[7] = iVar7;
  puVar10[1] = local_c0._4_4_;
  puVar10[3] = local_b8._4_4_;
  lVar14 = *(long *)(this + 0x20);
  if (*(int *)(lVar14 + 0x58) == 0) {
    uVar22 = *(uint *)(lVar14 + 0x28);
    uVar23 = uVar22;
    if (uVar22 == (*(uint *)(lVar14 + 0x2c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar14 + 0x20),
                 0x24);
      uVar23 = *(uint *)(lVar14 + 0x28);
    }
    *(uint *)(lVar14 + 0x28) = uVar23 + 1;
  }
  else {
    puVar18 = *(uint **)(lVar14 + 0x50);
    iVar15 = *(int *)(lVar14 + 0x58) + -1;
    uVar22 = *puVar18;
    *(int *)(lVar14 + 0x58) = iVar15;
    if (iVar15 != 0) {
      *puVar18 = puVar18[iVar15];
    }
  }
  lVar24 = *(long *)(lVar14 + 0x20) + (long)(int)uVar22 * 0x24;
  *(undefined4 *)(lVar24 + 0x10) = 0xfffffff;
  *(undefined4 *)(lVar24 + 0x14) = 0xffffffff;
  *(uint *)(lVar24 + 0x18) = uVar22;
  *(undefined4 *)(lVar24 + 0x1c) = 0xffffffff;
  *(undefined4 *)(lVar24 + 0x20) = 0xffffffff;
  puVar10 = (undefined4 *)((long)(int)uVar22 * 0x24 + *(long *)(lVar14 + 0x20));
  *puVar10 = (undefined4)local_b0;
  puVar10[8] = 5;
  puVar10[2] = (undefined4)local_a8;
  puVar10[7] = iVar7;
  puVar10[1] = local_b0._4_4_;
  puVar10[3] = local_a8._4_4_;
  lVar14 = *(long *)(this + 0x20);
  if (*(int *)(lVar14 + 0x58) == 0) {
    uVar22 = *(uint *)(lVar14 + 0x28);
    uVar23 = uVar22;
    if (uVar22 == (*(uint *)(lVar14 + 0x2c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar14 + 0x20),
                 0x24);
      uVar23 = *(uint *)(lVar14 + 0x28);
    }
    *(uint *)(lVar14 + 0x28) = uVar23 + 1;
  }
  else {
    puVar18 = *(uint **)(lVar14 + 0x50);
    iVar15 = *(int *)(lVar14 + 0x58) + -1;
    uVar22 = *puVar18;
    *(int *)(lVar14 + 0x58) = iVar15;
    if (iVar15 != 0) {
      *puVar18 = puVar18[iVar15];
    }
  }
  lVar24 = *(long *)(lVar14 + 0x20) + (long)(int)uVar22 * 0x24;
  *(undefined4 *)(lVar24 + 0x10) = 0xfffffff;
  *(undefined4 *)(lVar24 + 0x14) = 0xffffffff;
  *(uint *)(lVar24 + 0x18) = uVar22;
  *(undefined4 *)(lVar24 + 0x1c) = 0xffffffff;
  *(undefined4 *)(lVar24 + 0x20) = 0xffffffff;
  puVar10 = (undefined4 *)((long)(int)uVar22 * 0x24 + *(long *)(lVar14 + 0x20));
  *puVar10 = (undefined4)local_a0;
  puVar10[8] = 6;
  puVar10[2] = (undefined4)local_98;
  puVar10[7] = iVar7;
  puVar10[1] = local_a0._4_4_;
  puVar10[3] = local_98._4_4_;
  lVar14 = *(long *)(this + 0x20);
  if (*(int *)(lVar14 + 0x58) == 0) {
    uVar22 = *(uint *)(lVar14 + 0x28);
    uVar23 = uVar22;
    if (uVar22 == (*(uint *)(lVar14 + 0x2c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar14 + 0x20),
                 0x24);
      uVar23 = *(uint *)(lVar14 + 0x28);
    }
    *(uint *)(lVar14 + 0x28) = uVar23 + 1;
  }
  else {
    puVar18 = *(uint **)(lVar14 + 0x50);
    iVar15 = *(int *)(lVar14 + 0x58) + -1;
    uVar22 = *puVar18;
    *(int *)(lVar14 + 0x58) = iVar15;
    if (iVar15 != 0) {
      *puVar18 = puVar18[iVar15];
    }
  }
  lVar24 = *(long *)(lVar14 + 0x20) + (long)(int)uVar22 * 0x24;
  *(undefined4 *)(lVar24 + 0x10) = 0xfffffff;
  *(undefined4 *)(lVar24 + 0x14) = 0xffffffff;
  *(uint *)(lVar24 + 0x18) = uVar22;
  *(undefined4 *)(lVar24 + 0x1c) = 0xffffffff;
  *(undefined4 *)(lVar24 + 0x20) = 0xffffffff;
  puVar10 = (undefined4 *)((long)(int)uVar22 * 0x24 + *(long *)(lVar14 + 0x20));
  *puVar10 = (undefined4)local_90;
  puVar10[8] = 7;
  puVar10[2] = (undefined4)local_88;
  puVar10[7] = iVar7;
  puVar10[1] = local_90._4_4_;
  puVar10[3] = local_88._4_4_;
  lVar14 = *(long *)(this + 0x20);
  if (*(int *)(lVar14 + 0x58) == 0) {
    uVar22 = *(uint *)(lVar14 + 0x28);
    uVar23 = uVar22;
    if (uVar22 == (*(uint *)(lVar14 + 0x2c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar14 + 0x20),
                 0x24);
      uVar23 = *(uint *)(lVar14 + 0x28);
    }
    *(uint *)(lVar14 + 0x28) = uVar23 + 1;
  }
  else {
    puVar18 = *(uint **)(lVar14 + 0x50);
    iVar15 = *(int *)(lVar14 + 0x58) + -1;
    uVar22 = *puVar18;
    *(int *)(lVar14 + 0x58) = iVar15;
    if (iVar15 != 0) {
      *puVar18 = puVar18[iVar15];
    }
  }
  lVar24 = *(long *)(lVar14 + 0x20) + (long)(int)uVar22 * 0x24;
  *(undefined4 *)(lVar24 + 0x10) = 0xfffffff;
  *(undefined4 *)(lVar24 + 0x14) = 0xffffffff;
  *(uint *)(lVar24 + 0x18) = uVar22;
  *(undefined4 *)(lVar24 + 0x1c) = 0xffffffff;
  *(undefined4 *)(lVar24 + 0x20) = 0xffffffff;
  puVar10 = (undefined4 *)((long)(int)uVar22 * 0x24 + *(long *)(lVar14 + 0x20));
  *puVar10 = (undefined4)local_80;
  puVar10[8] = 8;
  puVar10[2] = (undefined4)local_78;
  puVar10[7] = iVar7;
  puVar10[1] = local_80._4_4_;
  puVar10[3] = local_78._4_4_;
  lVar14 = *(long *)(this + 0x20);
  if (*(int *)(lVar14 + 0x58) == 0) {
    uVar22 = *(uint *)(lVar14 + 0x28);
    uVar23 = uVar22;
    if (uVar22 == (*(uint *)(lVar14 + 0x2c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar14 + 0x20),
                 0x24);
      uVar23 = *(uint *)(lVar14 + 0x28);
    }
    *(uint *)(lVar14 + 0x28) = uVar23 + 1;
  }
  else {
    puVar18 = *(uint **)(lVar14 + 0x50);
    iVar15 = *(int *)(lVar14 + 0x58) + -1;
    uVar22 = *puVar18;
    *(int *)(lVar14 + 0x58) = iVar15;
    if (iVar15 != 0) {
      *puVar18 = puVar18[iVar15];
    }
  }
  lVar24 = *(long *)(lVar14 + 0x20) + (long)(int)uVar22 * 0x24;
  *(undefined4 *)(lVar24 + 0x10) = 0xfffffff;
  *(undefined4 *)(lVar24 + 0x14) = 0xffffffff;
  *(uint *)(lVar24 + 0x18) = uVar22;
  *(undefined4 *)(lVar24 + 0x1c) = 0xffffffff;
  *(undefined4 *)(lVar24 + 0x20) = 0xffffffff;
  puVar10 = (undefined4 *)((long)(int)uVar22 * 0x24 + *(long *)(lVar14 + 0x20));
  *puVar10 = (undefined4)local_70;
  puVar10[8] = 9;
  puVar10[2] = (undefined4)local_68;
  puVar10[7] = iVar7;
  puVar10[1] = local_70._4_4_;
  puVar10[3] = local_68._4_4_;
  lVar14 = *(long *)(this + 0x20);
  if (*(int *)(lVar14 + 0x58) == 0) {
    uVar22 = *(uint *)(lVar14 + 0x28);
    uVar23 = uVar22;
    if (uVar22 == (*(uint *)(lVar14 + 0x2c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar14 + 0x20),
                 0x24);
      uVar23 = *(uint *)(lVar14 + 0x28);
    }
    *(uint *)(lVar14 + 0x28) = uVar23 + 1;
  }
  else {
    puVar18 = *(uint **)(lVar14 + 0x50);
    iVar15 = *(int *)(lVar14 + 0x58) + -1;
    uVar22 = *puVar18;
    *(int *)(lVar14 + 0x58) = iVar15;
    if (iVar15 != 0) {
      *puVar18 = puVar18[iVar15];
    }
  }
  lVar24 = *(long *)(lVar14 + 0x20) + (long)(int)uVar22 * 0x24;
  *(undefined4 *)(lVar24 + 0x10) = 0xfffffff;
  *(undefined4 *)(lVar24 + 0x14) = 0xffffffff;
  *(uint *)(lVar24 + 0x18) = uVar22;
  *(undefined4 *)(lVar24 + 0x1c) = 0xffffffff;
  *(undefined4 *)(lVar24 + 0x20) = 0xffffffff;
  puVar10 = (undefined4 *)((long)(int)uVar22 * 0x24 + *(long *)(lVar14 + 0x20));
  *puVar10 = (undefined4)local_60;
  puVar10[8] = 10;
  puVar10[2] = (undefined4)local_58;
  puVar10[7] = iVar7;
  puVar10[1] = local_60._4_4_;
  puVar10[3] = local_58._4_4_;
  lVar14 = *(long *)(this + 0x20);
  if (*(int *)(lVar14 + 0x58) == 0) {
    uVar22 = *(uint *)(lVar14 + 0x28);
    uVar23 = uVar22;
    if (uVar22 == (*(uint *)(lVar14 + 0x2c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar14 + 0x20),
                 0x24);
      uVar23 = *(uint *)(lVar14 + 0x28);
    }
    *(uint *)(lVar14 + 0x28) = uVar23 + 1;
  }
  else {
    puVar18 = *(uint **)(lVar14 + 0x50);
    iVar15 = *(int *)(lVar14 + 0x58) + -1;
    uVar22 = *puVar18;
    *(int *)(lVar14 + 0x58) = iVar15;
    if (iVar15 != 0) {
      *puVar18 = puVar18[iVar15];
    }
  }
  lVar24 = *(long *)(lVar14 + 0x20) + (long)(int)uVar22 * 0x24;
  *(uint *)(lVar24 + 0x18) = uVar22;
  *(undefined4 *)(lVar24 + 0x1c) = 0xffffffff;
  *(undefined4 *)(lVar24 + 0x10) = 0xfffffff;
  *(undefined4 *)(lVar24 + 0x14) = 0xffffffff;
  *(undefined4 *)(lVar24 + 0x20) = 0xffffffff;
  puVar10 = (undefined4 *)((long)(int)uVar22 * 0x24 + *(long *)(lVar14 + 0x20));
  *puVar10 = (undefined4)local_50;
  puVar10[8] = 0xb;
  puVar10[2] = (undefined4)local_48;
  puVar10[7] = iVar7;
  puVar10[1] = local_50._4_4_;
  puVar10[3] = local_48._4_4_;
  lVar14 = (long)iVar7 * 0x48 + *(long *)(*(long *)(this + 0x18) + 0x10);
  puVar10 = *(undefined4 **)(lVar14 + 8);
  *puVar10 = 0;
  puVar10[1] = 1;
  puVar10[2] = 2;
  puVar10[3] = 3;
  puVar10[4] = 4;
  puVar10[5] = 5;
  puVar10 = *(undefined4 **)(lVar14 + 0x18);
  *puVar10 = 0;
  puVar10[1] = 1;
  puVar10[2] = 2;
  puVar10[3] = 3;
  puVar10[4] = 4;
  puVar10[5] = 5;
  puVar10[6] = 6;
  puVar10[7] = 7;
  puVar18 = *(uint **)(lVar14 + 0x28);
  uVar22 = -(((uint)puVar18 & 0xf) >> 2);
  uVar23 = uVar22 & 3;
  if (uVar23 == 0) {
    iVar15 = 0xc;
    uVar9 = 0;
  }
  else {
    uVar9 = 0;
    puVar25 = puVar18;
    do {
      *puVar25 = uVar9;
      uVar9 = uVar9 + 1;
      iVar15 = 0xc - uVar9;
      puVar25 = puVar25 + 1;
    } while (uVar9 < uVar23);
  }
  uVar21 = 0xc - uVar23 >> 2;
  if (uVar21 != 0) {
    uVar30 = uVar9 + 1;
    puVar25 = puVar18 + (uVar22 & 3);
    uVar22 = uVar9 + 2;
    uVar31 = uVar9 + 3;
    uVar17 = 0;
    uVar27 = uVar9;
    do {
      uVar17 = uVar17 + 1;
      *puVar25 = uVar27;
      puVar25[1] = uVar30;
      puVar25[2] = uVar22;
      puVar25[3] = uVar31;
      puVar25 = puVar25 + 4;
      uVar27 = uVar27 + 4;
      uVar30 = uVar30 + 4;
      uVar22 = uVar22 + 4;
      uVar31 = uVar31 + 4;
    } while (uVar17 < uVar21);
    uVar9 = uVar9 + uVar21 * 4;
    iVar15 = iVar15 + uVar21 * -4;
    if (uVar21 * 4 == 0xc - uVar23) {
      return iVar7;
    }
  }
  uVar22 = iVar15 + uVar9;
  puVar18 = puVar18 + (int)uVar9;
  do {
    *puVar18 = uVar9;
    uVar9 = uVar9 + 1;
    puVar18 = puVar18 + 1;
  } while (uVar9 != uVar22);
  return iVar7;
}

