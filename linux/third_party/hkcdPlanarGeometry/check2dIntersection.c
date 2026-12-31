// hkcdPlanarGeometry::check2dIntersection(hkcdPlanarGeometry const&, hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant> const&, hkcdPlanarGeometry const&, hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant> const&)  Linux 0x112b880

/* hkcdPlanarGeometry::check2dIntersection(hkcdPlanarGeometry const&, hkHandle<unsigned int, 0u,
   hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant> const&, hkcdPlanarGeometry const&,
   hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant> const&) */

undefined8
hkcdPlanarGeometry::check2dIntersection
          (hkcdPlanarGeometry *param_1,hkHandle *param_2,hkcdPlanarGeometry *param_3,
          hkHandle *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  hkcdPlanarGeometryPlanesCollection *phVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  hkInt64Vector4 *this;
  OrientationCacheBase<12> *this_00;
  uint uVar12;
  long lVar13;
  int iVar14;
  undefined4 extraout_EDX;
  undefined8 uVar15;
  int iVar16;
  Plane *pPVar17;
  long lVar18;
  undefined8 *in_FS_OFFSET;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  long local_260;
  uint local_240;
  uint uStack_23c;
  char local_230 [16];
  char local_220 [16];
  int local_210 [4];
  long local_200 [2];
  long local_1f0 [2];
  uint local_1e0;
  uint uStack_1dc;
  uint uStack_1d8;
  uint uStack_1d4;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  hkVector4dComparison local_1c0 [32];
  hkVector4dComparison local_1a0 [32];
  uint local_180;
  uint uStack_17c;
  uint uStack_178;
  uint uStack_174;
  long local_160;
  long lStack_158;
  long local_150;
  long lStack_148;
  Plane local_140 [64];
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
  long local_b0;
  undefined8 local_a8;
  ulong local_a0;
  ulong local_98;
  ulong local_90;
  ulong local_88;
  undefined1 local_80 [16];
  long local_70;
  undefined8 uStack_68;
  ulong local_60;
  ulong uStack_58;
  ulong local_50;
  ulong uStack_48;
  
  phVar4 = *(hkcdPlanarGeometryPlanesCollection **)(param_1 + 0x18);
  this_00 = *(OrientationCacheBase<12> **)(phVar4 + 0x30);
  if (this_00 == (OrientationCacheBase<12> *)0x0) {
    this_00 = (OrientationCacheBase<12> *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))();
    hkcdPlanarGeometryPredicates::OrientationCacheBase<12>::OrientationCacheBase(this_00);
    *(OrientationCacheBase<12> **)(phVar4 + 0x30) = this_00;
  }
  puVar11 = (uint *)(*(long *)(*(long *)(param_1 + 0x20) + 0x10) + (long)(*(int *)param_2 + 2) * 4);
  if ((*puVar11 & 0x20000000) == 0) {
    iVar16 = 0;
    do {
      puVar11 = puVar11 + 2;
      iVar16 = iVar16 + 2;
    } while ((*puVar11 & 0x20000000) == 0);
    iVar16 = iVar16 >> 1;
  }
  else {
    iVar16 = 0;
  }
  local_200[0] = *(long *)(*(long *)(param_1 + 0x20) + 0x10) + (long)*(int *)param_2 * 4;
  puVar11 = (uint *)(*(long *)(*(long *)(param_3 + 0x20) + 0x10) + (long)(*(int *)param_4 + 2) * 4);
  if ((*puVar11 & 0x20000000) == 0) {
    iVar14 = 0;
    do {
      puVar11 = puVar11 + 2;
      iVar14 = iVar14 + 2;
    } while ((*puVar11 & 0x20000000) == 0);
    iVar14 = iVar14 >> 1;
  }
  else {
    iVar14 = 0;
  }
  uVar1 = *(uint *)(local_200[0] + 8);
  local_200[1] = *(long *)(*(long *)(param_3 + 0x20) + 0x10) + (long)*(int *)param_4 * 4;
  local_230[0] = '\0';
  local_230[1] = '\0';
  local_220[0] = '\0';
  local_220[1] = '\0';
  local_210[0] = iVar16;
  local_210[1] = iVar14;
  hkcdPlanarGeometryPlanesCollection::getPlane(phVar4,uVar1 & 0x1fffffff,local_140);
  hkArray<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,hkContainerHeapAllocator>
  ::hkArray((hkArray<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,hkContainerHeapAllocator>
             *)local_1f0,iVar16 + iVar14);
  lVar18 = 0;
  iVar16 = 0;
  do {
    iVar14 = *(int *)((long)local_210 + lVar18);
    if (0 < iVar14) {
      lVar5 = *(long *)((long)local_200 + lVar18 * 2);
      iVar8 = 0;
      lVar13 = (long)iVar16 << 2;
      do {
        iVar9 = iVar8 * 2;
        iVar8 = iVar8 + 1;
        *(uint *)(local_1f0[0] + lVar13) = *(uint *)(lVar5 + 0xc + (long)iVar9 * 4) & 0x1fffffff;
        lVar13 = lVar13 + 4;
      } while (iVar8 != iVar14);
      iVar16 = iVar8 + iVar16;
    }
    lVar18 = lVar18 + 4;
  } while (lVar18 != 8);
  if (iVar16 != 0) {
    local_260 = 0;
    do {
      uVar2 = *(uint *)(local_1f0[0] + local_260);
      pPVar17 = (Plane *)((long)(int)(uVar2 & 0xefffffff) * 0x40 + *(long *)(phVar4 + 0x20));
      if ((uVar2 & 0x10000000) == 0) {
        local_100 = *(undefined8 *)pPVar17;
        local_f8 = *(undefined8 *)(pPVar17 + 8);
        local_f0 = *(undefined8 *)(pPVar17 + 0x10);
        local_e8 = *(undefined8 *)(pPVar17 + 0x18);
        local_e0 = *(undefined8 *)(pPVar17 + 0x20);
        local_d8 = *(undefined8 *)(pPVar17 + 0x28);
        local_d0 = *(undefined8 *)(pPVar17 + 0x30);
        local_c8 = *(undefined8 *)(pPVar17 + 0x38);
      }
      else {
        hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_100,pPVar17);
      }
      lVar18 = 0;
      do {
        iVar14 = local_210[lVar18];
        local_230[lVar18] = '\0';
        lVar5 = local_200[lVar18];
        local_220[lVar18] = '\0';
        uVar3 = *(uint *)(lVar5 + 0xc + (long)(iVar14 * 2 + -2) * 4);
        pPVar17 = (Plane *)((ulong)(uVar3 & 0xfffffff) * 0x40 + *(long *)(phVar4 + 0x20));
        if ((uVar3 & 0x10000000) == 0) {
          local_c0 = *(undefined8 *)pPVar17;
          local_b8 = *(undefined8 *)(pPVar17 + 8);
          local_b0 = *(long *)(pPVar17 + 0x10);
          local_a8 = *(undefined8 *)(pPVar17 + 0x18);
          local_a0 = *(ulong *)(pPVar17 + 0x20);
          local_98 = *(ulong *)(pPVar17 + 0x28);
          local_90 = *(ulong *)(pPVar17 + 0x30);
          local_88 = *(ulong *)(pPVar17 + 0x38);
        }
        else {
          hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_c0,pPVar17);
        }
        auVar19._0_8_ = CONCAT44(uVar3,uVar1) & 0x1fffffff1fffffff;
        auVar19._8_8_ = (ulong)uVar2 << 0x20;
        if (0 < iVar14) {
          iVar8 = 0;
          do {
            while( true ) {
              uVar3 = *(uint *)(lVar5 + 0xc + (long)(iVar8 * 2) * 4);
              uVar12 = uVar3 & 0x1fffffff;
              this = (hkInt64Vector4 *)
                     ((ulong)(uVar3 & 0xfffffff) * 0x40 + *(long *)(phVar4 + 0x20));
              if ((uVar3 & 0x10000000) == 0) {
                local_80 = *(undefined1 (*) [16])this;
                local_70 = *(long *)(this + 0x10);
                uStack_68 = *(undefined8 *)(this + 0x18);
                local_60 = *(ulong *)(this + 0x20);
                uStack_58 = *(ulong *)(this + 0x28);
                local_50 = *(ulong *)(this + 0x30);
                uStack_48 = *(ulong *)(this + 0x38);
              }
              else {
                hkInt64Vector4Impl::Shr<(hkMathValueType)0>::shr
                          (this,(hkInt64Vector4 *)&local_160,0xe);
                local_160 = -local_160;
                lStack_158 = -lStack_158;
                local_150 = -local_150;
                lStack_148 = -lStack_148;
                hkcdPlanarGeometryPrimitives::Plane::getExactOffset
                          ((Plane *)this,(hkSimdInt *)&local_180);
                local_180 = ~local_180;
                uStack_17c = ~uStack_17c;
                uStack_178 = ~uStack_178;
                uStack_174 = ~uStack_174;
                hkSimdInt<128>::increment((hkSimdInt<128> *)&local_180);
                local_70 = local_150 << 0xe;
                uStack_68 = 0;
                local_80._0_8_ = local_160 << 0xe;
                local_80._8_8_ = lStack_158 << 0xe;
                hkcdPlanarGeometryPrimitives::Plane::setExactOffset
                          ((Plane *)local_80,(hkSimdInt *)&local_180);
                local_60 = *(ulong *)(this + 0x20) ^ 0x8000000000000000;
                uStack_58 = *(ulong *)(this + 0x28) ^ 0x8000000000000000;
                local_50 = *(ulong *)(this + 0x30) ^ 0x8000000000000000;
                uStack_48 = *(ulong *)(this + 0x38) ^ 0x8000000000000000;
              }
              uVar7 = auVar19._12_4_;
              iVar9 = hkcdPlanarGeometryPredicates::computeApproxDet3
                                (local_140,(Plane *)&local_c0,(Plane *)local_80,local_1c0,local_1a0)
              ;
              if (iVar9 == 0) {
                hkcdPlanarGeometryPredicates::computeExactDet3
                          (local_140,(Plane *)&local_c0,(Plane *)local_80,local_1c0,local_1a0);
              }
              iVar9 = hkcdPlanarGeometryPredicates::computeApproxDet4
                                (local_140,(Plane *)&local_c0,(Plane *)local_80,(Plane *)&local_100,
                                 (hkVector4dComparison *)&local_180,
                                 (hkVector4dComparison *)&local_160);
              local_240 = auVar19._0_4_;
              if (iVar9 != 0) break;
              if (this_00 == (OrientationCacheBase<12> *)0x0) {
                hkcdPlanarGeometryPredicates::computeExactDet4
                          (local_140,(Plane *)&local_c0,(Plane *)local_80,(Plane *)&local_100,
                           (hkVector4dComparison *)&local_180,(hkVector4dComparison *)&local_160);
                break;
              }
              uStack_23c = auVar19._4_4_;
              local_1e0 = local_240 & 0xfffffff;
              uStack_1dc = uStack_23c & 0xfffffff;
              uStack_1d8 = uVar3 & 0xfffffff;
              uStack_1d4 = uVar7;
              hkIntVector::setSortS32<3,(hkMathSortDir)0>
                        ((hkIntVector *)&local_1e0,(hkIntVector *)&local_1e0);
              hkIntVector::setMul((hkIntVector *)&local_1d0,(hkIntVector *)&local_1e0,
                                  (hkIntVector *)(this_00 + 0x10));
              lVar13 = (ulong)(((uint)uStack_1c8 ^ (uint)local_1d0 ^
                               uStack_1c8._4_4_ ^ local_1d0._4_4_) & 0xfff) * 0x10;
              puVar11 = (uint *)(*(long *)this_00 + lVar13);
              local_1d0 = CONCAT44(puVar11[1] >> 3,*puVar11 >> 3);
              uStack_1c8 = CONCAT44(puVar11[3] >> 3,puVar11[2] >> 3);
              auVar20._0_4_ = -(uint)(*puVar11 >> 3 == local_1e0);
              auVar20._4_4_ = -(uint)(puVar11[1] >> 3 == uStack_1dc);
              auVar20._8_4_ = -(uint)(puVar11[2] >> 3 == uStack_1d8);
              auVar20._12_4_ = -(uint)(puVar11[3] >> 3 == uStack_1d4);
              uVar10 = *(uint *)(*(long *)this_00 + 0xc + lVar13) & 7;
              iVar9 = movmskps(extraout_EDX,auVar20);
              if (iVar9 != 0xf) {
                hkcdPlanarGeometryPredicates::computeExactDet4
                          (local_140,(Plane *)&local_c0,(Plane *)local_80,(Plane *)&local_100,
                           (hkVector4dComparison *)&local_180,(hkVector4dComparison *)&local_160);
                iVar9 = hkcdPlanarGeometryPredicates::mulSigns
                                  (local_1c0,local_1a0,(hkVector4dComparison *)&local_180,
                                   (hkVector4dComparison *)&local_160);
                if (iVar9 < 0) {
                  uVar10 = 2;
                }
                else {
                  uVar10 = (uint)(iVar9 != 0);
                }
                auVar21._0_8_ = CONCAT44(uStack_1dc << 3,local_1e0 << 3);
                auVar21._8_4_ = uStack_1d8 << 3;
                auVar21._12_4_ = uStack_1d4 << 3;
                uStack_1c8 = auVar21._8_8_ & 0xffffffff |
                             (ulong)(ushort)((ushort)auVar21._12_4_ | (ushort)uVar10) << 0x20 |
                             (ulong)(ushort)((uint)auVar21._12_4_ >> 0x10) << 0x30;
                local_1d0 = auVar21._0_8_;
                lVar6 = *(long *)this_00;
                *(undefined8 *)(lVar6 + lVar13) = auVar21._0_8_;
                ((undefined8 *)(lVar6 + lVar13))[1] = uStack_1c8;
              }
              auVar19._0_8_ = CONCAT44(uVar3,local_240) & 0x1fffffffffffffff;
              auVar19._8_4_ = uVar12;
              auVar19._12_4_ = uVar7;
              local_c0 = local_80._0_8_;
              local_b8 = local_80._8_8_;
              local_b0 = local_70;
              local_a8 = uStack_68;
              local_a0 = local_60;
              local_98 = uStack_58;
              local_90 = local_50;
              local_88 = uStack_48;
              if (uVar10 == 2) goto LAB_0112c08a;
LAB_0112bddd:
              local_b0 = local_70;
              local_a8 = uStack_68;
              local_a0 = local_60;
              local_98 = uStack_58;
              local_90 = local_50;
              local_88 = uStack_48;
              if (uVar10 == 1) {
                local_220[lVar18] = '\x01';
              }
              iVar8 = iVar8 + 1;
              if (iVar8 == iVar14) goto LAB_0112c0a9;
            }
            iVar9 = hkcdPlanarGeometryPredicates::mulSigns
                              (local_1c0,local_1a0,(hkVector4dComparison *)&local_180,
                               (hkVector4dComparison *)&local_160);
            if (-1 < iVar9) {
              auVar19._0_8_ = CONCAT44(uVar3,local_240) & 0x1fffffffffffffff;
              auVar19._8_4_ = uVar12;
              auVar19._12_4_ = uVar7;
              uVar10 = (uint)(iVar9 != 0);
              local_c0 = local_80._0_8_;
              local_b8 = local_80._8_8_;
              local_b0 = local_70;
              local_a8 = uStack_68;
              local_a0 = local_60;
              local_98 = uStack_58;
              local_90 = local_50;
              local_88 = uStack_48;
              goto LAB_0112bddd;
            }
            auVar19._0_8_ = CONCAT44(uVar3,local_240) & 0x1fffffffffffffff;
            auVar19._8_4_ = uVar12;
            auVar19._12_4_ = uVar7;
            local_c0 = local_80._0_8_;
            local_b8 = local_80._8_8_;
            local_b0 = local_70;
            local_a8 = uStack_68;
            local_a0 = local_60;
            local_98 = uStack_58;
            local_90 = local_50;
            local_88 = uStack_48;
LAB_0112c08a:
            iVar8 = iVar8 + 1;
            local_b0 = local_70;
            local_a8 = uStack_68;
            local_a0 = local_60;
            local_98 = uStack_58;
            local_90 = local_50;
            local_88 = uStack_48;
            local_230[lVar18] = '\x01';
          } while (iVar8 != iVar14);
        }
LAB_0112c0a9:
        lVar18 = lVar18 + 1;
      } while (lVar18 != 2);
      if (((local_220[0] == '\0') && (local_230[1] == '\0')) ||
         ((local_230[0] == '\0' && (local_220[1] == '\0')))) {
        uVar15 = 0;
        goto LAB_0112c102;
      }
      local_260 = local_260 + 4;
    } while (local_260 != (ulong)(iVar16 - 1) * 4 + 4);
  }
  uVar15 = 1;
LAB_0112c102:
  hkArray<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,hkContainerHeapAllocator>
  ::clearAndDeallocate
            ((hkArray<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,hkContainerHeapAllocator>
              *)local_1f0);
  return uVar15;
}

