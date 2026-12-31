// hkcdPlanarGeometry::extractPolygonsGeometry(hkArray<hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator> const&, hkGeometry&) const  Linux 0x11296c0

/* WARNING: Removing unreachable block (ram,0x01129745) */
/* hkcdPlanarGeometry::extractPolygonsGeometry(hkArray<hkHandle<unsigned int, 0u,
   hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator> const&,
   hkGeometry&) const */

void __thiscall
hkcdPlanarGeometry::extractPolygonsGeometry
          (hkcdPlanarGeometry *this,hkArray *param_1,hkGeometry *param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  undefined4 uVar11;
  uint *puVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 extraout_RDX_01;
  undefined8 extraout_RDX_02;
  undefined8 extraout_RDX_03;
  undefined8 extraout_RDX_04;
  undefined8 uVar18;
  hkInt64Vector4 *this_00;
  Plane *pPVar19;
  int iVar20;
  int iVar21;
  long lVar22;
  int iVar23;
  uint uVar24;
  uint uVar32;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  uint uVar33;
  ulong uVar34;
  uint uVar40;
  uint uVar41;
  uint uVar43;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  ulong uVar42;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar44 [16];
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  long local_348;
  int local_310;
  int local_30c;
  float *local_2f8;
  int local_2c0;
  int iStack_2bc;
  int iStack_2b8;
  int iStack_2b4;
  int local_2b0;
  int iStack_2ac;
  int iStack_2a8;
  int iStack_2a4;
  int local_2a0;
  int iStack_29c;
  int iStack_298;
  int iStack_294;
  int local_290;
  int iStack_28c;
  int iStack_288;
  int iStack_284;
  int local_280;
  int iStack_27c;
  int iStack_278;
  int iStack_274;
  int local_270;
  int iStack_26c;
  int iStack_268;
  int iStack_264;
  int local_260;
  int iStack_25c;
  int iStack_258;
  int iStack_254;
  int local_250;
  int iStack_24c;
  int iStack_248;
  int iStack_244;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  ulong local_220;
  ulong uStack_218;
  ulong local_210;
  ulong uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  ulong local_1e0;
  ulong uStack_1d8;
  ulong local_1d0;
  ulong uStack_1c8;
  ulong local_1c0;
  ulong uStack_1b8;
  ulong local_1b0;
  ulong uStack_1a8;
  ulong local_1a0;
  ulong local_198;
  ulong local_190;
  ulong local_188;
  ulong local_180;
  ulong local_178;
  ulong local_170;
  ulong local_168;
  ulong local_160;
  ulong uStack_158;
  uint local_150;
  uint uStack_14c;
  uint uStack_148;
  uint uStack_144;
  undefined8 local_140;
  undefined8 uStack_138;
  hkSimdInt local_130 [16];
  long local_120;
  long lStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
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
  
  lVar3 = *(long *)(this + 0x18);
  *(undefined4 *)(param_2 + 0x18) = 0;
  local_348 = 0;
  local_310 = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  if (0 < *(int *)(param_1 + 8)) {
    while( true ) {
      iVar2 = *(int *)(*(long *)param_1 + local_348 * 4);
      lVar1 = *(long *)(*(long *)(this + 0x20) + 0x10) + (long)iVar2 * 4;
      puVar12 = (uint *)(*(long *)(*(long *)(this + 0x20) + 0x10) + (long)(iVar2 + 2) * 4);
      if ((*puVar12 & 0x20000000) == 0) {
        local_30c = 0;
        do {
          puVar12 = puVar12 + 2;
          local_30c = local_30c + 2;
        } while ((*puVar12 & 0x20000000) == 0);
        local_30c = local_30c >> 1;
        lVar22 = (long)(local_30c * 2 + -2) * 4 + 4;
      }
      else {
        local_30c = 0;
        lVar22 = -4;
      }
      iVar10 = *(int *)(param_2 + 0x18);
      iVar14 = local_30c + iVar10;
      iVar21 = local_310;
      if ((int)(*(uint *)(param_2 + 0x1c) & 0x3fffffff) < iVar14) {
        iVar21 = (*(uint *)(param_2 + 0x1c) & 0x3fffffff) * 2;
        if (iVar14 < iVar21) {
          iVar14 = iVar21;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2 + 0x10,iVar14,
                   0x10);
        iVar21 = *(int *)(param_2 + 0x18);
      }
      lVar4 = *(long *)(param_2 + 0x10);
      *(int *)(param_2 + 0x18) = iVar21 + local_30c;
      pPVar19 = (Plane *)((ulong)(*(uint *)(lVar1 + 8) & 0xfffffff) * 0x40 + *(long *)(lVar3 + 0x20)
                         );
      if ((*(uint *)(lVar1 + 8) & 0x10000000) == 0) {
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
      uVar24 = *(uint *)(lVar1 + 8 + lVar22);
      pPVar19 = (Plane *)((ulong)(uVar24 & 0xfffffff) * 0x40 + *(long *)(lVar3 + 0x20));
      if ((uVar24 & 0x10000000) == 0) {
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
      if (0 < local_30c) {
        iVar21 = 0;
        local_2f8 = (float *)((long)iVar10 * 0x10 + lVar4);
        do {
          uVar24 = *(uint *)(lVar1 + 0xc + (long)(iVar21 * 2) * 4);
          this_00 = (hkInt64Vector4 *)((ulong)(uVar24 & 0xfffffff) * 0x40 + *(long *)(lVar3 + 0x20))
          ;
          if ((uVar24 & 0x10000000) == 0) {
            local_80 = *(long *)this_00;
            lStack_78 = *(long *)(this_00 + 8);
            local_70 = *(long *)(this_00 + 0x10);
            uStack_68 = *(undefined8 *)(this_00 + 0x18);
            local_60 = *(ulong *)(this_00 + 0x20);
            uStack_58 = *(ulong *)(this_00 + 0x28);
            local_50 = *(ulong *)(this_00 + 0x30);
            uStack_48 = *(ulong *)(this_00 + 0x38);
          }
          else {
            hkInt64Vector4Impl::Shr<(hkMathValueType)0>::shr
                      (this_00,(hkInt64Vector4 *)&local_120,0xe);
            local_120 = -local_120;
            lStack_118 = -lStack_118;
            local_110 = -local_110;
            uStack_108 = -uStack_108;
            hkcdPlanarGeometryPrimitives::Plane::getExactOffset
                      ((Plane *)this_00,(hkSimdInt *)&local_140);
            local_140 = ~local_140;
            uStack_138 = ~uStack_138;
            hkSimdInt<128>::increment((hkSimdInt<128> *)&local_140);
            local_70 = local_110 << 0xe;
            uStack_68 = 0;
            local_80 = local_120 << 0xe;
            lStack_78 = lStack_118 << 0xe;
            hkcdPlanarGeometryPrimitives::Plane::setExactOffset
                      ((Plane *)&local_80,(hkSimdInt *)&local_140);
            local_60 = *(ulong *)(this_00 + 0x20) ^ 0x8000000000000000;
            uStack_58 = *(ulong *)(this_00 + 0x28) ^ 0x8000000000000000;
            local_50 = *(ulong *)(this_00 + 0x30) ^ 0x8000000000000000;
            uStack_48 = *(ulong *)(this_00 + 0x38) ^ 0x8000000000000000;
          }
          hkcdPlanarGeometryPredicates::computeIntersectionDeterminants
                    ((Plane *)&local_100,(hkSimdInt *)&local_2c0,(hkSimdInt *)&local_2a0,
                     (hkSimdInt *)&local_280,(hkSimdInt *)&local_260);
          hkSimdInt<256>::setAbs((hkSimdInt<256> *)&local_240,(hkSimdInt *)&local_2c0);
          hkSimdInt<256>::setAbs((hkSimdInt<256> *)&local_220,(hkSimdInt *)&local_260);
          iVar10 = hkSimdInt<256>::countLeadingZeros((hkSimdInt<256> *)&local_220);
          iVar23 = 0x100 - iVar10;
          iVar10 = 0x80 - iVar10;
          iVar14 = 0;
          local_1f0._0_4_ = 0xffffffff;
          local_1f0._4_4_ = 0xffffffff;
          uStack_1e8._0_4_ = 0xffffffff;
          uStack_1e8._4_4_ = 0xffffffff;
          local_200._0_4_ = 0xffffffff;
          local_200._4_4_ = 0xffffffff;
          uStack_1f8._0_4_ = 0xffffffff;
          uStack_1f8._4_4_ = 0xffffffff;
          hkSimdInt<256>::setShiftLeft((hkSimdInt<256> *)&local_200,(hkSimdInt *)&local_200,iVar23);
          uVar33 = (uint)local_230 & (uint)local_1f0;
          uVar40 = local_230._4_4_ & local_1f0._4_4_;
          uVar45 = (uint)uStack_228 & (uint)uStack_1e8;
          uVar47 = uStack_228._4_4_ & uStack_1e8._4_4_;
          uVar24 = (uint)local_240 & (uint)local_200;
          uVar32 = local_240._4_4_ & local_200._4_4_;
          uVar41 = (uint)uStack_238 & (uint)uStack_1f8;
          uVar43 = uStack_238._4_4_ & uStack_1f8._4_4_;
          uVar18 = extraout_RDX;
          while (uVar33 = -(uint)(uVar33 == 0 && uVar24 == 0),
                uVar40 = -(uint)(uVar40 == 0 && uVar32 == 0),
                uVar41 = -(uint)(uVar45 == 0 && uVar41 == 0),
                uVar43 = -(uint)(uVar47 == 0 && uVar43 == 0), uVar24 = uVar41 & uVar33,
                uVar32 = uVar43 & uVar40, uVar33 = uVar33 & uVar41, uVar40 = uVar40 & uVar43,
                auVar31._0_4_ = uVar32 & uVar24, auVar31._4_4_ = uVar24 & uVar32,
                auVar31._8_4_ = uVar40 & uVar33, auVar31._12_4_ = uVar33 & uVar40,
                iVar15 = movmskps((int)uVar18,auVar31), iVar15 == 0) {
            if (iVar23 < 0x81) {
              iVar15 = 0;
              iVar16 = iVar23;
            }
            else {
              iVar15 = 0x3c;
              iVar16 = iVar10;
              if (iVar23 <= iVar10) {
                iVar15 = 0;
              }
            }
            uVar5 = *(ulong *)(&DAT_014485a0 + (long)iVar15 * 4);
            uVar6 = *(ulong *)(&UNK_014485a8 + (long)iVar15 * 4);
            local_160 = uVar5 & local_240 | ~uVar5 & local_230;
            uStack_158 = uVar6 & uStack_238 | ~uVar6 & uStack_228;
            uVar34 = ~uVar5 & local_240;
            uVar42 = ~uVar6 & uStack_238;
            local_120 = 0x4000000040;
            lStack_118 = 0x4000000040;
            local_140 = CONCAT44(iVar16,iVar16);
            uStack_138 = CONCAT44(iVar16,iVar16);
            FUN_01127500(&local_160,&local_140,&local_120);
            FUN_011278e0(&local_160,&local_140,&local_120);
            FUN_01127950(&local_160,&local_140,&local_120);
            FUN_011279c0(&local_160,&local_140,&local_120);
            FUN_01127a30(&local_160,&local_140,&local_120);
            FUN_01127ac0(&local_160,&local_140,&local_120);
            FUN_01127b50(&local_160,&local_140,&local_120);
            FUN_01127b50(&local_160,&local_140,&local_120);
            uVar6 = uStack_158;
            uVar5 = local_160;
            iVar15 = 0x80 - iVar16;
            local_120 = 0x4000000040;
            lStack_118 = 0x4000000040;
            local_140 = CONCAT44(iVar15,iVar15);
            uStack_138 = CONCAT44(iVar15,iVar15);
            local_160 = uVar34;
            uStack_158 = uVar42;
            FUN_01127570(&local_160,&local_140,&local_120);
            FUN_011275e0(&local_160,&local_140,&local_120);
            FUN_01127650(&local_160,&local_140,&local_120);
            FUN_011276c0(&local_160,&local_140,&local_120);
            FUN_01127730(&local_160,&local_140,&local_120);
            FUN_011277c0(&local_160,&local_140,&local_120);
            FUN_01127850(&local_160,&local_140,&local_120);
            FUN_01127850(&local_160,&local_140,&local_120);
            local_140 = CONCAT44(iVar16,iVar16);
            uStack_138 = CONCAT44(iVar16,iVar16);
            local_1d0 = uVar5 | local_160;
            uStack_1c8 = uVar6 | uStack_158;
            local_120 = 0x4000000040;
            lStack_118 = 0x4000000040;
            local_160 = uVar34;
            uStack_158 = uVar42;
            FUN_01127500(&local_160,&local_140,&local_120);
            FUN_011278e0(&local_160,&local_140,&local_120);
            FUN_01127950(&local_160,&local_140,&local_120);
            FUN_011279c0(&local_160,&local_140,&local_120);
            FUN_01127a30(&local_160,&local_140,&local_120);
            FUN_01127ac0(&local_160,&local_140,&local_120);
            FUN_01127b50(&local_160,&local_140,&local_120);
            FUN_01127b50(&local_160,&local_140,&local_120);
            local_1e0 = local_160;
            uStack_1d8 = uStack_158;
            iVar14 = iVar14 + (int)local_1d0;
            hkSimdInt<256>::setUnsignedMul
                      ((hkSimdInt<256> *)&local_1e0,(hkSimdInt *)&local_220,(int)local_1d0);
            local_1c0 = ~local_1e0;
            uStack_1b8 = ~uStack_1d8;
            local_1b0 = ~local_1d0;
            uStack_1a8 = ~uStack_1c8;
            hkSimdInt<256>::increment((hkSimdInt<256> *)&local_1c0);
            local_1a0 = local_240;
            local_198 = uStack_238;
            local_190 = local_230;
            local_188 = uStack_228;
            local_180 = local_1c0;
            local_178 = uStack_1b8;
            local_170 = local_1b0;
            local_168 = uStack_1a8;
            hkSimdInt<256>::setUnsignedAdd
                      ((hkSimdInt<256> *)&local_160,(hkSimdInt *)&local_190,(hkSimdInt *)&local_170)
            ;
            hkSimdInt<256>::setUnsignedAdd
                      ((hkSimdInt<256> *)&local_140,(hkSimdInt *)&local_1a0,(hkSimdInt *)&local_180)
            ;
            hkSimdInt<256>::setUnsignedAdd
                      ((hkSimdInt<256> *)&local_120,local_130,(hkSimdInt *)&local_160);
            local_230 = CONCAT44(uStack_14c,local_150);
            uStack_228 = CONCAT44(uStack_144,uStack_148);
            uVar33 = local_150 & (uint)local_1f0;
            uVar40 = uStack_14c & local_1f0._4_4_;
            uVar45 = uStack_148 & (uint)uStack_1e8;
            uVar47 = uStack_144 & uStack_1e8._4_4_;
            local_240 = local_110;
            uStack_238 = uStack_108;
            uVar24 = (uint)local_110 & (uint)local_200;
            uVar32 = local_110._4_4_ & local_200._4_4_;
            uVar41 = (uint)uStack_108 & (uint)uStack_1f8;
            uVar43 = uStack_108._4_4_ & uStack_1f8._4_4_;
            uVar18 = extraout_RDX_00;
          }
          local_1c0 = ~local_220;
          uStack_1b8 = ~uStack_218;
          local_1b0 = ~local_210;
          uStack_1a8 = ~uStack_208;
          hkSimdInt<256>::increment((hkSimdInt<256> *)&local_1c0);
          local_1a0 = local_240;
          local_198 = uStack_238;
          local_190 = local_230;
          local_188 = uStack_228;
          local_180 = local_1c0;
          local_178 = uStack_1b8;
          local_170 = local_1b0;
          local_168 = uStack_1a8;
          hkSimdInt<256>::setUnsignedAdd
                    ((hkSimdInt<256> *)&local_160,(hkSimdInt *)&local_190,(hkSimdInt *)&local_170);
          hkSimdInt<256>::setUnsignedAdd
                    ((hkSimdInt<256> *)&local_140,(hkSimdInt *)&local_1a0,(hkSimdInt *)&local_180);
          while( true ) {
            uVar11 = hkSimdInt<256>::setUnsignedAdd
                               ((hkSimdInt<256> *)&local_120,local_130,(hkSimdInt *)&local_160);
            local_230 = CONCAT44(uStack_14c,local_150);
            uStack_228 = CONCAT44(uStack_144,uStack_148);
            local_240 = local_110;
            uStack_238 = uStack_108;
            auVar25._12_4_ = (int)((long)uStack_108 >> 0x3f);
            auVar25._4_4_ = auVar25._12_4_;
            auVar25._0_4_ = auVar25._12_4_;
            auVar25._8_4_ = auVar25._12_4_;
            iVar10 = movmskps(uVar11,auVar25);
            if (iVar10 != 0) break;
            iVar14 = iVar14 + 1;
            local_1a0 = local_110;
            local_198 = uStack_108;
            local_180 = local_1c0;
            local_178 = uStack_1b8;
            local_170 = local_1b0;
            local_168 = uStack_1a8;
            local_190 = local_230;
            local_188 = uStack_228;
            hkSimdInt<256>::setUnsignedAdd
                      ((hkSimdInt<256> *)&local_160,(hkSimdInt *)&local_190,(hkSimdInt *)&local_170)
            ;
            hkSimdInt<256>::setUnsignedAdd
                      ((hkSimdInt<256> *)&local_140,(hkSimdInt *)&local_1a0,(hkSimdInt *)&local_180)
            ;
          }
          uVar41 = -(uint)(local_2c0 == 0 && local_2b0 == 0);
          uVar43 = -(uint)(iStack_2bc == 0 && iStack_2ac == 0);
          uVar33 = -(uint)(iStack_2b8 == 0 && iStack_2a8 == 0);
          uVar40 = -(uint)(iStack_2b4 == 0 && iStack_2a4 == 0);
          uVar47 = iStack_2b4 >> 0x1f;
          uVar45 = iStack_254 >> 0x1f;
          uVar24 = uVar33 & uVar41;
          uVar32 = uVar40 & uVar43;
          uVar41 = uVar41 & uVar33;
          uVar43 = uVar43 & uVar40;
          auVar35._0_4_ = ~(uVar32 & uVar24 | uVar47) & uVar45;
          auVar35._4_4_ = ~(uVar24 & uVar32 | uVar47) & uVar45;
          auVar35._8_4_ = ~(uVar43 & uVar41 | uVar47) & uVar45;
          auVar35._12_4_ = ~(uVar41 & uVar43 | uVar47) & uVar45;
          uVar24 = -(uint)(local_250 == 0 && local_260 == 0);
          uVar32 = -(uint)(iStack_24c == 0 && iStack_25c == 0);
          uVar41 = -(uint)(iStack_248 == 0 && iStack_258 == 0);
          uVar43 = -(uint)(iStack_244 == 0 && iStack_254 == 0);
          uVar33 = uVar41 & uVar24;
          uVar40 = uVar43 & uVar32;
          uVar24 = uVar24 & uVar41;
          uVar32 = uVar32 & uVar43;
          auVar26._0_4_ = ~(uVar40 & uVar33 | uVar45) & uVar47;
          auVar26._4_4_ = ~(uVar33 & uVar40 | uVar45) & uVar47;
          auVar26._8_4_ = ~(uVar32 & uVar24 | uVar45) & uVar47;
          auVar26._12_4_ = ~(uVar24 & uVar32 | uVar45) & uVar47;
          uVar24 = movmskps(iVar10,auVar26 | auVar35);
          hkSimdInt<256>::setAbs((hkSimdInt<256> *)&local_240,(hkSimdInt *)&local_2a0);
          hkSimdInt<256>::setAbs((hkSimdInt<256> *)&local_220,(hkSimdInt *)&local_260);
          iVar10 = hkSimdInt<256>::countLeadingZeros((hkSimdInt<256> *)&local_220);
          local_200._0_4_ = 0xffffffff;
          local_200._4_4_ = 0xffffffff;
          uStack_1f8._0_4_ = 0xffffffff;
          uStack_1f8._4_4_ = 0xffffffff;
          local_1f0._0_4_ = 0xffffffff;
          local_1f0._4_4_ = 0xffffffff;
          uStack_1e8._0_4_ = 0xffffffff;
          uStack_1e8._4_4_ = 0xffffffff;
          iVar15 = 0x100 - iVar10;
          iVar10 = 0x80 - iVar10;
          iVar23 = 0;
          hkSimdInt<256>::setShiftLeft((hkSimdInt<256> *)&local_200,(hkSimdInt *)&local_200,iVar15);
          uVar40 = (uint)local_230 & (uint)local_1f0;
          uVar45 = local_230._4_4_ & local_1f0._4_4_;
          uVar47 = (uint)uStack_228 & (uint)uStack_1e8;
          uVar48 = uStack_228._4_4_ & uStack_1e8._4_4_;
          uVar32 = (uint)local_240 & (uint)local_200;
          uVar41 = local_240._4_4_ & local_200._4_4_;
          uVar43 = (uint)uStack_238 & (uint)uStack_1f8;
          uVar33 = uStack_238._4_4_ & uStack_1f8._4_4_;
          uVar18 = extraout_RDX_01;
          while (uVar40 = -(uint)(uVar40 == 0 && uVar32 == 0),
                uVar45 = -(uint)(uVar45 == 0 && uVar41 == 0),
                uVar43 = -(uint)(uVar47 == 0 && uVar43 == 0),
                uVar33 = -(uint)(uVar48 == 0 && uVar33 == 0), uVar32 = uVar43 & uVar40,
                uVar41 = uVar33 & uVar45, uVar40 = uVar40 & uVar43, uVar45 = uVar45 & uVar33,
                auVar36._0_4_ = uVar41 & uVar32, auVar36._4_4_ = uVar32 & uVar41,
                auVar36._8_4_ = uVar45 & uVar40, auVar36._12_4_ = uVar40 & uVar45,
                iVar16 = movmskps((int)uVar18,auVar36), iVar16 == 0) {
            if (iVar15 < 0x81) {
              iVar16 = 0;
              iVar17 = iVar15;
            }
            else {
              iVar16 = 0x3c;
              iVar17 = iVar10;
              if (iVar15 <= iVar10) {
                iVar16 = 0;
              }
            }
            uVar5 = *(ulong *)(&DAT_014485a0 + (long)iVar16 * 4);
            uVar6 = *(ulong *)(&UNK_014485a8 + (long)iVar16 * 4);
            uVar34 = ~uVar5 & local_240;
            uVar42 = ~uVar6 & uStack_238;
            local_120 = 0x4000000040;
            lStack_118 = 0x4000000040;
            local_160 = uVar5 & local_240 | ~uVar5 & local_230;
            uStack_158 = uVar6 & uStack_238 | ~uVar6 & uStack_228;
            local_140 = CONCAT44(iVar17,iVar17);
            uStack_138 = CONCAT44(iVar17,iVar17);
            FUN_01127500(&local_160,&local_140,&local_120);
            FUN_011278e0(&local_160,&local_140,&local_120);
            FUN_01127950(&local_160,&local_140,&local_120);
            FUN_011279c0(&local_160,&local_140,&local_120);
            FUN_01127a30(&local_160,&local_140,&local_120);
            FUN_01127ac0(&local_160,&local_140,&local_120);
            FUN_01127b50(&local_160,&local_140,&local_120);
            FUN_01127b50(&local_160,&local_140,&local_120);
            uVar6 = uStack_158;
            uVar5 = local_160;
            iVar16 = 0x80 - iVar17;
            local_140 = CONCAT44(iVar16,iVar16);
            uStack_138 = CONCAT44(iVar16,iVar16);
            local_120 = 0x4000000040;
            lStack_118 = 0x4000000040;
            local_160 = uVar34;
            uStack_158 = uVar42;
            FUN_01127570(&local_160,&local_140,&local_120);
            FUN_011275e0(&local_160,&local_140,&local_120);
            FUN_01127650(&local_160,&local_140,&local_120);
            FUN_011276c0(&local_160,&local_140,&local_120);
            FUN_01127730(&local_160,&local_140,&local_120);
            FUN_011277c0(&local_160,&local_140,&local_120);
            FUN_01127850(&local_160,&local_140,&local_120);
            FUN_01127850(&local_160,&local_140,&local_120);
            local_140 = CONCAT44(iVar17,iVar17);
            uStack_138 = CONCAT44(iVar17,iVar17);
            local_120 = 0x4000000040;
            lStack_118 = 0x4000000040;
            local_1d0 = uVar5 | local_160;
            uStack_1c8 = uVar6 | uStack_158;
            local_160 = uVar34;
            uStack_158 = uVar42;
            FUN_01127500(&local_160,&local_140,&local_120);
            FUN_011278e0(&local_160,&local_140,&local_120);
            FUN_01127950(&local_160,&local_140,&local_120);
            FUN_011279c0(&local_160,&local_140,&local_120);
            FUN_01127a30(&local_160,&local_140,&local_120);
            FUN_01127ac0(&local_160,&local_140,&local_120);
            FUN_01127b50(&local_160,&local_140,&local_120);
            FUN_01127b50(&local_160,&local_140,&local_120);
            local_1e0 = local_160;
            uStack_1d8 = uStack_158;
            iVar23 = iVar23 + (int)local_1d0;
            hkSimdInt<256>::setUnsignedMul
                      ((hkSimdInt<256> *)&local_1e0,(hkSimdInt *)&local_220,(int)local_1d0);
            local_1c0 = ~local_1e0;
            uStack_1b8 = ~uStack_1d8;
            local_1b0 = ~local_1d0;
            uStack_1a8 = ~uStack_1c8;
            hkSimdInt<256>::increment((hkSimdInt<256> *)&local_1c0);
            local_1a0 = local_240;
            local_198 = uStack_238;
            local_190 = local_230;
            local_188 = uStack_228;
            local_180 = local_1c0;
            local_178 = uStack_1b8;
            local_170 = local_1b0;
            local_168 = uStack_1a8;
            hkSimdInt<256>::setUnsignedAdd
                      ((hkSimdInt<256> *)&local_160,(hkSimdInt *)&local_190,(hkSimdInt *)&local_170)
            ;
            hkSimdInt<256>::setUnsignedAdd
                      ((hkSimdInt<256> *)&local_140,(hkSimdInt *)&local_1a0,(hkSimdInt *)&local_180)
            ;
            hkSimdInt<256>::setUnsignedAdd
                      ((hkSimdInt<256> *)&local_120,local_130,(hkSimdInt *)&local_160);
            local_230 = CONCAT44(uStack_14c,local_150);
            uStack_228 = CONCAT44(uStack_144,uStack_148);
            uVar40 = local_150 & (uint)local_1f0;
            uVar45 = uStack_14c & local_1f0._4_4_;
            uVar47 = uStack_148 & (uint)uStack_1e8;
            uVar48 = uStack_144 & uStack_1e8._4_4_;
            local_240 = local_110;
            uStack_238 = uStack_108;
            uVar32 = (uint)local_110 & (uint)local_200;
            uVar41 = local_110._4_4_ & local_200._4_4_;
            uVar43 = (uint)uStack_108 & (uint)uStack_1f8;
            uVar33 = uStack_108._4_4_ & uStack_1f8._4_4_;
            uVar18 = extraout_RDX_02;
          }
          local_1c0 = ~local_220;
          uStack_1b8 = ~uStack_218;
          local_1b0 = ~local_210;
          uStack_1a8 = ~uStack_208;
          hkSimdInt<256>::increment((hkSimdInt<256> *)&local_1c0);
          local_1a0 = local_240;
          local_198 = uStack_238;
          local_190 = local_230;
          local_188 = uStack_228;
          local_180 = local_1c0;
          local_178 = uStack_1b8;
          local_170 = local_1b0;
          local_168 = uStack_1a8;
          hkSimdInt<256>::setUnsignedAdd
                    ((hkSimdInt<256> *)&local_160,(hkSimdInt *)&local_190,(hkSimdInt *)&local_170);
          hkSimdInt<256>::setUnsignedAdd
                    ((hkSimdInt<256> *)&local_140,(hkSimdInt *)&local_1a0,(hkSimdInt *)&local_180);
          while( true ) {
            uVar11 = hkSimdInt<256>::setUnsignedAdd
                               ((hkSimdInt<256> *)&local_120,local_130,(hkSimdInt *)&local_160);
            local_230 = CONCAT44(uStack_14c,local_150);
            uStack_228 = CONCAT44(uStack_144,uStack_148);
            local_240 = local_110;
            uStack_238 = uStack_108;
            auVar27._12_4_ = (int)((long)uStack_108 >> 0x3f);
            auVar27._4_4_ = auVar27._12_4_;
            auVar27._0_4_ = auVar27._12_4_;
            auVar27._8_4_ = auVar27._12_4_;
            iVar10 = movmskps(uVar11,auVar27);
            if (iVar10 != 0) break;
            iVar23 = iVar23 + 1;
            local_1a0 = local_110;
            local_198 = uStack_108;
            local_180 = local_1c0;
            local_178 = uStack_1b8;
            local_170 = local_1b0;
            local_168 = uStack_1a8;
            local_190 = local_230;
            local_188 = uStack_228;
            hkSimdInt<256>::setUnsignedAdd
                      ((hkSimdInt<256> *)&local_160,(hkSimdInt *)&local_190,(hkSimdInt *)&local_170)
            ;
            hkSimdInt<256>::setUnsignedAdd
                      ((hkSimdInt<256> *)&local_140,(hkSimdInt *)&local_1a0,(hkSimdInt *)&local_180)
            ;
          }
          uVar43 = -(uint)(local_2a0 == 0 && local_290 == 0);
          uVar33 = -(uint)(iStack_29c == 0 && iStack_28c == 0);
          uVar40 = -(uint)(iStack_298 == 0 && iStack_288 == 0);
          uVar45 = -(uint)(iStack_294 == 0 && iStack_284 == 0);
          uVar48 = iStack_294 >> 0x1f;
          uVar47 = iStack_254 >> 0x1f;
          uVar32 = uVar40 & uVar43;
          uVar41 = uVar45 & uVar33;
          uVar43 = uVar43 & uVar40;
          uVar33 = uVar33 & uVar45;
          auVar37._0_4_ = ~(uVar41 & uVar32 | uVar48) & uVar47;
          auVar37._4_4_ = ~(uVar32 & uVar41 | uVar48) & uVar47;
          auVar37._8_4_ = ~(uVar33 & uVar43 | uVar48) & uVar47;
          auVar37._12_4_ = ~(uVar43 & uVar33 | uVar48) & uVar47;
          uVar32 = -(uint)(local_250 == 0 && local_260 == 0);
          uVar41 = -(uint)(iStack_24c == 0 && iStack_25c == 0);
          uVar43 = -(uint)(iStack_248 == 0 && iStack_258 == 0);
          uVar33 = -(uint)(iStack_244 == 0 && iStack_254 == 0);
          uVar40 = uVar43 & uVar32;
          uVar45 = uVar33 & uVar41;
          uVar32 = uVar32 & uVar43;
          uVar41 = uVar41 & uVar33;
          auVar28._0_4_ = ~(uVar45 & uVar40 | uVar47) & uVar48;
          auVar28._4_4_ = ~(uVar40 & uVar45 | uVar47) & uVar48;
          auVar28._8_4_ = ~(uVar41 & uVar32 | uVar47) & uVar48;
          auVar28._12_4_ = ~(uVar32 & uVar41 | uVar47) & uVar48;
          uVar32 = movmskps(iVar10,auVar28 | auVar37);
          hkSimdInt<256>::setAbs((hkSimdInt<256> *)&local_240,(hkSimdInt *)&local_280);
          hkSimdInt<256>::setAbs((hkSimdInt<256> *)&local_220,(hkSimdInt *)&local_260);
          iVar10 = hkSimdInt<256>::countLeadingZeros((hkSimdInt<256> *)&local_220);
          local_1f0 = 0xffffffffffffffff;
          uStack_1e8 = 0xffffffffffffffff;
          local_200 = 0xffffffffffffffff;
          uStack_1f8 = 0xffffffffffffffff;
          iVar16 = 0x100 - iVar10;
          iVar10 = 0x80 - iVar10;
          iVar15 = 0;
          hkSimdInt<256>::setShiftLeft((hkSimdInt<256> *)&local_200,(hkSimdInt *)&local_200,iVar16);
          uVar45 = (uint)local_230 & (uint)local_1f0;
          uVar47 = local_230._4_4_ & local_1f0._4_4_;
          uVar48 = (uint)uStack_228 & (uint)uStack_1e8;
          uVar46 = uStack_228._4_4_ & uStack_1e8._4_4_;
          uVar41 = (uint)local_240 & (uint)local_200;
          uVar43 = local_240._4_4_ & local_200._4_4_;
          uVar33 = (uint)uStack_238 & (uint)uStack_1f8;
          uVar40 = uStack_238._4_4_ & uStack_1f8._4_4_;
          uVar18 = extraout_RDX_03;
          while (uVar45 = -(uint)(uVar45 == 0 && uVar41 == 0),
                uVar47 = -(uint)(uVar47 == 0 && uVar43 == 0),
                uVar33 = -(uint)(uVar48 == 0 && uVar33 == 0),
                uVar40 = -(uint)(uVar46 == 0 && uVar40 == 0), uVar41 = uVar33 & uVar45,
                uVar43 = uVar40 & uVar47, uVar45 = uVar45 & uVar33, uVar47 = uVar47 & uVar40,
                auVar38._0_4_ = uVar43 & uVar41, auVar38._4_4_ = uVar41 & uVar43,
                auVar38._8_4_ = uVar47 & uVar45, auVar38._12_4_ = uVar45 & uVar47,
                iVar17 = movmskps((int)uVar18,auVar38), iVar17 == 0) {
            if (iVar16 < 0x81) {
              iVar17 = 0;
              iVar20 = iVar16;
            }
            else {
              iVar17 = 0x3c;
              iVar20 = iVar10;
              if (iVar16 <= iVar10) {
                iVar17 = 0;
              }
            }
            uVar5 = *(ulong *)(&DAT_014485a0 + (long)iVar17 * 4);
            uVar6 = *(ulong *)(&UNK_014485a8 + (long)iVar17 * 4);
            local_120 = 0x4000000040;
            lStack_118 = 0x4000000040;
            uVar34 = ~uVar5 & local_240;
            uVar42 = ~uVar6 & uStack_238;
            local_160 = uVar5 & local_240 | ~uVar5 & local_230;
            uStack_158 = uVar6 & uStack_238 | ~uVar6 & uStack_228;
            local_140 = CONCAT44(iVar20,iVar20);
            uStack_138 = CONCAT44(iVar20,iVar20);
            FUN_01127500(&local_160,&local_140,&local_120);
            FUN_011278e0(&local_160,&local_140,&local_120);
            FUN_01127950(&local_160,&local_140,&local_120);
            FUN_011279c0(&local_160,&local_140,&local_120);
            FUN_01127a30(&local_160,&local_140,&local_120);
            FUN_01127ac0(&local_160,&local_140,&local_120);
            FUN_01127b50(&local_160,&local_140,&local_120);
            FUN_01127b50(&local_160,&local_140,&local_120);
            uVar6 = uStack_158;
            uVar5 = local_160;
            iVar17 = 0x80 - iVar20;
            local_120 = 0x4000000040;
            lStack_118 = 0x4000000040;
            local_140 = CONCAT44(iVar17,iVar17);
            uStack_138 = CONCAT44(iVar17,iVar17);
            local_160 = uVar34;
            uStack_158 = uVar42;
            FUN_01127570(&local_160,&local_140,&local_120);
            FUN_011275e0(&local_160,&local_140,&local_120);
            FUN_01127650(&local_160,&local_140,&local_120);
            FUN_011276c0(&local_160,&local_140,&local_120);
            FUN_01127730(&local_160,&local_140,&local_120);
            FUN_011277c0(&local_160,&local_140,&local_120);
            FUN_01127850(&local_160,&local_140,&local_120);
            FUN_01127850(&local_160,&local_140,&local_120);
            local_140 = CONCAT44(iVar20,iVar20);
            uStack_138 = CONCAT44(iVar20,iVar20);
            local_1d0 = uVar5 | local_160;
            uStack_1c8 = uVar6 | uStack_158;
            local_120 = 0x4000000040;
            lStack_118 = 0x4000000040;
            local_160 = uVar34;
            uStack_158 = uVar42;
            FUN_01127500(&local_160,&local_140,&local_120);
            FUN_011278e0(&local_160,&local_140,&local_120);
            FUN_01127950(&local_160,&local_140,&local_120);
            FUN_011279c0(&local_160,&local_140,&local_120);
            FUN_01127a30(&local_160,&local_140,&local_120);
            FUN_01127ac0(&local_160,&local_140,&local_120);
            FUN_01127b50(&local_160,&local_140,&local_120);
            FUN_01127b50(&local_160,&local_140,&local_120);
            local_1e0 = local_160;
            uStack_1d8 = uStack_158;
            iVar15 = iVar15 + (int)local_1d0;
            hkSimdInt<256>::setUnsignedMul
                      ((hkSimdInt<256> *)&local_1e0,(hkSimdInt *)&local_220,(int)local_1d0);
            local_1c0 = ~local_1e0;
            uStack_1b8 = ~uStack_1d8;
            local_1b0 = ~local_1d0;
            uStack_1a8 = ~uStack_1c8;
            hkSimdInt<256>::increment((hkSimdInt<256> *)&local_1c0);
            local_1a0 = local_240;
            local_198 = uStack_238;
            local_190 = local_230;
            local_188 = uStack_228;
            local_180 = local_1c0;
            local_178 = uStack_1b8;
            local_170 = local_1b0;
            local_168 = uStack_1a8;
            hkSimdInt<256>::setUnsignedAdd
                      ((hkSimdInt<256> *)&local_160,(hkSimdInt *)&local_190,(hkSimdInt *)&local_170)
            ;
            hkSimdInt<256>::setUnsignedAdd
                      ((hkSimdInt<256> *)&local_140,(hkSimdInt *)&local_1a0,(hkSimdInt *)&local_180)
            ;
            hkSimdInt<256>::setUnsignedAdd
                      ((hkSimdInt<256> *)&local_120,local_130,(hkSimdInt *)&local_160);
            local_230 = CONCAT44(uStack_14c,local_150);
            uStack_228 = CONCAT44(uStack_144,uStack_148);
            uVar45 = local_150 & (uint)local_1f0;
            uVar47 = uStack_14c & local_1f0._4_4_;
            uVar48 = uStack_148 & (uint)uStack_1e8;
            uVar46 = uStack_144 & uStack_1e8._4_4_;
            local_240 = local_110;
            uStack_238 = uStack_108;
            uVar41 = (uint)local_110 & (uint)local_200;
            uVar43 = local_110._4_4_ & local_200._4_4_;
            uVar33 = (uint)uStack_108 & (uint)uStack_1f8;
            uVar40 = uStack_108._4_4_ & uStack_1f8._4_4_;
            uVar18 = extraout_RDX_04;
          }
          local_1c0 = ~local_220;
          uStack_1b8 = ~uStack_218;
          local_1b0 = ~local_210;
          uStack_1a8 = ~uStack_208;
          hkSimdInt<256>::increment((hkSimdInt<256> *)&local_1c0);
          local_1a0 = local_240;
          local_198 = uStack_238;
          local_190 = local_230;
          local_188 = uStack_228;
          local_180 = local_1c0;
          local_178 = uStack_1b8;
          local_170 = local_1b0;
          local_168 = uStack_1a8;
          hkSimdInt<256>::setUnsignedAdd
                    ((hkSimdInt<256> *)&local_160,(hkSimdInt *)&local_190,(hkSimdInt *)&local_170);
          hkSimdInt<256>::setUnsignedAdd
                    ((hkSimdInt<256> *)&local_140,(hkSimdInt *)&local_1a0,(hkSimdInt *)&local_180);
          while( true ) {
            uVar11 = hkSimdInt<256>::setUnsignedAdd
                               ((hkSimdInt<256> *)&local_120,local_130,(hkSimdInt *)&local_160);
            local_230 = CONCAT44(uStack_14c,local_150);
            uStack_228 = CONCAT44(uStack_144,uStack_148);
            local_240 = local_110;
            uStack_238 = uStack_108;
            auVar29._12_4_ = (int)((long)uStack_108 >> 0x3f);
            auVar29._4_4_ = auVar29._12_4_;
            auVar29._0_4_ = auVar29._12_4_;
            auVar29._8_4_ = auVar29._12_4_;
            iVar10 = movmskps(uVar11,auVar29);
            if (iVar10 != 0) break;
            iVar15 = iVar15 + 1;
            local_1a0 = local_110;
            local_198 = uStack_108;
            local_180 = local_1c0;
            local_178 = uStack_1b8;
            local_170 = local_1b0;
            local_168 = uStack_1a8;
            local_190 = local_230;
            local_188 = uStack_228;
            hkSimdInt<256>::setUnsignedAdd
                      ((hkSimdInt<256> *)&local_160,(hkSimdInt *)&local_190,(hkSimdInt *)&local_170)
            ;
            hkSimdInt<256>::setUnsignedAdd
                      ((hkSimdInt<256> *)&local_140,(hkSimdInt *)&local_1a0,(hkSimdInt *)&local_180)
            ;
          }
          iVar21 = iVar21 + 1;
          uVar33 = -(uint)(local_280 == 0 && local_270 == 0);
          uVar40 = -(uint)(iStack_27c == 0 && iStack_26c == 0);
          uVar45 = -(uint)(iStack_278 == 0 && iStack_268 == 0);
          uVar47 = -(uint)(iStack_274 == 0 && iStack_264 == 0);
          uVar46 = iStack_274 >> 0x1f;
          uVar48 = iStack_254 >> 0x1f;
          uVar41 = uVar45 & uVar33;
          uVar43 = uVar47 & uVar40;
          uVar33 = uVar33 & uVar45;
          uVar40 = uVar40 & uVar47;
          auVar39._0_4_ = ~(uVar43 & uVar41 | uVar46) & uVar48;
          auVar39._4_4_ = ~(uVar41 & uVar43 | uVar46) & uVar48;
          auVar39._8_4_ = ~(uVar40 & uVar33 | uVar46) & uVar48;
          auVar39._12_4_ = ~(uVar33 & uVar40 | uVar46) & uVar48;
          uVar41 = -(uint)(local_250 == 0 && local_260 == 0);
          uVar43 = -(uint)(iStack_24c == 0 && iStack_25c == 0);
          uVar33 = -(uint)(iStack_248 == 0 && iStack_258 == 0);
          uVar40 = -(uint)(iStack_244 == 0 && iStack_254 == 0);
          uVar45 = uVar33 & uVar41;
          uVar47 = uVar40 & uVar43;
          uVar41 = uVar41 & uVar33;
          uVar43 = uVar43 & uVar40;
          auVar30._0_4_ = ~(uVar47 & uVar45 | uVar48) & uVar46;
          auVar30._4_4_ = ~(uVar45 & uVar47 | uVar48) & uVar46;
          auVar30._8_4_ = ~(uVar43 & uVar41 | uVar48) & uVar46;
          auVar30._12_4_ = ~(uVar41 & uVar43 | uVar48) & uVar46;
          uVar41 = movmskps(iVar10,auVar30 | auVar39);
          iVar15 = iVar15 * ((uVar41 & 1) * -2 + 1);
          fVar7 = *(float *)(lVar3 + 0x14);
          fVar8 = *(float *)(lVar3 + 0x18);
          fVar9 = *(float *)(lVar3 + 0x1c);
          auVar44._4_4_ = fVar9;
          auVar44._0_4_ = fVar9;
          auVar44._8_4_ = fVar9;
          auVar44._12_4_ = fVar9;
          auVar31 = divps((undefined1  [16])g_vectorfConstants._48_16_,auVar44);
          *local_2f8 = auVar31._0_4_ * (float)(int)(iVar14 * ((uVar24 & 1) * -2 + 1)) +
                       *(float *)(lVar3 + 0x10);
          local_2f8[1] = auVar31._4_4_ * (float)(int)(iVar23 * ((uVar32 & 1) * -2 + 1)) + fVar7;
          local_2f8[2] = auVar31._8_4_ * (float)iVar15 + fVar8;
          local_2f8[3] = auVar31._12_4_ * (float)iVar15 + fVar9;
          local_c0 = local_80;
          local_b8 = lStack_78;
          local_b0 = local_70;
          local_a8 = uStack_68;
          local_a0 = local_60;
          local_98 = uStack_58;
          local_90 = local_50;
          local_88 = uStack_48;
          local_2f8 = local_2f8 + 4;
        } while (iVar21 != local_30c);
        if (2 < iVar21) {
          iVar10 = local_310 + 2;
          do {
            uVar24 = *(uint *)(param_2 + 0x28);
            if (uVar24 == (*(uint *)(param_2 + 0x2c) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2 + 0x20,0x10
                        );
              uVar24 = *(uint *)(param_2 + 0x28);
            }
            *(uint *)(param_2 + 0x28) = uVar24 + 1;
            piVar13 = (int *)((long)(int)uVar24 * 0x10 + *(long *)(param_2 + 0x20));
            iVar14 = iVar10 + -1;
            piVar13[2] = iVar10;
            iVar10 = iVar10 + 1;
            *piVar13 = local_310;
            piVar13[1] = iVar14;
            piVar13[3] = iVar2;
          } while (iVar10 != local_310 + iVar21);
        }
      }
      if (*(int *)(param_1 + 8) <= (int)local_348 + 1) break;
      local_310 = *(int *)(param_2 + 0x18);
      local_348 = local_348 + 1;
    }
  }
  return;
}

