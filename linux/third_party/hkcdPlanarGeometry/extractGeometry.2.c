// hkcdPlanarGeometry::extractGeometry(hkGeometry&, hkArray<unsigned long, hkContainerHeapAllocator>&, hkArray<hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, hkContainerHeapAllocator>*) const  Linux 0x1131350

/* hkcdPlanarGeometry::extractGeometry(hkGeometry&, hkArray<unsigned long,
   hkContainerHeapAllocator>&, hkArray<hkHandle<unsigned int, 268435455u,
   hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, hkContainerHeapAllocator>*) const */

void __thiscall
hkcdPlanarGeometry::extractGeometry
          (hkcdPlanarGeometry *this,hkGeometry *param_1,hkArray *param_2,hkArray *param_3)

{
  undefined4 *puVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  Collection<28> *this_00;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  uint *puVar14;
  long lVar15;
  int *piVar16;
  undefined4 extraout_EDX;
  int iVar17;
  uint uVar18;
  Plane *pPVar19;
  long lVar20;
  hkInt64Vector4 *this_01;
  int iVar21;
  double dVar22;
  double dVar24;
  undefined1 auVar23 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  int *local_230;
  int local_228;
  uint local_224;
  double local_220;
  double dStack_218;
  double local_210;
  double dStack_208;
  double local_1f0;
  double dStack_1e8;
  undefined4 local_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  double local_1d0;
  double dStack_1c8;
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  double local_1b0;
  double dStack_1a8;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  hkVector4f *local_170;
  int local_168;
  undefined4 local_164;
  undefined8 local_160;
  undefined4 local_158;
  undefined4 local_154;
  undefined8 local_150;
  undefined4 local_148;
  undefined4 local_144;
  double local_140;
  double dStack_138;
  double local_130;
  long lStack_128;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  double local_100;
  double dStack_f8;
  double local_f0;
  double dStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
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
  
  lVar20 = *(long *)(this + 0x18);
  local_154 = 0xffffffff;
  local_150 = 0;
  local_148 = 0;
  local_144 = 0x80000000;
  local_160 = 0;
  local_158 = 0;
  fVar7 = *(float *)(lVar20 + 0x10);
  fVar8 = *(float *)(lVar20 + 0x14);
  fVar9 = *(float *)(lVar20 + 0x18);
  fVar10 = *(float *)(lVar20 + 0x1c);
  local_170 = (hkVector4f *)0x0;
  local_168 = 0;
  local_164 = 0x80000000;
  fVar2 = *(float *)(lVar20 + 0x1c);
  local_230 = (int *)0x0;
  local_228 = 0;
  local_224 = 0x80000000;
  auVar25._4_4_ = fVar2;
  auVar25._0_4_ = fVar2;
  auVar25._8_8_ = 0;
  auVar25 = rcpps(ZEXT416((uint)fVar2),auVar25);
  iVar3 = *(int *)(param_1 + 0x18);
  dVar22 = (double)(((float)0x40000000 - fVar2 * auVar25._0_4_) * auVar25._0_4_);
  dVar24 = (double)(((float)0x40000000 - fVar2 * auVar25._4_4_) * auVar25._4_4_);
  this_00 = *(Collection<28> **)(this + 0x20);
  local_100 = (double)fVar7;
  dStack_f8 = (double)fVar8;
  local_f0 = (double)fVar9;
  dStack_e8 = (double)fVar10;
  uVar11 = hkcdPlanarGeometryPrimitives::Collection<28>::getNextAllocatedAddress(this_00,0);
  for (; uVar11 != 0;
      uVar11 = hkcdPlanarGeometryPrimitives::Collection<28>::getNextAllocatedAddress(this_00,uVar11)
      ) {
    puVar1 = (undefined4 *)(*(long *)(this_00 + 0x10) + (long)(int)uVar11 * 4);
    puVar14 = (uint *)(*(long *)(this_00 + 0x10) + (long)(int)(uVar11 + 2) * 4);
    if ((*puVar14 & 0x20000000) == 0) {
      iVar21 = 0;
      do {
        puVar14 = puVar14 + 2;
        iVar21 = iVar21 + 2;
      } while ((*puVar14 & 0x20000000) == 0);
      iVar21 = iVar21 >> 1;
      lVar20 = (long)(iVar21 * 2 + -2) * 4 + 4;
      if ((int)(local_224 & 0x3fffffff) < iVar21) {
        iVar13 = (local_224 & 0x3fffffff) * 2;
        iVar17 = iVar21;
        if (iVar21 <= iVar13) {
          iVar17 = iVar13;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                   (hkArray<int,hkContainerHeapAllocator> *)&local_230,iVar17,4);
      }
    }
    else {
      lVar20 = -4;
      iVar21 = 0;
    }
    lVar15 = *(long *)(this + 0x18);
    pPVar19 = (Plane *)((ulong)(puVar1[2] & 0xfffffff) * 0x40 + *(long *)(lVar15 + 0x20));
    local_228 = iVar21;
    if ((puVar1[2] & 0x10000000) == 0) {
      local_100 = *(double *)pPVar19;
      dStack_f8 = *(double *)(pPVar19 + 8);
      local_f0 = *(double *)(pPVar19 + 0x10);
      dStack_e8 = *(double *)(pPVar19 + 0x18);
      local_e0 = *(undefined8 *)(pPVar19 + 0x20);
      local_d8 = *(undefined8 *)(pPVar19 + 0x28);
      local_d0 = *(undefined8 *)(pPVar19 + 0x30);
      local_c8 = *(undefined8 *)(pPVar19 + 0x38);
    }
    else {
      hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_100,pPVar19);
      lVar15 = *(long *)(this + 0x18);
    }
    uVar18 = *(uint *)((long)puVar1 + lVar20 + 8);
    pPVar19 = (Plane *)((ulong)(uVar18 & 0xfffffff) * 0x40 + *(long *)(lVar15 + 0x20));
    if ((uVar18 & 0x10000000) == 0) {
      local_c0 = *(long *)pPVar19;
      local_b8 = *(long *)(pPVar19 + 8);
      local_b0 = *(long *)(pPVar19 + 0x10);
      local_a8 = *(undefined8 *)(pPVar19 + 0x18);
      local_a0 = *(ulong *)(pPVar19 + 0x20);
      local_98 = *(ulong *)(pPVar19 + 0x28);
      local_90 = *(ulong *)(pPVar19 + 0x30);
      local_88 = *(ulong *)(pPVar19 + 0x38);
    }
    else {
      hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_c0,pPVar19);
    }
    if (0 < iVar21) {
      lVar20 = 0;
      do {
        this_01 = (hkInt64Vector4 *)
                  ((ulong)(puVar1[(long)((int)lVar20 * 2) + 3] & 0xfffffff) * 0x40 +
                  *(long *)(*(long *)(this + 0x18) + 0x20));
        if ((puVar1[(long)((int)lVar20 * 2) + 3] & 0x10000000) == 0) {
          local_80 = *(long *)this_01;
          lStack_78 = *(long *)(this_01 + 8);
          local_70 = *(long *)(this_01 + 0x10);
          uStack_68 = *(undefined8 *)(this_01 + 0x18);
          local_60 = *(ulong *)(this_01 + 0x20);
          uStack_58 = *(ulong *)(this_01 + 0x28);
          local_50 = *(ulong *)(this_01 + 0x30);
          uStack_48 = *(ulong *)(this_01 + 0x38);
        }
        else {
          hkInt64Vector4Impl::Shr<(hkMathValueType)0>::shr(this_01,(hkInt64Vector4 *)&local_140,0xe)
          ;
          local_140 = (double)-(long)local_140;
          dStack_138 = (double)-(long)dStack_138;
          local_130 = (double)-(long)local_130;
          lStack_128 = -lStack_128;
          hkcdPlanarGeometryPrimitives::Plane::getExactOffset
                    ((Plane *)this_01,(hkSimdInt *)&local_190);
          local_190 = (double)CONCAT44(~local_190._4_4_,~(uint)local_190);
          uStack_188 = (double)CONCAT44(~uStack_188._4_4_,~(uint)uStack_188);
          hkSimdInt<128>::increment((hkSimdInt<128> *)&local_190);
          local_70 = (long)local_130 << 0xe;
          uStack_68 = 0;
          local_80 = (long)local_140 << 0xe;
          lStack_78 = (long)dStack_138 << 0xe;
          hkcdPlanarGeometryPrimitives::Plane::setExactOffset
                    ((Plane *)&local_80,(hkSimdInt *)&local_190);
          local_60 = *(ulong *)(this_01 + 0x20) ^ 0x8000000000000000;
          uStack_58 = *(ulong *)(this_01 + 0x28) ^ 0x8000000000000000;
          local_50 = *(ulong *)(this_01 + 0x30) ^ 0x8000000000000000;
          uStack_48 = *(ulong *)(this_01 + 0x38) ^ 0x8000000000000000;
        }
        hkcdPlanarGeometryPredicates::computeIntersectionDeterminants
                  ((hkVector4d *)&local_e0,(hkVector4d *)&local_a0,(hkVector4d *)&local_60,
                   (Vector *)&local_140);
        local_1f0 = local_140;
        dStack_1e8 = local_140;
        local_1d0 = dStack_138;
        dStack_1c8 = dStack_138;
        local_1c0 = uStack_118;
        uStack_1bc = uStack_114;
        uStack_1b8 = uStack_118;
        uStack_1b4 = uStack_114;
        local_1e0 = local_120;
        uStack_1dc = uStack_11c;
        uStack_1d8 = local_120;
        uStack_1d4 = uStack_11c;
        local_1b0 = local_130;
        dStack_1a8 = local_130;
        local_190 = (double)lStack_128;
        uStack_188 = (double)lStack_128;
        local_1a0 = local_110;
        uStack_19c = uStack_10c;
        uStack_198 = local_110;
        uStack_194 = uStack_10c;
        local_180 = uStack_108;
        uStack_17c = uStack_104;
        uStack_178 = uStack_108;
        uStack_174 = uStack_104;
        hkcdMathErrorBoundsCalculator::Scalar::setDiv
                  ((Scalar *)&local_1f0,(Scalar *)&local_1f0,(Scalar *)&local_190);
        hkcdMathErrorBoundsCalculator::Scalar::setDiv
                  ((Scalar *)&local_1d0,(Scalar *)&local_1d0,(Scalar *)&local_190);
        uVar12 = hkcdMathErrorBoundsCalculator::Scalar::setDiv
                           ((Scalar *)&local_1b0,(Scalar *)&local_1b0,(Scalar *)&local_190);
        auVar26._8_8_ = -(ulong)((double)CONCAT44(uStack_1bc,local_1c0) < 1.0);
        auVar26._0_8_ = -(ulong)((double)CONCAT44(uStack_1dc,local_1e0) < 1.0);
        auVar23._8_8_ = -(ulong)((double)CONCAT44(uStack_19c,local_1a0) < 1.0);
        auVar23._0_8_ = -(ulong)((double)CONCAT44(uStack_19c,local_1a0) < 1.0);
        iVar13 = movmskpd(uVar12,auVar26);
        iVar17 = movmskpd(extraout_EDX,auVar23);
        if (iVar17 == 0 && iVar13 == 0) {
          FUN_01128900(&local_100,&local_220);
        }
        else {
          local_220 = local_1f0;
          dStack_218 = local_1d0;
          local_210 = local_1b0;
          dStack_208 = local_1b0;
        }
        local_220 = dVar22 * local_220 + (double)fVar7;
        dStack_218 = dVar24 * dStack_218 + (double)fVar8;
        local_210 = dVar22 * local_210 + (double)fVar9;
        dStack_208 = dVar24 * dStack_208 + (double)fVar10;
        piVar16 = local_230 + lVar20;
        lVar20 = lVar20 + 1;
        local_190 = (double)CONCAT44((float)dStack_218,(float)local_220);
        uStack_188 = (double)CONCAT44((float)dStack_208,(float)local_210);
        local_140 = local_190;
        dStack_138 = uStack_188;
        iVar13 = hkFindUniquePositionsUtil::addPosition
                           ((hkFindUniquePositionsUtil *)&local_170,(hkVector4f *)&local_140);
        *piVar16 = iVar13;
        local_c0 = local_80;
        local_b8 = lStack_78;
        local_b0 = local_70;
        local_a8 = uStack_68;
        local_a0 = local_60;
        local_98 = uStack_58;
        local_90 = local_50;
        local_88 = uStack_48;
      } while ((int)lVar20 < iVar21);
      uVar12 = *puVar1;
      uVar4 = puVar1[1];
      if (2 < iVar21) {
        lVar20 = 8;
        do {
          uVar18 = *(uint *)(param_1 + 0x28);
          if (uVar18 == (*(uint *)(param_1 + 0x2c) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1 + 0x20,0x10);
            uVar18 = *(uint *)(param_1 + 0x28);
          }
          *(uint *)(param_1 + 0x28) = uVar18 + 1;
          piVar16 = (int *)((long)(int)uVar18 * 0x10 + *(long *)(param_1 + 0x20));
          iVar13 = *(int *)((long)local_230 + lVar20);
          iVar17 = *(int *)((long)local_230 + lVar20 + -4);
          iVar5 = *local_230;
          piVar16[3] = 0;
          piVar16[2] = iVar13 + iVar3;
          piVar16[1] = iVar17 + iVar3;
          *piVar16 = iVar5 + iVar3;
          uVar18 = *(uint *)(param_2 + 8);
          if (uVar18 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,8);
            uVar18 = *(uint *)(param_2 + 8);
          }
          *(ulong *)(*(long *)param_2 + (long)(int)uVar18 * 8) =
               CONCAT44(uVar12,uVar4) & 0x1fffffff1fffffff;
          *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
          if (param_3 != (hkArray *)0x0) {
            uVar6 = *(uint *)(param_3 + 8);
            uVar18 = puVar1[2];
            if (uVar6 == (*(uint *)(param_3 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,4);
              uVar6 = *(uint *)(param_3 + 8);
            }
            *(uint *)(*(long *)param_3 + (long)(int)uVar6 * 4) = uVar18 & 0x1fffffff;
            *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
          }
          lVar20 = lVar20 + 4;
        } while (lVar20 != (ulong)(iVar21 - 3) * 4 + 0xc);
      }
    }
    this_00 = *(Collection<28> **)(this + 0x20);
  }
  hkArrayBase<hkVector4f>::_append
            ((hkArrayBase<hkVector4f> *)(param_1 + 0x10),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_170,local_168);
  hkArray<int,hkContainerHeapAllocator>::clearAndDeallocate
            ((hkArray<int,hkContainerHeapAllocator> *)&local_230);
  hkFindUniquePositionsUtil::~hkFindUniquePositionsUtil((hkFindUniquePositionsUtil *)&local_170);
  return;
}

