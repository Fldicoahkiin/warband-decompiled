// hkcdPlanarGeometry::recomputeVerticesCache(int)  Linux 0x1128b60

/* hkcdPlanarGeometry::recomputeVerticesCache(int) */

void __thiscall hkcdPlanarGeometry::recomputeVerticesCache(hkcdPlanarGeometry *this,int param_1)

{
  uint uVar1;
  long lVar2;
  Collection<28> *this_00;
  int iVar3;
  uint uVar4;
  long lVar5;
  uint *puVar6;
  hkInt64Vector4 *phVar7;
  long *plVar8;
  long lVar9;
  VertexStorage *pVVar10;
  undefined4 uVar11;
  int iVar12;
  Vector *pVVar13;
  uint uVar14;
  undefined4 extraout_EDX;
  int iVar15;
  int iVar16;
  Plane *pPVar17;
  undefined8 *in_FS_OFFSET;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  int local_1d4;
  long local_1c0;
  long lStack_1b8;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  long local_1a0;
  long lStack_198;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  long local_180;
  long lStack_178;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  long local_140;
  long lStack_138;
  long local_130;
  long lStack_128;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  long local_c0;
  long lStack_b8;
  long local_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  ulong uStack_98;
  ulong local_90;
  ulong uStack_88;
  long local_80;
  long lStack_78;
  long local_70;
  undefined8 uStack_68;
  ulong local_60;
  ulong uStack_58;
  ulong local_50;
  ulong uStack_48;
  
  lVar2 = *(long *)(this + 0x18);
  lVar5 = *(long *)(this + 0x28);
  if (lVar5 == 0) {
    pVVar10 = (VertexStorage *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x20);
    *(undefined8 *)(pVVar10 + 0x10) = 0;
    *(undefined4 *)(pVVar10 + 0x18) = 0;
    *(undefined4 *)(pVVar10 + 8) = 0xffff0001;
    *(undefined4 *)(pVVar10 + 0x1c) = 0x80000000;
    *(undefined ***)pVVar10 = &PTR__VertexStorage_0196de90;
    hkRefPtr<hkcdPlanarGeometry::VertexStorage>::setAndDontIncrementRefCount
              ((hkRefPtr<hkcdPlanarGeometry::VertexStorage> *)(this + 0x28),pVVar10);
    lVar5 = *(long *)(this + 0x28);
  }
  *(undefined4 *)(lVar5 + 0x18) = 0;
  if (0 < param_1) {
    hkArrayBase<hkVector4d>::_reserve
              ((hkArrayBase<hkVector4d> *)(*(long *)(this + 0x28) + 0x10),
               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1);
  }
  this_00 = *(Collection<28> **)(this + 0x20);
  for (uVar4 = hkcdPlanarGeometryPrimitives::Collection<28>::getNextAllocatedAddress(this_00,0);
      uVar4 != 0;
      uVar4 = hkcdPlanarGeometryPrimitives::Collection<28>::getNextAllocatedAddress(this_00,uVar4))
  {
    lVar5 = *(long *)(this_00 + 0x10) + (long)(int)uVar4 * 4;
    puVar6 = (uint *)(*(long *)(this_00 + 0x10) + (long)(int)(uVar4 + 2) * 4);
    if ((*puVar6 & 0x20000000) == 0) {
      local_1d4 = 0;
      do {
        puVar6 = puVar6 + 2;
        local_1d4 = local_1d4 + 2;
      } while ((*puVar6 & 0x20000000) == 0);
      local_1d4 = local_1d4 >> 1;
      lVar9 = (long)(local_1d4 * 2 + -2) * 4 + 4;
    }
    else {
      lVar9 = -4;
      local_1d4 = 0;
    }
    uVar14 = *(uint *)(lVar5 + 8 + lVar9);
    pPVar17 = (Plane *)((ulong)(*(uint *)(lVar5 + 8) & 0xfffffff) * 0x40 + *(long *)(lVar2 + 0x20));
    if ((*(uint *)(lVar5 + 8) & 0x10000000) == 0) {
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
    iVar16 = 0;
    if (0 < local_1d4) {
      do {
        iVar3 = iVar16 * 2;
        uVar1 = *(uint *)(lVar5 + 0xc + (long)iVar3 * 4);
        phVar7 = (hkInt64Vector4 *)((ulong)(uVar14 & 0xfffffff) * 0x40 + *(long *)(lVar2 + 0x20));
        if ((uVar14 & 0x10000000) == 0) {
          local_c0 = *(long *)phVar7;
          lStack_b8 = *(long *)(phVar7 + 8);
          local_b0 = *(long *)(phVar7 + 0x10);
          uStack_a8 = *(undefined8 *)(phVar7 + 0x18);
          local_a0 = *(ulong *)(phVar7 + 0x20);
          uStack_98 = *(ulong *)(phVar7 + 0x28);
          local_90 = *(ulong *)(phVar7 + 0x30);
          uStack_88 = *(ulong *)(phVar7 + 0x38);
        }
        else {
          hkInt64Vector4Impl::Shr<(hkMathValueType)0>::shr(phVar7,(hkInt64Vector4 *)&local_140,0xe);
          local_140 = -local_140;
          lStack_138 = -lStack_138;
          local_130 = -local_130;
          lStack_128 = -lStack_128;
          hkcdPlanarGeometryPrimitives::Plane::getExactOffset
                    ((Plane *)phVar7,(hkSimdInt *)&local_160);
          local_160 = CONCAT44(~local_160._4_4_,~(uint)local_160);
          uStack_158 = CONCAT44(~uStack_158._4_4_,~(uint)uStack_158);
          hkSimdInt<128>::increment((hkSimdInt<128> *)&local_160);
          local_b0 = local_130 << 0xe;
          uStack_a8 = 0;
          local_c0 = local_140 << 0xe;
          lStack_b8 = lStack_138 << 0xe;
          hkcdPlanarGeometryPrimitives::Plane::setExactOffset
                    ((Plane *)&local_c0,(hkSimdInt *)&local_160);
          local_a0 = *(ulong *)(phVar7 + 0x20) ^ 0x8000000000000000;
          uStack_98 = *(ulong *)(phVar7 + 0x28) ^ 0x8000000000000000;
          local_90 = *(ulong *)(phVar7 + 0x30) ^ 0x8000000000000000;
          uStack_88 = *(ulong *)(phVar7 + 0x38) ^ 0x8000000000000000;
        }
        phVar7 = (hkInt64Vector4 *)((ulong)(uVar1 & 0xfffffff) * 0x40 + *(long *)(lVar2 + 0x20));
        if ((uVar1 & 0x10000000) == 0) {
          local_80 = *(long *)phVar7;
          lStack_78 = *(long *)(phVar7 + 8);
          local_70 = *(long *)(phVar7 + 0x10);
          uStack_68 = *(undefined8 *)(phVar7 + 0x18);
          local_60 = *(ulong *)(phVar7 + 0x20);
          uStack_58 = *(ulong *)(phVar7 + 0x28);
          local_50 = *(ulong *)(phVar7 + 0x30);
          uStack_48 = *(ulong *)(phVar7 + 0x38);
        }
        else {
          hkInt64Vector4Impl::Shr<(hkMathValueType)0>::shr(phVar7,(hkInt64Vector4 *)&local_140,0xe);
          local_140 = -local_140;
          lStack_138 = -lStack_138;
          local_130 = -local_130;
          lStack_128 = -lStack_128;
          hkcdPlanarGeometryPrimitives::Plane::getExactOffset
                    ((Plane *)phVar7,(hkSimdInt *)&local_160);
          local_160 = CONCAT44(~local_160._4_4_,~(uint)local_160);
          uStack_158 = CONCAT44(~uStack_158._4_4_,~(uint)uStack_158);
          hkSimdInt<128>::increment((hkSimdInt<128> *)&local_160);
          local_70 = local_130 << 0xe;
          uStack_68 = 0;
          local_80 = local_140 << 0xe;
          lStack_78 = lStack_138 << 0xe;
          hkcdPlanarGeometryPrimitives::Plane::setExactOffset
                    ((Plane *)&local_80,(hkSimdInt *)&local_160);
          local_60 = *(ulong *)(phVar7 + 0x20) ^ 0x8000000000000000;
          uStack_58 = *(ulong *)(phVar7 + 0x28) ^ 0x8000000000000000;
          local_50 = *(ulong *)(phVar7 + 0x30) ^ 0x8000000000000000;
          uStack_48 = *(ulong *)(phVar7 + 0x38) ^ 0x8000000000000000;
        }
        lVar9 = *(long *)(this + 0x28);
        uVar14 = *(uint *)(lVar9 + 0x18);
        if (uVar14 == (*(uint *)(lVar9 + 0x1c) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar9 + 0x10),
                     0x20);
          uVar14 = *(uint *)(lVar9 + 0x18);
        }
        *(uint *)(lVar9 + 0x18) = uVar14 + 1;
        plVar8 = (long *)((long)(int)uVar14 * 0x20 + *(long *)(lVar9 + 0x10));
        pVVar13 = (Vector *)&local_140;
        hkcdPlanarGeometryPredicates::computeIntersectionDeterminants
                  ((hkVector4d *)&local_e0,(hkVector4d *)&local_a0,(hkVector4d *)&local_60,pVVar13);
        uVar11 = SUB84(pVVar13,0);
        local_1c0 = local_140;
        lStack_1b8 = local_140;
        local_1a0 = lStack_138;
        lStack_198 = lStack_138;
        local_190 = uStack_118;
        uStack_18c = uStack_114;
        uStack_188 = uStack_118;
        uStack_184 = uStack_114;
        local_1b0 = local_120;
        uStack_1ac = uStack_11c;
        uStack_1a8 = local_120;
        uStack_1a4 = uStack_11c;
        local_180 = local_130;
        lStack_178 = local_130;
        local_160 = lStack_128;
        uStack_158 = lStack_128;
        local_170 = local_110;
        uStack_16c = uStack_10c;
        uStack_168 = local_110;
        uStack_164 = uStack_10c;
        local_150 = uStack_108;
        uStack_14c = uStack_104;
        uStack_148 = uStack_108;
        uStack_144 = uStack_104;
        hkcdMathErrorBoundsCalculator::Scalar::setDiv
                  ((Scalar *)&local_1c0,(Scalar *)&local_1c0,(Scalar *)&local_160);
        hkcdMathErrorBoundsCalculator::Scalar::setDiv
                  ((Scalar *)&local_1a0,(Scalar *)&local_1a0,(Scalar *)&local_160);
        hkcdMathErrorBoundsCalculator::Scalar::setDiv
                  ((Scalar *)&local_180,(Scalar *)&local_180,(Scalar *)&local_160);
        auVar19._8_8_ = -(ulong)((double)CONCAT44(uStack_18c,local_190) < 1.0);
        auVar19._0_8_ = -(ulong)((double)CONCAT44(uStack_1ac,local_1b0) < 1.0);
        auVar18._8_8_ = -(ulong)((double)CONCAT44(uStack_16c,local_170) < 1.0);
        auVar18._0_8_ = -(ulong)((double)CONCAT44(uStack_16c,local_170) < 1.0);
        iVar15 = movmskpd(extraout_EDX,auVar19);
        iVar12 = movmskpd(uVar11,auVar18);
        if (iVar12 == 0 && iVar15 == 0) {
          FUN_01128900(&local_100,plVar8);
        }
        else {
          *plVar8 = local_1c0;
          plVar8[1] = local_1a0;
          plVar8[2] = local_180;
          plVar8[3] = local_180;
        }
        iVar16 = iVar16 + 1;
        puVar6 = (uint *)(lVar5 + 0x10 + (long)iVar3 * 4);
        *puVar6 = *puVar6 & 0xe0000000 | *(int *)(*(long *)(this + 0x28) + 0x18) - 1U & 0x1fffffff;
        uVar14 = uVar1;
      } while (iVar16 != local_1d4);
    }
    this_00 = *(Collection<28> **)(this + 0x20);
  }
  return;
}

