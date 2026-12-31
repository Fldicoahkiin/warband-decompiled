// hkcdPlanarGeometry::split(hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>&, hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>&)  Linux 0x112d310

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* hkcdPlanarGeometry::split(hkHandle<unsigned int, 0u,
   hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkHandle<unsigned int, 268435455u,
   hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, hkHandle<unsigned int, 0u,
   hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>&, hkHandle<unsigned int, 0u,
   hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>&) */

void __thiscall
hkcdPlanarGeometry::split
          (hkcdPlanarGeometry *this,int param_2,uint param_3,int *param_4,int *param_5)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  hkcdPlanarGeometryPlanesCollection *phVar7;
  undefined8 *puVar8;
  uint uVar9;
  undefined1 auVar10 [16];
  int iVar11;
  void *extraout_RAX;
  void *extraout_RAX_00;
  void *extraout_RAX_01;
  long lVar12;
  double *pdVar13;
  uint uVar14;
  long lVar15;
  uint uVar16;
  uint uVar17;
  Plane *pPVar18;
  uint *puVar19;
  hkLifoAllocator *this_00;
  int iVar20;
  int iVar21;
  uint uVar22;
  uint *puVar23;
  int iVar24;
  long lVar25;
  long lVar26;
  ulong uVar27;
  uint uVar28;
  undefined8 *in_FS_OFFSET;
  undefined1 auVar29 [16];
  double dVar30;
  undefined1 auVar31 [16];
  long local_280;
  long local_278;
  long local_270;
  int *local_268;
  uint local_244;
  int local_238;
  uint local_234;
  long local_220;
  long local_210;
  void *local_208;
  void *local_200;
  Plane *local_1f0;
  OrientationCacheBase *local_1e8;
  void *local_1e0;
  int local_1d4;
  undefined1 local_1d0 [16];
  Plane local_1c0 [64];
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  double local_160;
  double dStack_158;
  double local_150;
  double dStack_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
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
  double local_a0;
  double local_98;
  double local_90;
  double local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  phVar7 = *(hkcdPlanarGeometryPlanesCollection **)(this + 0x18);
  local_1e8 = *(OrientationCacheBase **)(phVar7 + 0x30);
  if (local_1e8 == (OrientationCacheBase *)0x0) {
    local_1e8 = (OrientationCacheBase *)
                (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                          (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
    hkcdPlanarGeometryPredicates::OrientationCacheBase<12>::OrientationCacheBase
              ((OrientationCacheBase<12> *)local_1e8);
    *(OrientationCacheBase **)(phVar7 + 0x30) = local_1e8;
  }
  puVar1 = (undefined4 *)(*(long *)(*(long *)(this + 0x20) + 0x10) + (long)param_2 * 4);
  uVar17 = puVar1[2];
  uVar16 = uVar17 & 0x1fffffff;
  if ((uVar17 & 0xfffffff) == (param_3 & 0xefffffff)) {
    if (uVar16 == param_3) {
      *param_4 = param_2;
      *param_5 = 0;
      return;
    }
    *param_4 = 0;
    *param_5 = param_2;
    return;
  }
  puVar23 = (uint *)(*(long *)(*(long *)(this + 0x20) + 0x10) + (long)(param_2 + 2) * 4);
  if ((*puVar23 & 0x20000000) == 0) {
    local_1d4 = 0;
    do {
      puVar23 = puVar23 + 2;
      local_1d4 = local_1d4 + 2;
    } while ((*puVar23 & 0x20000000) == 0);
    local_1d4 = local_1d4 >> 1;
    lVar12 = (long)((local_1d4 + -1) * 2);
    local_220 = (long)(local_1d4 + -1) << 2;
    local_1f0 = (Plane *)(lVar12 * 4 + 4);
    local_234 = (local_1d4 + 1) * 8 + 0x7fU & 0xffffff80;
    lVar26 = (long)(local_1d4 + 1) << 2;
    local_1e0 = (void *)(long)(int)local_234;
    local_278 = lVar12 * 4 + 8;
    local_270 = (long)(local_1d4 + -2) << 2;
    local_280 = (long)((local_1d4 + -2) * 2) * 4 + 8;
    local_244 = local_1d4 * 4 + 0x7fU & 0xffffff80;
    local_210 = (long)(int)local_244;
  }
  else {
    local_210 = 0;
    lVar26 = 4;
    local_244 = 0;
    local_1e0 = (void *)0x80;
    local_234 = 0x80;
    local_270 = -8;
    local_280 = -8;
    local_278 = 0;
    local_1f0 = (Plane *)0xfffffffffffffffc;
    local_1d4 = 0;
    local_220 = -4;
  }
  lVar12 = local_220;
  this_00 = *(hkLifoAllocator **)*in_FS_OFFSET;
  iVar11 = *(int *)(this_00 + 0x10);
  local_208 = *(void **)(this_00 + 0x18);
  if ((iVar11 < (int)local_234) ||
     (local_200 = (void *)((long)local_208 + (long)local_1e0),
     *(void **)(this_00 + 0x20) < local_200)) {
    hkLifoAllocator::allocateFromNewSlab(this_00,local_234);
    this_00 = *(hkLifoAllocator **)*in_FS_OFFSET;
    iVar11 = *(int *)(this_00 + 0x10);
    local_200 = *(void **)(this_00 + 0x18);
    local_208 = extraout_RAX;
    if ((int)local_234 <= iVar11) goto LAB_0112d50f;
  }
  else {
    *(void **)(this_00 + 0x18) = local_200;
LAB_0112d50f:
    local_1e0 = (void *)((long)local_200 + (long)local_1e0);
    if (local_1e0 <= *(void **)(this_00 + 0x20)) {
      *(void **)(this_00 + 0x18) = local_1e0;
      goto LAB_0112d55b;
    }
  }
  hkLifoAllocator::allocateFromNewSlab(this_00,local_234);
  this_00 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_1e0 = *(void **)(this_00 + 0x18);
  iVar11 = *(int *)(this_00 + 0x10);
  local_200 = extraout_RAX_00;
LAB_0112d55b:
  if ((iVar11 < (int)local_244) ||
     (*(ulong *)(this_00 + 0x20) < (ulong)((long)local_1e0 + local_210))) {
    hkLifoAllocator::allocateFromNewSlab(this_00,local_244);
    local_1e0 = extraout_RAX_01;
  }
  else {
    *(long *)(this_00 + 0x18) = (long)local_1e0 + local_210;
  }
  hkcdPlanarGeometryPlanesCollection::getPlane(phVar7,uVar16,local_1c0);
  hkcdPlanarGeometryPlanesCollection::getPlane(phVar7,param_3,&local_180);
  puVar23 = (uint *)((long)puVar1 + (long)local_1f0 + 8);
  uVar4 = *puVar23;
  uVar22 = ~param_3 & 0x10000000 | param_3 & 0xefffffff;
  hkcdPlanarGeometryPlanesCollection::getPlane(phVar7,uVar4 & 0x1fffffff,&local_140);
  auVar10 = _DAT_01448740;
  local_1d0._8_8_ = (ulong)param_3 << 0x20;
  local_1d0._0_8_ = CONCAT44(uVar4,uVar17) & 0x1fffffff1fffffff;
  if (local_1d4 < 1) {
    hkcdPlanarGeometryPlanesCollection::getPlane(phVar7,uVar16,&local_100);
    local_238 = 0x1fffffff;
    local_220._0_4_ = 0x1fffffff;
  }
  else {
    lVar25 = 0;
    do {
      lVar15 = (long)((int)lVar25 * 2);
      uVar17 = puVar1[lVar15 + 3];
      uVar4 = puVar1[lVar15 + 4];
      lVar15 = *(long *)(*(long *)(this + 0x28) + 0x10);
      pPVar18 = (Plane *)((ulong)(uVar17 & 0xfffffff) * 0x40 + *(long *)(phVar7 + 0x20));
      if ((uVar17 & 0x10000000) == 0) {
        local_100 = *(undefined8 *)pPVar18;
        local_f8 = *(undefined8 *)(pPVar18 + 8);
        local_f0 = *(undefined8 *)(pPVar18 + 0x10);
        local_e8 = *(undefined8 *)(pPVar18 + 0x18);
        local_e0 = *(undefined8 *)(pPVar18 + 0x20);
        local_d8 = *(undefined8 *)(pPVar18 + 0x28);
        local_d0 = *(undefined8 *)(pPVar18 + 0x30);
        local_c8 = *(undefined8 *)(pPVar18 + 0x38);
      }
      else {
        hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_100,pPVar18);
      }
      iVar11 = 0;
      local_1d0._8_8_ =
           local_1d0._8_8_ & 0xffffffff00000000 | (ulong)(uVar17 & 0x1fffffff) & 0xffff |
           (ulong)((uVar17 & 0x1fffffff) >> 0x10) << 0x10;
      auVar29 = local_1d0 & auVar10;
      iVar20 = auVar29._12_4_;
      auVar31._0_4_ = -(uint)(iVar20 == auVar29._0_4_);
      auVar31._4_4_ = -(uint)(iVar20 == auVar29._4_4_);
      auVar31._8_4_ = -(uint)(iVar20 == auVar29._8_4_);
      auVar31._12_4_ = 0xffffffff;
      uVar17 = movmskps((int)pPVar18,auVar31);
      if ((uVar17 & 7) == 0) {
        pdVar13 = (double *)((ulong)(uVar4 & 0x1fffffff) * 0x20 + lVar15);
        dVar30 = pdVar13[1] * dStack_158 + dStack_148 * (double)0x3ff0000000000000 +
                 *pdVar13 * local_160 + pdVar13[2] * local_150;
        if (ABS(dVar30) < 4.0) {
          iVar11 = hkcdPlanarGeometryPredicates::orientation<12>
                             (local_1c0,(Plane *)&local_140,(Plane *)&local_100,(Plane *)&local_180,
                              (hkIntVector *)local_1d0,local_1e8);
        }
        else {
          uVar17 = (uint)(dVar30 < 0.0);
          iVar11 = ((uVar17 - (dVar30 < 0.0)) - (uint)(uVar17 == 0)) + 2;
        }
      }
      *(int *)((long)local_1e0 + lVar25 * 4) = iVar11;
      lVar25 = lVar25 + 1;
      local_1d0._4_4_ = local_1d0._8_4_;
      local_140 = local_100;
      local_138 = local_f8;
      local_130 = local_f0;
      local_128 = local_e8;
      local_120 = local_e0;
      local_118 = local_d8;
      local_110 = local_d0;
      local_108 = local_c8;
    } while ((int)lVar25 < local_1d4);
    lVar25 = 0;
    uVar17 = *puVar23;
    iVar11 = *(int *)((long)local_1e0 + local_220);
    hkcdPlanarGeometryPlanesCollection::getPlane(phVar7,uVar16,(Plane *)&local_100);
    local_238 = 0x1fffffff;
    local_220._0_4_ = 0x1fffffff;
    local_c0 = local_180;
    local_b8 = local_178;
    local_b0 = local_170;
    local_a8 = local_168;
    local_a0 = local_160;
    local_98 = dStack_158;
    local_90 = local_150;
    local_88 = dStack_148;
    do {
      iVar21 = (int)lVar25;
      iVar20 = *(int *)((long)local_1e0 + lVar25 * 4);
      if ((iVar20 == 2) && (iVar11 == 1)) {
        pPVar18 = (Plane *)((ulong)(uVar17 & 0xfffffff) * 0x40 + *(long *)(phVar7 + 0x20));
        if ((uVar17 & 0x10000000) == 0) {
          local_80 = *(undefined8 *)pPVar18;
          local_78 = *(undefined8 *)(pPVar18 + 8);
          local_70 = *(undefined8 *)(pPVar18 + 0x10);
          local_68 = *(undefined8 *)(pPVar18 + 0x18);
          local_60 = *(undefined8 *)(pPVar18 + 0x20);
          local_58 = *(undefined8 *)(pPVar18 + 0x28);
          local_50 = *(undefined8 *)(pPVar18 + 0x30);
          local_48 = *(undefined8 *)(pPVar18 + 0x38);
        }
        else {
          hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_80,pPVar18);
        }
        lVar15 = *(long *)(this + 0x28);
        uVar17 = *(uint *)(lVar15 + 0x18);
        if (uVar17 == (*(uint *)(lVar15 + 0x1c) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar15 + 0x10)
                     ,0x20);
          uVar17 = *(uint *)(lVar15 + 0x18);
        }
        *(uint *)(lVar15 + 0x18) = uVar17 + 1;
        hkcdPlanarGeometryPredicates::approximateIntersectionFast
                  ((Plane *)&local_100,
                   (hkVector4d *)((long)(int)uVar17 * 0x20 + *(long *)(lVar15 + 0x10)));
        local_238 = *(int *)(*(long *)(this + 0x28) + 0x18) + -1;
      }
      else {
                    /* WARNING: Read-only address (ram,0x01448740) is written */
        if ((iVar20 == 1) && (iVar11 == 2)) {
          hkcdPlanarGeometryPlanesCollection::getPlane
                    (phVar7,uVar17 & 0x1fffffff,(Plane *)&local_80);
          lVar15 = *(long *)(this + 0x28);
          uVar17 = *(uint *)(lVar15 + 0x18);
          if (uVar17 == (*(uint *)(lVar15 + 0x1c) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                       (void *)(lVar15 + 0x10),0x20);
            uVar17 = *(uint *)(lVar15 + 0x18);
          }
          *(uint *)(lVar15 + 0x18) = uVar17 + 1;
          hkcdPlanarGeometryPredicates::approximateIntersectionFast
                    ((Plane *)&local_100,
                     (hkVector4d *)((long)(int)uVar17 * 0x20 + *(long *)(lVar15 + 0x10)));
          local_220._0_4_ = *(int *)(*(long *)(this + 0x28) + 0x18) + -1;
        }
      }
      lVar25 = lVar25 + 1;
      uVar17 = puVar1[(long)(iVar21 * 2) + 3];
      iVar11 = iVar20;
    } while ((int)lVar25 < local_1d4);
  }
  local_1f0 = (Plane *)&local_100;
  local_268 = (int *)((long)local_1e0 + lVar12);
  uVar17 = *puVar23;
  if (local_1d4 < 1) {
    iVar11 = -1;
    iVar21 = 0;
    iVar20 = 0;
    iVar24 = -1;
  }
  else {
    lVar12 = 0;
    iVar21 = 0;
    iVar20 = 0;
    iVar11 = *(int *)((long)local_1e0 + local_270);
    iVar24 = *local_268;
    uVar4 = *(uint *)((long)puVar1 + local_278 + 8);
    uVar9 = *(uint *)((long)puVar1 + local_280 + 8);
    do {
      uVar5 = uVar4;
      uVar14 = uVar17 & 0x1fffffff;
      uVar28 = uVar5 & 0x1fffffff;
      lVar25 = (long)((int)lVar12 * 2);
      uVar17 = puVar1[lVar25 + 3];
      uVar4 = puVar1[lVar25 + 4];
      pPVar18 = (Plane *)((ulong)(uVar17 & 0xfffffff) * 0x40 + *(long *)(phVar7 + 0x20));
      if ((uVar17 & 0x10000000) == 0) {
        local_100 = *(undefined8 *)pPVar18;
        local_f8 = *(undefined8 *)(pPVar18 + 8);
        local_f0 = *(undefined8 *)(pPVar18 + 0x10);
        local_e8 = *(undefined8 *)(pPVar18 + 0x18);
        local_e0 = *(undefined8 *)(pPVar18 + 0x20);
        local_d8 = *(undefined8 *)(pPVar18 + 0x28);
        local_d0 = *(undefined8 *)(pPVar18 + 0x30);
        local_c8 = *(undefined8 *)(pPVar18 + 0x38);
      }
      else {
        hkcdPlanarGeometryPrimitives::Plane::setOpposite(local_1f0,pPVar18);
      }
      iVar6 = *(int *)((long)local_1e0 + lVar12 * 4);
      if (iVar24 == 2) {
        lVar25 = (long)iVar20;
        iVar20 = iVar20 + 1;
        *(uint *)((long)local_208 + lVar25 * 4) = uVar14;
        *(uint *)((long)local_200 + lVar25 * 4) = uVar28;
        if (iVar6 == 1) {
          *(uint *)((long)local_208 + (long)iVar21 * 4 + lVar26) = uVar22;
          *(int *)((long)local_200 + (long)iVar21 * 4 + lVar26) = local_238;
          iVar11 = iVar21 + 1;
          iVar21 = iVar21 + 2;
          *(uint *)((long)local_208 + (long)iVar11 * 4 + lVar26) = uVar14;
          *(int *)((long)local_200 + (long)iVar11 * 4 + lVar26) = (int)local_220;
        }
      }
      else if (iVar24 == 1) {
        if (iVar6 == 2) {
          *(uint *)((long)local_208 + (long)iVar20 * 4) = param_3;
          *(int *)((long)local_200 + (long)iVar20 * 4) = (int)local_220;
          iVar11 = iVar20 + 1;
          iVar20 = iVar20 + 2;
          *(uint *)((long)local_208 + (long)iVar11 * 4) = uVar14;
          *(int *)((long)local_200 + (long)iVar11 * 4) = local_238;
        }
        lVar25 = (long)iVar21;
        iVar21 = iVar21 + 1;
        *(uint *)((long)local_208 + lVar25 * 4 + lVar26) = uVar14;
        *(uint *)((long)local_200 + lVar25 * 4 + lVar26) = uVar28;
      }
      else if (iVar6 == 2) {
        if (iVar11 != 2) {
          lVar25 = (long)iVar20;
          *(uint *)((long)local_208 + lVar25 * 4) = param_3;
          if (iVar11 == 1) {
            iVar20 = iVar20 + 1;
            *(int *)((long)local_200 + lVar25 * 4) = (int)local_220;
          }
          else {
            iVar20 = iVar20 + 1;
            *(uint *)((long)local_200 + lVar25 * 4) = uVar9 & 0x1fffffff;
          }
        }
        lVar25 = (long)iVar20;
        iVar20 = iVar20 + 1;
        *(uint *)((long)local_208 + lVar25 * 4) = uVar14;
        *(undefined4 *)((long)local_200 + lVar25 * 4) = 0x1fffffff;
      }
      else if (iVar6 == 1) {
        if (iVar11 != 1) {
          lVar25 = (long)iVar21;
          *(uint *)((long)local_208 + lVar25 * 4 + lVar26) = uVar22;
          if (iVar11 == 2) {
            iVar21 = iVar21 + 1;
            *(int *)((long)local_200 + lVar25 * 4 + lVar26) = local_238;
          }
          else {
            iVar21 = iVar21 + 1;
            *(uint *)((long)local_200 + lVar25 * 4 + lVar26) = uVar9 & 0x1fffffff;
          }
        }
        lVar25 = (long)iVar21;
        iVar21 = iVar21 + 1;
        *(uint *)((long)local_208 + lVar25 * 4 + lVar26) = uVar14;
        *(undefined4 *)((long)local_200 + lVar25 * 4 + lVar26) = 0x1fffffff;
      }
      lVar12 = lVar12 + 1;
      iVar11 = iVar24;
      iVar24 = iVar6;
      uVar9 = uVar5;
    } while ((int)lVar12 < local_1d4);
    iVar24 = iVar20 + -1;
    iVar11 = iVar21 + -1;
  }
  uVar27 = CONCAT44(*puVar1,puVar1[1]) & 0x1fffffff1fffffff;
  iVar20 = addPolygon(this,uVar16,uVar27,iVar20);
  *param_4 = iVar20;
  iVar20 = addPolygon(this,uVar16,uVar27,iVar21);
  *param_5 = iVar20;
  lVar12 = *(long *)(*(long *)(this + 0x20) + 0x10) + (long)*param_4 * 4;
  lVar25 = *(long *)(*(long *)(this + 0x20) + 0x10) + (long)iVar20 * 4;
  if (iVar24 != -1) {
    puVar19 = (uint *)((long)local_208 + (long)iVar24 * 4);
    puVar23 = (uint *)((long)iVar24 * 4 + (long)local_200);
    do {
      iVar20 = iVar24 * 2;
      uVar17 = *puVar19;
      iVar24 = iVar24 + -1;
      puVar19 = puVar19 + -1;
      puVar2 = (uint *)(lVar12 + 0xc + (long)iVar20 * 4);
      puVar3 = (uint *)(lVar12 + 0x10 + (long)iVar20 * 4);
      *puVar2 = *puVar2 & 0xe0000000 | uVar17 & 0x1fffffff;
      uVar17 = *puVar23;
      puVar23 = puVar23 + -1;
      *puVar3 = *puVar3 & 0xe0000000 | uVar17 & 0x1fffffff;
    } while (iVar24 != -1);
  }
  if (iVar11 != -1) {
    puVar23 = (uint *)((long)local_208 + (long)iVar11 * 4 + lVar26);
    puVar19 = (uint *)((long)local_200 + (long)iVar11 * 4 + lVar26);
    do {
      iVar20 = iVar11 * 2;
      uVar17 = *puVar23;
      iVar11 = iVar11 + -1;
      puVar23 = puVar23 + -1;
      puVar2 = (uint *)(lVar25 + 0xc + (long)iVar20 * 4);
      puVar3 = (uint *)(lVar25 + 0x10 + (long)iVar20 * 4);
      *puVar2 = *puVar2 & 0xe0000000 | uVar17 & 0x1fffffff;
      uVar17 = *puVar19;
      puVar19 = puVar19 + -1;
      *puVar3 = *puVar3 & 0xe0000000 | uVar17 & 0x1fffffff;
    } while (iVar11 != -1);
  }
  computePolygonApproxVertices(this,(hkHandle *)param_4);
  computePolygonApproxVertices(this,(hkHandle *)param_5);
  puVar8 = (undefined8 *)*in_FS_OFFSET;
  hkLifoAllocator::fastBlockFree((hkLifoAllocator *)*puVar8,local_1e0,local_244);
  hkLifoAllocator::fastBlockFree((hkLifoAllocator *)*puVar8,local_200,local_234);
  hkLifoAllocator::fastBlockFree((hkLifoAllocator *)*puVar8,local_208,local_234);
                    /* WARNING: Read-only address (ram,0x01448740) is written */
  return;
}

