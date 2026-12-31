// hkcdPlanarGeometry::check2dIntersection(hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant> const&, hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant> const&) const  Linux 0x112c310

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* hkcdPlanarGeometry::check2dIntersection(hkHandle<unsigned int, 0u,
   hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant> const&, hkHandle<unsigned int, 0u,
   hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant> const&) const */

undefined8 __thiscall
hkcdPlanarGeometry::check2dIntersection
          (hkcdPlanarGeometry *this,hkHandle *param_1,hkHandle *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  hkcdPlanarGeometryPlanesCollection *phVar4;
  long lVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  uint uVar8;
  int iVar9;
  uint *puVar10;
  double *pdVar11;
  ulong uVar12;
  int iVar13;
  long lVar14;
  int iVar15;
  int iVar16;
  hkInt64Vector4 *this_00;
  undefined8 uVar17;
  Plane *pPVar18;
  long lVar19;
  undefined8 *in_FS_OFFSET;
  undefined1 auVar20 [16];
  double dVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  OrientationCacheBase *local_1f0;
  long local_1e8;
  char local_1d0 [16];
  char local_1c0 [16];
  int local_1b0 [4];
  long local_1a0 [2];
  long local_190 [2];
  undefined1 local_180 [16];
  uint local_170;
  uint uStack_16c;
  uint uStack_168;
  uint uStack_164;
  long local_160;
  long lStack_158;
  long local_150;
  long lStack_148;
  Plane local_140 [64];
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  undefined8 local_a8;
  ulong local_a0;
  ulong local_98;
  ulong local_90;
  ulong local_88;
  long local_80;
  long lStack_78;
  long local_70;
  undefined8 uStack_68;
  ulong local_60;
  ulong uStack_58;
  ulong local_50;
  ulong uStack_48;
  
  phVar4 = *(hkcdPlanarGeometryPlanesCollection **)(this + 0x18);
  local_1f0 = *(OrientationCacheBase **)(phVar4 + 0x30);
  if (local_1f0 == (OrientationCacheBase *)0x0) {
    local_1f0 = (OrientationCacheBase *)
                (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                          (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
    hkcdPlanarGeometryPredicates::OrientationCacheBase<12>::OrientationCacheBase
              ((OrientationCacheBase<12> *)local_1f0);
    *(OrientationCacheBase **)(phVar4 + 0x30) = local_1f0;
  }
  local_1a0[1] = *(long *)(*(long *)(this + 0x20) + 0x10);
  puVar10 = (uint *)(local_1a0[1] + (long)(*(int *)param_1 + 2) * 4);
  if ((*puVar10 & 0x20000000) == 0) {
    iVar13 = 0;
    do {
      puVar10 = puVar10 + 2;
      iVar13 = iVar13 + 2;
    } while ((*puVar10 & 0x20000000) == 0);
    iVar13 = iVar13 >> 1;
  }
  else {
    iVar13 = 0;
  }
  local_1a0[0] = local_1a0[1] + (long)*(int *)param_1 * 4;
  puVar10 = (uint *)(local_1a0[1] + (long)(*(int *)param_2 + 2) * 4);
  if ((*puVar10 & 0x20000000) == 0) {
    iVar15 = 0;
    do {
      puVar10 = puVar10 + 2;
      iVar15 = iVar15 + 2;
    } while ((*puVar10 & 0x20000000) == 0);
    iVar15 = iVar15 >> 1;
  }
  else {
    iVar15 = 0;
  }
  uVar1 = *(uint *)(local_1a0[0] + 8);
  local_1a0[1] = local_1a0[1] + (long)*(int *)param_2 * 4;
  local_1d0[0] = '\0';
  local_1d0[1] = '\0';
  local_1c0[0] = '\0';
  local_1c0[1] = '\0';
  local_1b0[0] = iVar13;
  local_1b0[1] = iVar15;
  hkcdPlanarGeometryPlanesCollection::getPlane(phVar4,uVar1 & 0x1fffffff,local_140);
  iVar16 = 0;
  hkArray<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,hkContainerHeapAllocator>
  ::hkArray((hkArray<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,hkContainerHeapAllocator>
             *)local_190,iVar13 + iVar15);
  lVar19 = 0;
  do {
    iVar13 = *(int *)((long)local_1b0 + lVar19);
    if (0 < iVar13) {
      lVar5 = *(long *)((long)local_1a0 + lVar19 * 2);
      iVar15 = 0;
      lVar14 = (long)iVar16 << 2;
      do {
        iVar9 = iVar15 * 2;
        iVar15 = iVar15 + 1;
        *(uint *)(local_190[0] + lVar14) = *(uint *)(lVar5 + 0xc + (long)iVar9 * 4) & 0x1fffffff;
        lVar14 = lVar14 + 4;
      } while (iVar15 != iVar13);
      iVar16 = iVar15 + iVar16;
    }
    lVar19 = lVar19 + 4;
  } while (lVar19 != 8);
  if (iVar16 != 0) {
    local_1e8 = 0;
    do {
      uVar2 = *(uint *)(local_190[0] + local_1e8);
      pPVar18 = (Plane *)((long)(int)(uVar2 & 0xefffffff) * 0x40 + *(long *)(phVar4 + 0x20));
      if ((uVar2 & 0x10000000) == 0) {
        local_100 = *(undefined8 *)pPVar18;
        local_f8 = *(undefined8 *)(pPVar18 + 8);
        local_f0 = *(undefined8 *)(pPVar18 + 0x10);
        local_e8 = *(undefined8 *)(pPVar18 + 0x18);
        local_e0 = *(double *)(pPVar18 + 0x20);
        dStack_d8 = *(double *)(pPVar18 + 0x28);
        local_d0 = *(double *)(pPVar18 + 0x30);
        dStack_c8 = *(double *)(pPVar18 + 0x38);
      }
      else {
        hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_100,pPVar18);
      }
      lVar19 = 0;
      do {
        iVar13 = local_1b0[lVar19];
        local_1d0[lVar19] = '\0';
        lVar5 = local_1a0[lVar19];
        local_1c0[lVar19] = '\0';
        uVar8 = *(uint *)(lVar5 + 0xc + (long)(iVar13 * 2 + -2) * 4);
        pPVar18 = (Plane *)((ulong)(uVar8 & 0xfffffff) * 0x40 + *(long *)(phVar4 + 0x20));
        if ((uVar8 & 0x10000000) == 0) {
          local_c0 = *(long *)pPVar18;
          local_b8 = *(long *)(pPVar18 + 8);
          local_b0 = *(long *)(pPVar18 + 0x10);
          local_a8 = *(undefined8 *)(pPVar18 + 0x18);
          local_a0 = *(ulong *)(pPVar18 + 0x20);
          local_98 = *(ulong *)(pPVar18 + 0x28);
          local_90 = *(ulong *)(pPVar18 + 0x30);
          local_88 = *(ulong *)(pPVar18 + 0x38);
        }
        else {
          hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_c0,pPVar18);
        }
        auVar7 = _DAT_01448740;
        iVar15 = 0;
        local_180._8_8_ = (ulong)uVar2 << 0x20;
        local_180._0_8_ = CONCAT44(uVar8,uVar1) & 0x1fffffff1fffffff;
        if (0 < iVar13) {
          do {
            while( true ) {
              uVar8 = *(uint *)(lVar5 + 0xc + (long)(iVar15 * 2) * 4);
              uVar3 = *(uint *)(lVar5 + 0x10 + (long)(iVar15 * 2) * 4);
              lVar14 = *(long *)(*(long *)(this + 0x28) + 0x10);
              this_00 = (hkInt64Vector4 *)
                        ((ulong)(uVar8 & 0xfffffff) * 0x40 + *(long *)(phVar4 + 0x20));
              if ((uVar8 & 0x10000000) == 0) {
                local_80 = *(long *)this_00;
                lStack_78 = *(long *)(this_00 + 8);
                local_70 = *(long *)(this_00 + 0x10);
                uStack_68 = *(undefined8 *)(this_00 + 0x18);
                local_60 = *(ulong *)(this_00 + 0x20);
                uStack_58 = *(ulong *)(this_00 + 0x28);
                local_50 = *(ulong *)(this_00 + 0x30);
                uVar12 = *(ulong *)(this_00 + 0x38);
                uStack_48 = uVar12;
              }
              else {
                hkInt64Vector4Impl::Shr<(hkMathValueType)0>::shr
                          (this_00,(hkInt64Vector4 *)&local_160,0xe);
                local_160 = -local_160;
                lStack_158 = -lStack_158;
                local_150 = -local_150;
                lStack_148 = -lStack_148;
                hkcdPlanarGeometryPrimitives::Plane::getExactOffset
                          ((Plane *)this_00,(hkSimdInt *)&local_170);
                local_170 = ~local_170;
                uStack_16c = ~uStack_16c;
                uStack_168 = ~uStack_168;
                uStack_164 = ~uStack_164;
                hkSimdInt<128>::increment((hkSimdInt<128> *)&local_170);
                local_70 = local_150 << 0xe;
                uStack_68 = 0;
                local_80 = local_160 << 0xe;
                lStack_78 = lStack_158 << 0xe;
                uVar12 = hkcdPlanarGeometryPrimitives::Plane::setExactOffset
                                   ((Plane *)&local_80,(hkSimdInt *)&local_170);
                local_60 = *(ulong *)(this_00 + 0x20) ^ 0x8000000000000000;
                uStack_58 = *(ulong *)(this_00 + 0x28) ^ 0x8000000000000000;
                local_50 = *(ulong *)(this_00 + 0x30) ^ 0x8000000000000000;
                uStack_48 = *(ulong *)(this_00 + 0x38) ^ 0x8000000000000000;
              }
              uVar6 = local_180._8_8_ & 0xffffffff00000000 | (ulong)(ushort)(uVar8 & 0x1fffffff) |
                      (ulong)(ushort)((uVar8 & 0x1fffffff) >> 0x10) << 0x10;
              auVar20._8_8_ = uVar6;
              auVar20._0_8_ = local_180._0_8_;
              auVar23 = auVar7 & auVar20;
              iVar9 = auVar23._12_4_;
              auVar22._0_4_ = -(uint)(iVar9 == auVar23._0_4_);
              auVar22._4_4_ = -(uint)(iVar9 == auVar23._4_4_);
              auVar22._8_4_ = -(uint)(iVar9 == auVar23._8_4_);
              auVar22._12_4_ = 0xffffffff;
              uVar8 = movmskps((int)uVar12,auVar22);
              local_180._4_4_ = SUB84(uVar6,0);
              local_180._12_4_ = SUB84((local_180._8_8_ & 0xffffffff00000000) >> 0x20,0);
              if ((uVar8 & 7) == 0) break;
              iVar15 = iVar15 + 1;
              local_180._8_4_ = local_180._4_4_;
              local_c0 = local_80;
              local_b8 = lStack_78;
              local_b0 = local_70;
              local_a8 = uStack_68;
              local_a0 = local_60;
              local_98 = uStack_58;
              local_90 = local_50;
              local_88 = uStack_48;
              if (iVar15 == iVar13) goto LAB_0112c917;
            }
            pdVar11 = (double *)((ulong)(uVar3 & 0x1fffffff) * 0x20 + lVar14);
            dVar21 = pdVar11[1] * dStack_d8 + dStack_c8 * (double)0x3ff0000000000000 +
                     *pdVar11 * local_e0 + pdVar11[2] * local_d0;
            if (ABS(dVar21) < 4.0) {
              local_180 = auVar20;
              iVar9 = hkcdPlanarGeometryPredicates::orientation<12>
                                (local_140,(Plane *)&local_c0,(Plane *)&local_80,(Plane *)&local_100
                                 ,(hkIntVector *)local_180,local_1f0);
              local_180._4_4_ = local_180._8_4_;
              local_c0 = local_80;
              local_b8 = lStack_78;
              local_b0 = local_70;
              local_a8 = uStack_68;
              local_a0 = local_60;
              local_98 = uStack_58;
              local_90 = local_50;
              local_88 = uStack_48;
              if (iVar9 == 2) goto LAB_0112cbac;
              if (iVar9 == 1) goto LAB_0112c777;
            }
            else if (dVar21 < 0.0) {
              local_180._8_4_ = local_180._4_4_;
              local_c0 = local_80;
              local_b8 = lStack_78;
              local_b0 = local_70;
              local_a8 = uStack_68;
              local_a0 = local_60;
              local_98 = uStack_58;
              local_90 = local_50;
              local_88 = uStack_48;
LAB_0112cbac:
              local_c0 = local_80;
              local_b8 = lStack_78;
              local_b0 = local_70;
              local_a8 = uStack_68;
              local_a0 = local_60;
              local_98 = uStack_58;
              local_90 = local_50;
              local_88 = uStack_48;
              local_1d0[lVar19] = '\x01';
            }
            else {
              local_180._8_4_ = local_180._4_4_;
              local_c0 = local_80;
              local_b8 = lStack_78;
              local_b0 = local_70;
              local_a8 = uStack_68;
              local_a0 = local_60;
              local_98 = uStack_58;
              local_90 = local_50;
              local_88 = uStack_48;
LAB_0112c777:
              local_c0 = local_80;
              local_b8 = lStack_78;
              local_b0 = local_70;
              local_a8 = uStack_68;
              local_a0 = local_60;
              local_98 = uStack_58;
              local_90 = local_50;
              local_88 = uStack_48;
              local_1c0[lVar19] = '\x01';
            }
            iVar15 = iVar15 + 1;
          } while (iVar15 != iVar13);
        }
LAB_0112c917:
        lVar19 = lVar19 + 1;
      } while (lVar19 != 2);
      if (((local_1c0[0] == '\0') && (local_1d0[1] == '\0')) ||
         ((local_1d0[0] == '\0' && (local_1c0[1] == '\0')))) {
        uVar17 = 0;
        goto LAB_0112c970;
      }
      local_1e8 = local_1e8 + 4;
    } while (local_1e8 != (ulong)(iVar16 - 1) * 4 + 4);
  }
  uVar17 = 1;
LAB_0112c970:
  hkArray<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,hkContainerHeapAllocator>
  ::clearAndDeallocate
            ((hkArray<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,hkContainerHeapAllocator>
              *)local_190);
  return uVar17;
}

