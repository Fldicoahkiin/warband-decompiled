// hkcdPlanarGeometry::extractGeometry(hkGeometry&) const  Linux 0x112f080

/* WARNING: Removing unreachable block (ram,0x0112f15d) */
/* hkcdPlanarGeometry::extractGeometry(hkGeometry&) const */

void __thiscall hkcdPlanarGeometry::extractGeometry(hkcdPlanarGeometry *this,hkGeometry *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulong uVar4;
  ulong uVar5;
  float fVar6;
  int iVar7;
  undefined4 uVar8;
  uint *puVar9;
  long lVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 extraout_RDX_01;
  undefined8 extraout_RDX_02;
  undefined8 extraout_RDX_03;
  undefined8 extraout_RDX_04;
  undefined8 uVar15;
  int iVar16;
  Collection<28> *this_00;
  hkInt64Vector4 *this_01;
  Plane *pPVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  uint uVar21;
  uint uVar29;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  uint uVar30;
  ulong uVar31;
  uint uVar37;
  uint uVar38;
  uint uVar40;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  ulong uVar39;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar41 [16];
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  hkArray<int,hkContainerHeapAllocator> *local_388;
  hkFindUniquePositionsUtil *local_360;
  uint local_348;
  int local_344;
  undefined4 *local_300;
  int local_2f8;
  uint local_2f4;
  int local_2f0;
  int iStack_2ec;
  int iStack_2e8;
  int iStack_2e4;
  int local_2e0;
  int iStack_2dc;
  int iStack_2d8;
  int iStack_2d4;
  int local_2d0;
  int iStack_2cc;
  int iStack_2c8;
  int iStack_2c4;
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
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  ulong local_250;
  ulong uStack_248;
  ulong local_240;
  ulong uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  ulong local_210;
  ulong uStack_208;
  ulong local_200;
  ulong uStack_1f8;
  ulong local_1f0;
  ulong uStack_1e8;
  ulong local_1e0;
  ulong uStack_1d8;
  ulong local_1d0;
  ulong local_1c8;
  ulong local_1c0;
  ulong local_1b8;
  ulong local_1b0;
  ulong local_1a8;
  ulong local_1a0;
  ulong local_198;
  ulong local_190;
  ulong uStack_188;
  uint local_180;
  uint uStack_17c;
  uint uStack_178;
  uint uStack_174;
  undefined8 local_170;
  undefined8 uStack_168;
  hkSimdInt local_160 [16];
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined4 local_128;
  undefined4 local_124;
  undefined8 local_120;
  undefined4 local_118;
  undefined4 local_114;
  undefined8 local_110;
  undefined4 local_108;
  undefined4 local_104;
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
  
  this_00 = *(Collection<28> **)(this + 0x20);
  local_130 = 0;
  local_128 = 0;
  local_124 = 0x80000000;
  local_120 = 0;
  local_118 = 0;
  local_114 = 0xffffffff;
  local_110 = 0;
  local_108 = 0;
  local_104 = 0x80000000;
  local_300 = (undefined4 *)0x0;
  local_2f8 = 0;
  local_2f4 = 0x80000000;
  local_348 = hkcdPlanarGeometryPrimitives::Collection<28>::getNextAllocatedAddress(this_00,0);
  if (local_348 == 0) {
    local_124 = 0x80000000;
    local_128 = 0;
    local_130 = 0;
  }
  else {
    uVar21 = 0;
    while( true ) {
      puVar1 = (uint *)(*(long *)(this_00 + 0x10) + (long)(int)local_348 * 4);
      puVar9 = (uint *)(*(long *)(this_00 + 0x10) + (long)(int)(local_348 + 2) * 4);
      if ((*puVar9 & 0x20000000) == 0) {
        local_344 = 0;
        do {
          puVar9 = puVar9 + 2;
          local_344 = local_344 + 2;
        } while ((*puVar9 & 0x20000000) == 0);
        local_344 = local_344 >> 1;
        lVar20 = (long)(local_344 * 2 + -2) * 4 + 4;
        if ((int)(uVar21 & 0x3fffffff) < local_344) {
          iVar7 = (uVar21 & 0x3fffffff) * 2;
          iVar16 = local_344;
          if (local_344 <= iVar7) {
            iVar16 = iVar7;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_300,iVar16,4);
        }
      }
      else {
        lVar20 = -4;
        local_344 = 0;
      }
      local_2f8 = local_344;
      lVar10 = *(long *)(this + 0x18);
      pPVar17 = (Plane *)((ulong)(puVar1[2] & 0xfffffff) * 0x40 + *(long *)(lVar10 + 0x20));
      if ((puVar1[2] & 0x10000000) == 0) {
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
        lVar10 = *(long *)(this + 0x18);
      }
      uVar21 = *(uint *)((long)puVar1 + lVar20 + 8);
      pPVar17 = (Plane *)((ulong)(uVar21 & 0xfffffff) * 0x40 + *(long *)(lVar10 + 0x20));
      if ((uVar21 & 0x10000000) == 0) {
        local_c0 = *(long *)pPVar17;
        local_b8 = *(long *)(pPVar17 + 8);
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
      if (0 < local_344) {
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
            hkInt64Vector4Impl::Shr<(hkMathValueType)0>::shr
                      (this_01,(hkInt64Vector4 *)&local_150,0xe);
            local_150 = -local_150;
            uStack_148 = -uStack_148;
            local_140 = -local_140;
            uStack_138 = -uStack_138;
            hkcdPlanarGeometryPrimitives::Plane::getExactOffset
                      ((Plane *)this_01,(hkSimdInt *)&local_170);
            local_170 = ~local_170;
            uStack_168 = ~uStack_168;
            hkSimdInt<128>::increment((hkSimdInt<128> *)&local_170);
            local_70 = local_140 << 0xe;
            uStack_68 = 0;
            local_80 = local_150 << 0xe;
            lStack_78 = uStack_148 << 0xe;
            hkcdPlanarGeometryPrimitives::Plane::setExactOffset
                      ((Plane *)&local_80,(hkSimdInt *)&local_170);
            local_60 = *(ulong *)(this_01 + 0x20) ^ 0x8000000000000000;
            uStack_58 = *(ulong *)(this_01 + 0x28) ^ 0x8000000000000000;
            local_50 = *(ulong *)(this_01 + 0x30) ^ 0x8000000000000000;
            uStack_48 = *(ulong *)(this_01 + 0x38) ^ 0x8000000000000000;
          }
          hkcdPlanarGeometryPredicates::computeIntersectionDeterminants
                    ((Plane *)&local_100,(hkSimdInt *)&local_2f0,(hkSimdInt *)&local_2d0,
                     (hkSimdInt *)&local_2b0,(hkSimdInt *)&local_290);
          hkSimdInt<256>::setAbs((hkSimdInt<256> *)&local_270,(hkSimdInt *)&local_2f0);
          hkSimdInt<256>::setAbs((hkSimdInt<256> *)&local_250,(hkSimdInt *)&local_290);
          iVar7 = hkSimdInt<256>::countLeadingZeros((hkSimdInt<256> *)&local_250);
          iVar19 = 0x100 - iVar7;
          iVar7 = 0x80 - iVar7;
          iVar16 = 0;
          local_220._0_4_ = 0xffffffff;
          local_220._4_4_ = 0xffffffff;
          uStack_218._0_4_ = 0xffffffff;
          uStack_218._4_4_ = 0xffffffff;
          local_230._0_4_ = 0xffffffff;
          local_230._4_4_ = 0xffffffff;
          uStack_228._0_4_ = 0xffffffff;
          uStack_228._4_4_ = 0xffffffff;
          hkSimdInt<256>::setShiftLeft((hkSimdInt<256> *)&local_230,(hkSimdInt *)&local_230,iVar19);
          uVar30 = (uint)local_260 & (uint)local_220;
          uVar37 = local_260._4_4_ & local_220._4_4_;
          uVar42 = (uint)uStack_258 & (uint)uStack_218;
          uVar44 = uStack_258._4_4_ & uStack_218._4_4_;
          uVar21 = (uint)local_270 & (uint)local_230;
          uVar29 = local_270._4_4_ & local_230._4_4_;
          uVar38 = (uint)uStack_268 & (uint)uStack_228;
          uVar40 = uStack_268._4_4_ & uStack_228._4_4_;
          uVar15 = extraout_RDX;
          while (uVar30 = -(uint)(uVar30 == 0 && uVar21 == 0),
                uVar37 = -(uint)(uVar37 == 0 && uVar29 == 0),
                uVar38 = -(uint)(uVar42 == 0 && uVar38 == 0),
                uVar40 = -(uint)(uVar44 == 0 && uVar40 == 0), uVar21 = uVar38 & uVar30,
                uVar29 = uVar40 & uVar37, uVar30 = uVar30 & uVar38, uVar37 = uVar37 & uVar40,
                auVar28._0_4_ = uVar29 & uVar21, auVar28._4_4_ = uVar21 & uVar29,
                auVar28._8_4_ = uVar37 & uVar30, auVar28._12_4_ = uVar30 & uVar37,
                iVar12 = movmskps((int)uVar15,auVar28), iVar12 == 0) {
            if (iVar19 < 0x81) {
              iVar12 = 0;
              iVar13 = iVar19;
            }
            else {
              iVar12 = 0x3c;
              iVar13 = iVar7;
              if (iVar19 <= iVar7) {
                iVar12 = 0;
              }
            }
            uVar4 = *(ulong *)(&DAT_014485a0 + (long)iVar12 * 4);
            uVar5 = *(ulong *)(&UNK_014485a8 + (long)iVar12 * 4);
            local_190 = uVar4 & local_270 | ~uVar4 & local_260;
            uStack_188 = uVar5 & uStack_268 | ~uVar5 & uStack_258;
            uVar31 = ~uVar4 & local_270;
            uVar39 = ~uVar5 & uStack_268;
            local_150 = 0x4000000040;
            uStack_148 = 0x4000000040;
            local_170 = CONCAT44(iVar13,iVar13);
            uStack_168 = CONCAT44(iVar13,iVar13);
            FUN_01127500(&local_190,&local_170,&local_150);
            FUN_011278e0(&local_190,&local_170,&local_150);
            FUN_01127950(&local_190,&local_170,&local_150);
            FUN_011279c0(&local_190,&local_170,&local_150);
            FUN_01127a30(&local_190,&local_170,&local_150);
            FUN_01127ac0(&local_190,&local_170,&local_150);
            FUN_01127b50(&local_190,&local_170,&local_150);
            FUN_01127b50(&local_190,&local_170,&local_150);
            uVar5 = uStack_188;
            uVar4 = local_190;
            iVar12 = 0x80 - iVar13;
            local_150 = 0x4000000040;
            uStack_148 = 0x4000000040;
            local_170 = CONCAT44(iVar12,iVar12);
            uStack_168 = CONCAT44(iVar12,iVar12);
            local_190 = uVar31;
            uStack_188 = uVar39;
            FUN_01127570(&local_190,&local_170,&local_150);
            FUN_011275e0(&local_190,&local_170,&local_150);
            FUN_01127650(&local_190,&local_170,&local_150);
            FUN_011276c0(&local_190,&local_170,&local_150);
            FUN_01127730(&local_190,&local_170,&local_150);
            FUN_011277c0(&local_190,&local_170,&local_150);
            FUN_01127850(&local_190,&local_170,&local_150);
            FUN_01127850(&local_190,&local_170,&local_150);
            local_170 = CONCAT44(iVar13,iVar13);
            uStack_168 = CONCAT44(iVar13,iVar13);
            local_200 = uVar4 | local_190;
            uStack_1f8 = uVar5 | uStack_188;
            local_150 = 0x4000000040;
            uStack_148 = 0x4000000040;
            local_190 = uVar31;
            uStack_188 = uVar39;
            FUN_01127500(&local_190,&local_170,&local_150);
            FUN_011278e0(&local_190,&local_170,&local_150);
            FUN_01127950(&local_190,&local_170,&local_150);
            FUN_011279c0(&local_190,&local_170,&local_150);
            FUN_01127a30(&local_190,&local_170,&local_150);
            FUN_01127ac0(&local_190,&local_170,&local_150);
            FUN_01127b50(&local_190,&local_170,&local_150);
            FUN_01127b50(&local_190,&local_170,&local_150);
            local_210 = local_190;
            uStack_208 = uStack_188;
            iVar16 = iVar16 + (int)local_200;
            hkSimdInt<256>::setUnsignedMul
                      ((hkSimdInt<256> *)&local_210,(hkSimdInt *)&local_250,(int)local_200);
            local_1f0 = ~local_210;
            uStack_1e8 = ~uStack_208;
            local_1e0 = ~local_200;
            uStack_1d8 = ~uStack_1f8;
            hkSimdInt<256>::increment((hkSimdInt<256> *)&local_1f0);
            local_1d0 = local_270;
            local_1c8 = uStack_268;
            local_1c0 = local_260;
            local_1b8 = uStack_258;
            local_1b0 = local_1f0;
            local_1a8 = uStack_1e8;
            local_1a0 = local_1e0;
            local_198 = uStack_1d8;
            hkSimdInt<256>::setUnsignedAdd
                      ((hkSimdInt<256> *)&local_190,(hkSimdInt *)&local_1c0,(hkSimdInt *)&local_1a0)
            ;
            hkSimdInt<256>::setUnsignedAdd
                      ((hkSimdInt<256> *)&local_170,(hkSimdInt *)&local_1d0,(hkSimdInt *)&local_1b0)
            ;
            hkSimdInt<256>::setUnsignedAdd
                      ((hkSimdInt<256> *)&local_150,local_160,(hkSimdInt *)&local_190);
            local_260 = CONCAT44(uStack_17c,local_180);
            uStack_258 = CONCAT44(uStack_174,uStack_178);
            uVar30 = local_180 & (uint)local_220;
            uVar37 = uStack_17c & local_220._4_4_;
            uVar42 = uStack_178 & (uint)uStack_218;
            uVar44 = uStack_174 & uStack_218._4_4_;
            local_270 = local_140;
            uStack_268 = uStack_138;
            uVar21 = (uint)local_140 & (uint)local_230;
            uVar29 = local_140._4_4_ & local_230._4_4_;
            uVar38 = (uint)uStack_138 & (uint)uStack_228;
            uVar40 = uStack_138._4_4_ & uStack_228._4_4_;
            uVar15 = extraout_RDX_00;
          }
          local_1f0 = ~local_250;
          uStack_1e8 = ~uStack_248;
          local_1e0 = ~local_240;
          uStack_1d8 = ~uStack_238;
          hkSimdInt<256>::increment((hkSimdInt<256> *)&local_1f0);
          local_1d0 = local_270;
          local_1c8 = uStack_268;
          local_1c0 = local_260;
          local_1b8 = uStack_258;
          local_1b0 = local_1f0;
          local_1a8 = uStack_1e8;
          local_1a0 = local_1e0;
          local_198 = uStack_1d8;
          hkSimdInt<256>::setUnsignedAdd
                    ((hkSimdInt<256> *)&local_190,(hkSimdInt *)&local_1c0,(hkSimdInt *)&local_1a0);
          hkSimdInt<256>::setUnsignedAdd
                    ((hkSimdInt<256> *)&local_170,(hkSimdInt *)&local_1d0,(hkSimdInt *)&local_1b0);
          while( true ) {
            uVar8 = hkSimdInt<256>::setUnsignedAdd
                              ((hkSimdInt<256> *)&local_150,local_160,(hkSimdInt *)&local_190);
            local_260 = CONCAT44(uStack_17c,local_180);
            uStack_258 = CONCAT44(uStack_174,uStack_178);
            local_270 = local_140;
            uStack_268 = uStack_138;
            auVar22._12_4_ = (int)((long)uStack_138 >> 0x3f);
            auVar22._4_4_ = auVar22._12_4_;
            auVar22._0_4_ = auVar22._12_4_;
            auVar22._8_4_ = auVar22._12_4_;
            iVar7 = movmskps(uVar8,auVar22);
            if (iVar7 != 0) break;
            iVar16 = iVar16 + 1;
            local_1d0 = local_140;
            local_1c8 = uStack_138;
            local_1b0 = local_1f0;
            local_1a8 = uStack_1e8;
            local_1a0 = local_1e0;
            local_198 = uStack_1d8;
            local_1c0 = local_260;
            local_1b8 = uStack_258;
            hkSimdInt<256>::setUnsignedAdd
                      ((hkSimdInt<256> *)&local_190,(hkSimdInt *)&local_1c0,(hkSimdInt *)&local_1a0)
            ;
            hkSimdInt<256>::setUnsignedAdd
                      ((hkSimdInt<256> *)&local_170,(hkSimdInt *)&local_1d0,(hkSimdInt *)&local_1b0)
            ;
          }
          uVar38 = -(uint)(local_2f0 == 0 && local_2e0 == 0);
          uVar40 = -(uint)(iStack_2ec == 0 && iStack_2dc == 0);
          uVar30 = -(uint)(iStack_2e8 == 0 && iStack_2d8 == 0);
          uVar37 = -(uint)(iStack_2e4 == 0 && iStack_2d4 == 0);
          uVar44 = iStack_2e4 >> 0x1f;
          uVar42 = iStack_284 >> 0x1f;
          uVar21 = uVar30 & uVar38;
          uVar29 = uVar37 & uVar40;
          uVar38 = uVar38 & uVar30;
          uVar40 = uVar40 & uVar37;
          auVar32._0_4_ = ~(uVar29 & uVar21 | uVar44) & uVar42;
          auVar32._4_4_ = ~(uVar21 & uVar29 | uVar44) & uVar42;
          auVar32._8_4_ = ~(uVar40 & uVar38 | uVar44) & uVar42;
          auVar32._12_4_ = ~(uVar38 & uVar40 | uVar44) & uVar42;
          uVar21 = -(uint)(local_280 == 0 && local_290 == 0);
          uVar29 = -(uint)(iStack_27c == 0 && iStack_28c == 0);
          uVar38 = -(uint)(iStack_278 == 0 && iStack_288 == 0);
          uVar40 = -(uint)(iStack_274 == 0 && iStack_284 == 0);
          uVar30 = uVar38 & uVar21;
          uVar37 = uVar40 & uVar29;
          uVar21 = uVar21 & uVar38;
          uVar29 = uVar29 & uVar40;
          auVar23._0_4_ = ~(uVar37 & uVar30 | uVar42) & uVar44;
          auVar23._4_4_ = ~(uVar30 & uVar37 | uVar42) & uVar44;
          auVar23._8_4_ = ~(uVar29 & uVar21 | uVar42) & uVar44;
          auVar23._12_4_ = ~(uVar21 & uVar29 | uVar42) & uVar44;
          uVar21 = movmskps(iVar7,auVar23 | auVar32);
          hkSimdInt<256>::setAbs((hkSimdInt<256> *)&local_270,(hkSimdInt *)&local_2d0);
          hkSimdInt<256>::setAbs((hkSimdInt<256> *)&local_250,(hkSimdInt *)&local_290);
          iVar7 = hkSimdInt<256>::countLeadingZeros((hkSimdInt<256> *)&local_250);
          local_230._0_4_ = 0xffffffff;
          local_230._4_4_ = 0xffffffff;
          uStack_228._0_4_ = 0xffffffff;
          uStack_228._4_4_ = 0xffffffff;
          local_220._0_4_ = 0xffffffff;
          local_220._4_4_ = 0xffffffff;
          uStack_218._0_4_ = 0xffffffff;
          uStack_218._4_4_ = 0xffffffff;
          iVar12 = 0x100 - iVar7;
          iVar7 = 0x80 - iVar7;
          iVar19 = 0;
          hkSimdInt<256>::setShiftLeft((hkSimdInt<256> *)&local_230,(hkSimdInt *)&local_230,iVar12);
          uVar37 = (uint)local_260 & (uint)local_220;
          uVar42 = local_260._4_4_ & local_220._4_4_;
          uVar44 = (uint)uStack_258 & (uint)uStack_218;
          uVar45 = uStack_258._4_4_ & uStack_218._4_4_;
          uVar29 = (uint)local_270 & (uint)local_230;
          uVar38 = local_270._4_4_ & local_230._4_4_;
          uVar40 = (uint)uStack_268 & (uint)uStack_228;
          uVar30 = uStack_268._4_4_ & uStack_228._4_4_;
          uVar15 = extraout_RDX_01;
          while (uVar37 = -(uint)(uVar37 == 0 && uVar29 == 0),
                uVar42 = -(uint)(uVar42 == 0 && uVar38 == 0),
                uVar40 = -(uint)(uVar44 == 0 && uVar40 == 0),
                uVar30 = -(uint)(uVar45 == 0 && uVar30 == 0), uVar29 = uVar40 & uVar37,
                uVar38 = uVar30 & uVar42, uVar37 = uVar37 & uVar40, uVar42 = uVar42 & uVar30,
                auVar33._0_4_ = uVar38 & uVar29, auVar33._4_4_ = uVar29 & uVar38,
                auVar33._8_4_ = uVar42 & uVar37, auVar33._12_4_ = uVar37 & uVar42,
                iVar13 = movmskps((int)uVar15,auVar33), iVar13 == 0) {
            if (iVar12 < 0x81) {
              iVar13 = 0;
              iVar14 = iVar12;
            }
            else {
              iVar13 = 0x3c;
              iVar14 = iVar7;
              if (iVar12 <= iVar7) {
                iVar13 = 0;
              }
            }
            uVar4 = *(ulong *)(&DAT_014485a0 + (long)iVar13 * 4);
            uVar5 = *(ulong *)(&UNK_014485a8 + (long)iVar13 * 4);
            uVar31 = ~uVar4 & local_270;
            uVar39 = ~uVar5 & uStack_268;
            local_150 = 0x4000000040;
            uStack_148 = 0x4000000040;
            local_190 = uVar4 & local_270 | ~uVar4 & local_260;
            uStack_188 = uVar5 & uStack_268 | ~uVar5 & uStack_258;
            local_170 = CONCAT44(iVar14,iVar14);
            uStack_168 = CONCAT44(iVar14,iVar14);
            FUN_01127500(&local_190,&local_170,&local_150);
            FUN_011278e0(&local_190,&local_170,&local_150);
            FUN_01127950(&local_190,&local_170,&local_150);
            FUN_011279c0(&local_190,&local_170,&local_150);
            FUN_01127a30(&local_190,&local_170,&local_150);
            FUN_01127ac0(&local_190,&local_170,&local_150);
            FUN_01127b50(&local_190,&local_170,&local_150);
            FUN_01127b50(&local_190,&local_170,&local_150);
            uVar5 = uStack_188;
            uVar4 = local_190;
            iVar13 = 0x80 - iVar14;
            local_170 = CONCAT44(iVar13,iVar13);
            uStack_168 = CONCAT44(iVar13,iVar13);
            local_150 = 0x4000000040;
            uStack_148 = 0x4000000040;
            local_190 = uVar31;
            uStack_188 = uVar39;
            FUN_01127570(&local_190,&local_170,&local_150);
            FUN_011275e0(&local_190,&local_170,&local_150);
            FUN_01127650(&local_190,&local_170,&local_150);
            FUN_011276c0(&local_190,&local_170,&local_150);
            FUN_01127730(&local_190,&local_170,&local_150);
            FUN_011277c0(&local_190,&local_170,&local_150);
            FUN_01127850(&local_190,&local_170,&local_150);
            FUN_01127850(&local_190,&local_170,&local_150);
            local_170 = CONCAT44(iVar14,iVar14);
            uStack_168 = CONCAT44(iVar14,iVar14);
            local_150 = 0x4000000040;
            uStack_148 = 0x4000000040;
            local_200 = uVar4 | local_190;
            uStack_1f8 = uVar5 | uStack_188;
            local_190 = uVar31;
            uStack_188 = uVar39;
            FUN_01127500(&local_190,&local_170,&local_150);
            FUN_011278e0(&local_190,&local_170,&local_150);
            FUN_01127950(&local_190,&local_170,&local_150);
            FUN_011279c0(&local_190,&local_170,&local_150);
            FUN_01127a30(&local_190,&local_170,&local_150);
            FUN_01127ac0(&local_190,&local_170,&local_150);
            FUN_01127b50(&local_190,&local_170,&local_150);
            FUN_01127b50(&local_190,&local_170,&local_150);
            local_210 = local_190;
            uStack_208 = uStack_188;
            iVar19 = iVar19 + (int)local_200;
            hkSimdInt<256>::setUnsignedMul
                      ((hkSimdInt<256> *)&local_210,(hkSimdInt *)&local_250,(int)local_200);
            local_1f0 = ~local_210;
            uStack_1e8 = ~uStack_208;
            local_1e0 = ~local_200;
            uStack_1d8 = ~uStack_1f8;
            hkSimdInt<256>::increment((hkSimdInt<256> *)&local_1f0);
            local_1d0 = local_270;
            local_1c8 = uStack_268;
            local_1c0 = local_260;
            local_1b8 = uStack_258;
            local_1b0 = local_1f0;
            local_1a8 = uStack_1e8;
            local_1a0 = local_1e0;
            local_198 = uStack_1d8;
            hkSimdInt<256>::setUnsignedAdd
                      ((hkSimdInt<256> *)&local_190,(hkSimdInt *)&local_1c0,(hkSimdInt *)&local_1a0)
            ;
            hkSimdInt<256>::setUnsignedAdd
                      ((hkSimdInt<256> *)&local_170,(hkSimdInt *)&local_1d0,(hkSimdInt *)&local_1b0)
            ;
            hkSimdInt<256>::setUnsignedAdd
                      ((hkSimdInt<256> *)&local_150,local_160,(hkSimdInt *)&local_190);
            local_260 = CONCAT44(uStack_17c,local_180);
            uStack_258 = CONCAT44(uStack_174,uStack_178);
            uVar37 = local_180 & (uint)local_220;
            uVar42 = uStack_17c & local_220._4_4_;
            uVar44 = uStack_178 & (uint)uStack_218;
            uVar45 = uStack_174 & uStack_218._4_4_;
            local_270 = local_140;
            uStack_268 = uStack_138;
            uVar29 = (uint)local_140 & (uint)local_230;
            uVar38 = local_140._4_4_ & local_230._4_4_;
            uVar40 = (uint)uStack_138 & (uint)uStack_228;
            uVar30 = uStack_138._4_4_ & uStack_228._4_4_;
            uVar15 = extraout_RDX_02;
          }
          local_1f0 = ~local_250;
          uStack_1e8 = ~uStack_248;
          local_1e0 = ~local_240;
          uStack_1d8 = ~uStack_238;
          hkSimdInt<256>::increment((hkSimdInt<256> *)&local_1f0);
          local_1d0 = local_270;
          local_1c8 = uStack_268;
          local_1c0 = local_260;
          local_1b8 = uStack_258;
          local_1b0 = local_1f0;
          local_1a8 = uStack_1e8;
          local_1a0 = local_1e0;
          local_198 = uStack_1d8;
          hkSimdInt<256>::setUnsignedAdd
                    ((hkSimdInt<256> *)&local_190,(hkSimdInt *)&local_1c0,(hkSimdInt *)&local_1a0);
          hkSimdInt<256>::setUnsignedAdd
                    ((hkSimdInt<256> *)&local_170,(hkSimdInt *)&local_1d0,(hkSimdInt *)&local_1b0);
          while( true ) {
            uVar8 = hkSimdInt<256>::setUnsignedAdd
                              ((hkSimdInt<256> *)&local_150,local_160,(hkSimdInt *)&local_190);
            local_260 = CONCAT44(uStack_17c,local_180);
            uStack_258 = CONCAT44(uStack_174,uStack_178);
            local_270 = local_140;
            uStack_268 = uStack_138;
            auVar24._12_4_ = (int)((long)uStack_138 >> 0x3f);
            auVar24._4_4_ = auVar24._12_4_;
            auVar24._0_4_ = auVar24._12_4_;
            auVar24._8_4_ = auVar24._12_4_;
            iVar7 = movmskps(uVar8,auVar24);
            if (iVar7 != 0) break;
            iVar19 = iVar19 + 1;
            local_1d0 = local_140;
            local_1c8 = uStack_138;
            local_1b0 = local_1f0;
            local_1a8 = uStack_1e8;
            local_1a0 = local_1e0;
            local_198 = uStack_1d8;
            local_1c0 = local_260;
            local_1b8 = uStack_258;
            hkSimdInt<256>::setUnsignedAdd
                      ((hkSimdInt<256> *)&local_190,(hkSimdInt *)&local_1c0,(hkSimdInt *)&local_1a0)
            ;
            hkSimdInt<256>::setUnsignedAdd
                      ((hkSimdInt<256> *)&local_170,(hkSimdInt *)&local_1d0,(hkSimdInt *)&local_1b0)
            ;
          }
          uVar40 = -(uint)(local_2d0 == 0 && local_2c0 == 0);
          uVar30 = -(uint)(iStack_2cc == 0 && iStack_2bc == 0);
          uVar37 = -(uint)(iStack_2c8 == 0 && iStack_2b8 == 0);
          uVar42 = -(uint)(iStack_2c4 == 0 && iStack_2b4 == 0);
          uVar45 = iStack_2c4 >> 0x1f;
          uVar44 = iStack_284 >> 0x1f;
          uVar29 = uVar37 & uVar40;
          uVar38 = uVar42 & uVar30;
          uVar40 = uVar40 & uVar37;
          uVar30 = uVar30 & uVar42;
          auVar34._0_4_ = ~(uVar38 & uVar29 | uVar45) & uVar44;
          auVar34._4_4_ = ~(uVar29 & uVar38 | uVar45) & uVar44;
          auVar34._8_4_ = ~(uVar30 & uVar40 | uVar45) & uVar44;
          auVar34._12_4_ = ~(uVar40 & uVar30 | uVar45) & uVar44;
          uVar29 = -(uint)(local_280 == 0 && local_290 == 0);
          uVar38 = -(uint)(iStack_27c == 0 && iStack_28c == 0);
          uVar40 = -(uint)(iStack_278 == 0 && iStack_288 == 0);
          uVar30 = -(uint)(iStack_274 == 0 && iStack_284 == 0);
          uVar37 = uVar40 & uVar29;
          uVar42 = uVar30 & uVar38;
          uVar29 = uVar29 & uVar40;
          uVar38 = uVar38 & uVar30;
          auVar25._0_4_ = ~(uVar42 & uVar37 | uVar44) & uVar45;
          auVar25._4_4_ = ~(uVar37 & uVar42 | uVar44) & uVar45;
          auVar25._8_4_ = ~(uVar38 & uVar29 | uVar44) & uVar45;
          auVar25._12_4_ = ~(uVar29 & uVar38 | uVar44) & uVar45;
          uVar29 = movmskps(iVar7,auVar25 | auVar34);
          hkSimdInt<256>::setAbs((hkSimdInt<256> *)&local_270,(hkSimdInt *)&local_2b0);
          hkSimdInt<256>::setAbs((hkSimdInt<256> *)&local_250,(hkSimdInt *)&local_290);
          iVar7 = hkSimdInt<256>::countLeadingZeros((hkSimdInt<256> *)&local_250);
          local_220 = 0xffffffffffffffff;
          uStack_218 = 0xffffffffffffffff;
          local_230 = 0xffffffffffffffff;
          uStack_228 = 0xffffffffffffffff;
          iVar13 = 0x100 - iVar7;
          iVar7 = 0x80 - iVar7;
          iVar12 = 0;
          hkSimdInt<256>::setShiftLeft((hkSimdInt<256> *)&local_230,(hkSimdInt *)&local_230,iVar13);
          uVar42 = (uint)local_260 & (uint)local_220;
          uVar44 = local_260._4_4_ & local_220._4_4_;
          uVar45 = (uint)uStack_258 & (uint)uStack_218;
          uVar43 = uStack_258._4_4_ & uStack_218._4_4_;
          uVar38 = (uint)local_270 & (uint)local_230;
          uVar40 = local_270._4_4_ & local_230._4_4_;
          uVar30 = (uint)uStack_268 & (uint)uStack_228;
          uVar37 = uStack_268._4_4_ & uStack_228._4_4_;
          uVar15 = extraout_RDX_03;
          while (uVar42 = -(uint)(uVar42 == 0 && uVar38 == 0),
                uVar44 = -(uint)(uVar44 == 0 && uVar40 == 0),
                uVar30 = -(uint)(uVar45 == 0 && uVar30 == 0),
                uVar37 = -(uint)(uVar43 == 0 && uVar37 == 0), uVar38 = uVar30 & uVar42,
                uVar40 = uVar37 & uVar44, uVar42 = uVar42 & uVar30, uVar44 = uVar44 & uVar37,
                auVar35._0_4_ = uVar40 & uVar38, auVar35._4_4_ = uVar38 & uVar40,
                auVar35._8_4_ = uVar44 & uVar42, auVar35._12_4_ = uVar42 & uVar44,
                iVar14 = movmskps((int)uVar15,auVar35), iVar14 == 0) {
            if (iVar13 < 0x81) {
              iVar14 = 0;
              iVar18 = iVar13;
            }
            else {
              iVar14 = 0x3c;
              iVar18 = iVar7;
              if (iVar13 <= iVar7) {
                iVar14 = 0;
              }
            }
            uVar4 = *(ulong *)(&DAT_014485a0 + (long)iVar14 * 4);
            uVar5 = *(ulong *)(&UNK_014485a8 + (long)iVar14 * 4);
            local_150 = 0x4000000040;
            uStack_148 = 0x4000000040;
            uVar31 = ~uVar4 & local_270;
            uVar39 = ~uVar5 & uStack_268;
            local_190 = uVar4 & local_270 | ~uVar4 & local_260;
            uStack_188 = uVar5 & uStack_268 | ~uVar5 & uStack_258;
            local_170 = CONCAT44(iVar18,iVar18);
            uStack_168 = CONCAT44(iVar18,iVar18);
            FUN_01127500(&local_190,&local_170,&local_150);
            FUN_011278e0(&local_190,&local_170,&local_150);
            FUN_01127950(&local_190,&local_170,&local_150);
            FUN_011279c0(&local_190,&local_170,&local_150);
            FUN_01127a30(&local_190,&local_170,&local_150);
            FUN_01127ac0(&local_190,&local_170,&local_150);
            FUN_01127b50(&local_190,&local_170,&local_150);
            FUN_01127b50(&local_190,&local_170,&local_150);
            uVar5 = uStack_188;
            uVar4 = local_190;
            iVar14 = 0x80 - iVar18;
            local_150 = 0x4000000040;
            uStack_148 = 0x4000000040;
            local_170 = CONCAT44(iVar14,iVar14);
            uStack_168 = CONCAT44(iVar14,iVar14);
            local_190 = uVar31;
            uStack_188 = uVar39;
            FUN_01127570(&local_190,&local_170,&local_150);
            FUN_011275e0(&local_190,&local_170,&local_150);
            FUN_01127650(&local_190,&local_170,&local_150);
            FUN_011276c0(&local_190,&local_170,&local_150);
            FUN_01127730(&local_190,&local_170,&local_150);
            FUN_011277c0(&local_190,&local_170,&local_150);
            FUN_01127850(&local_190,&local_170,&local_150);
            FUN_01127850(&local_190,&local_170,&local_150);
            local_170 = CONCAT44(iVar18,iVar18);
            uStack_168 = CONCAT44(iVar18,iVar18);
            local_200 = uVar4 | local_190;
            uStack_1f8 = uVar5 | uStack_188;
            local_150 = 0x4000000040;
            uStack_148 = 0x4000000040;
            local_190 = uVar31;
            uStack_188 = uVar39;
            FUN_01127500(&local_190,&local_170,&local_150);
            FUN_011278e0(&local_190,&local_170,&local_150);
            FUN_01127950(&local_190,&local_170,&local_150);
            FUN_011279c0(&local_190,&local_170,&local_150);
            FUN_01127a30(&local_190,&local_170,&local_150);
            FUN_01127ac0(&local_190,&local_170,&local_150);
            FUN_01127b50(&local_190,&local_170,&local_150);
            FUN_01127b50(&local_190,&local_170,&local_150);
            local_210 = local_190;
            uStack_208 = uStack_188;
            iVar12 = iVar12 + (int)local_200;
            hkSimdInt<256>::setUnsignedMul
                      ((hkSimdInt<256> *)&local_210,(hkSimdInt *)&local_250,(int)local_200);
            local_1f0 = ~local_210;
            uStack_1e8 = ~uStack_208;
            local_1e0 = ~local_200;
            uStack_1d8 = ~uStack_1f8;
            hkSimdInt<256>::increment((hkSimdInt<256> *)&local_1f0);
            local_1d0 = local_270;
            local_1c8 = uStack_268;
            local_1c0 = local_260;
            local_1b8 = uStack_258;
            local_1b0 = local_1f0;
            local_1a8 = uStack_1e8;
            local_1a0 = local_1e0;
            local_198 = uStack_1d8;
            hkSimdInt<256>::setUnsignedAdd
                      ((hkSimdInt<256> *)&local_190,(hkSimdInt *)&local_1c0,(hkSimdInt *)&local_1a0)
            ;
            hkSimdInt<256>::setUnsignedAdd
                      ((hkSimdInt<256> *)&local_170,(hkSimdInt *)&local_1d0,(hkSimdInt *)&local_1b0)
            ;
            hkSimdInt<256>::setUnsignedAdd
                      ((hkSimdInt<256> *)&local_150,local_160,(hkSimdInt *)&local_190);
            local_260 = CONCAT44(uStack_17c,local_180);
            uStack_258 = CONCAT44(uStack_174,uStack_178);
            uVar42 = local_180 & (uint)local_220;
            uVar44 = uStack_17c & local_220._4_4_;
            uVar45 = uStack_178 & (uint)uStack_218;
            uVar43 = uStack_174 & uStack_218._4_4_;
            local_270 = local_140;
            uStack_268 = uStack_138;
            uVar38 = (uint)local_140 & (uint)local_230;
            uVar40 = local_140._4_4_ & local_230._4_4_;
            uVar30 = (uint)uStack_138 & (uint)uStack_228;
            uVar37 = uStack_138._4_4_ & uStack_228._4_4_;
            uVar15 = extraout_RDX_04;
          }
          local_1f0 = ~local_250;
          uStack_1e8 = ~uStack_248;
          local_1e0 = ~local_240;
          uStack_1d8 = ~uStack_238;
          hkSimdInt<256>::increment((hkSimdInt<256> *)&local_1f0);
          local_1d0 = local_270;
          local_1c8 = uStack_268;
          local_1c0 = local_260;
          local_1b8 = uStack_258;
          local_1b0 = local_1f0;
          local_1a8 = uStack_1e8;
          local_1a0 = local_1e0;
          local_198 = uStack_1d8;
          hkSimdInt<256>::setUnsignedAdd
                    ((hkSimdInt<256> *)&local_190,(hkSimdInt *)&local_1c0,(hkSimdInt *)&local_1a0);
          hkSimdInt<256>::setUnsignedAdd
                    ((hkSimdInt<256> *)&local_170,(hkSimdInt *)&local_1d0,(hkSimdInt *)&local_1b0);
          while( true ) {
            uVar8 = hkSimdInt<256>::setUnsignedAdd
                              ((hkSimdInt<256> *)&local_150,local_160,(hkSimdInt *)&local_190);
            local_260 = CONCAT44(uStack_17c,local_180);
            uStack_258 = CONCAT44(uStack_174,uStack_178);
            local_270 = local_140;
            uStack_268 = uStack_138;
            auVar26._12_4_ = (int)((long)uStack_138 >> 0x3f);
            auVar26._4_4_ = auVar26._12_4_;
            auVar26._0_4_ = auVar26._12_4_;
            auVar26._8_4_ = auVar26._12_4_;
            iVar7 = movmskps(uVar8,auVar26);
            if (iVar7 != 0) break;
            iVar12 = iVar12 + 1;
            local_1d0 = local_140;
            local_1c8 = uStack_138;
            local_1b0 = local_1f0;
            local_1a8 = uStack_1e8;
            local_1a0 = local_1e0;
            local_198 = uStack_1d8;
            local_1c0 = local_260;
            local_1b8 = uStack_258;
            hkSimdInt<256>::setUnsignedAdd
                      ((hkSimdInt<256> *)&local_190,(hkSimdInt *)&local_1c0,(hkSimdInt *)&local_1a0)
            ;
            hkSimdInt<256>::setUnsignedAdd
                      ((hkSimdInt<256> *)&local_170,(hkSimdInt *)&local_1d0,(hkSimdInt *)&local_1b0)
            ;
          }
          uVar30 = -(uint)(local_2b0 == 0 && local_2a0 == 0);
          uVar37 = -(uint)(iStack_2ac == 0 && iStack_29c == 0);
          uVar42 = -(uint)(iStack_2a8 == 0 && iStack_298 == 0);
          uVar44 = -(uint)(iStack_2a4 == 0 && iStack_294 == 0);
          uVar43 = iStack_2a4 >> 0x1f;
          uVar45 = iStack_284 >> 0x1f;
          uVar38 = uVar42 & uVar30;
          uVar40 = uVar44 & uVar37;
          uVar30 = uVar30 & uVar42;
          uVar37 = uVar37 & uVar44;
          auVar36._0_4_ = ~(uVar40 & uVar38 | uVar43) & uVar45;
          auVar36._4_4_ = ~(uVar38 & uVar40 | uVar43) & uVar45;
          auVar36._8_4_ = ~(uVar37 & uVar30 | uVar43) & uVar45;
          auVar36._12_4_ = ~(uVar30 & uVar37 | uVar43) & uVar45;
          uVar38 = -(uint)(local_280 == 0 && local_290 == 0);
          uVar40 = -(uint)(iStack_27c == 0 && iStack_28c == 0);
          uVar30 = -(uint)(iStack_278 == 0 && iStack_288 == 0);
          uVar37 = -(uint)(iStack_274 == 0 && iStack_284 == 0);
          uVar42 = uVar30 & uVar38;
          uVar44 = uVar37 & uVar40;
          uVar38 = uVar38 & uVar30;
          uVar40 = uVar40 & uVar37;
          auVar27._0_4_ = ~(uVar44 & uVar42 | uVar45) & uVar43;
          auVar27._4_4_ = ~(uVar42 & uVar44 | uVar45) & uVar43;
          auVar27._8_4_ = ~(uVar40 & uVar38 | uVar45) & uVar43;
          auVar27._12_4_ = ~(uVar38 & uVar40 | uVar45) & uVar43;
          uVar38 = movmskps(iVar7,auVar27 | auVar36);
          iVar12 = iVar12 * ((uVar38 & 1) * -2 + 1);
          lVar10 = *(long *)(this + 0x18);
          fVar6 = *(float *)(lVar10 + 0x1c);
          auVar41._4_4_ = fVar6;
          auVar41._0_4_ = fVar6;
          auVar41._8_4_ = fVar6;
          auVar41._12_4_ = fVar6;
          auVar28 = divps((undefined1  [16])g_vectorfConstants._48_16_,auVar41);
          puVar11 = local_300 + lVar20;
          lVar20 = lVar20 + 1;
          local_150 = CONCAT44(auVar28._4_4_ * (float)(int)(iVar19 * ((uVar29 & 1) * -2 + 1)) +
                               *(float *)(lVar10 + 0x14),
                               auVar28._0_4_ * (float)(int)(iVar16 * ((uVar21 & 1) * -2 + 1)) +
                               *(float *)(lVar10 + 0x10));
          uStack_148 = CONCAT44(auVar28._12_4_ * (float)iVar12 + fVar6,
                                auVar28._8_4_ * (float)iVar12 + *(float *)(lVar10 + 0x18));
          uVar8 = hkFindUniquePositionsUtil::addPosition
                            ((hkFindUniquePositionsUtil *)&local_130,(hkVector4f *)&local_150);
          *puVar11 = uVar8;
          local_c0 = local_80;
          local_b8 = lStack_78;
          local_b0 = local_70;
          local_a8 = uStack_68;
          local_a0 = local_60;
          local_98 = uStack_58;
          local_90 = local_50;
          local_88 = uStack_48;
        } while ((int)lVar20 < local_344);
      }
      uVar21 = *puVar1;
      uVar29 = puVar1[1];
      if (2 < local_344) {
        lVar20 = 8;
        do {
          uVar38 = *(uint *)(param_1 + 0x28);
          if (uVar38 == (*(uint *)(param_1 + 0x2c) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1 + 0x20,0x10);
            uVar38 = *(uint *)(param_1 + 0x28);
          }
          *(uint *)(param_1 + 0x28) = uVar38 + 1;
          puVar11 = (undefined4 *)((long)(int)uVar38 * 0x10 + *(long *)(param_1 + 0x20));
          uVar8 = *(undefined4 *)((long)local_300 + lVar20);
          uVar2 = *(undefined4 *)((long)local_300 + lVar20 + -4);
          lVar20 = lVar20 + 4;
          uVar3 = *local_300;
          puVar11[3] = uVar21 << 0x10 | uVar29 & 0xffff |
                       ~-(uint)((uVar21 & 0x800000) == 0) & 0x80000000;
          puVar11[2] = uVar8;
          puVar11[1] = uVar2;
          *puVar11 = uVar3;
        } while (lVar20 != (ulong)(local_344 - 3) * 4 + 0xc);
      }
      this_00 = *(Collection<28> **)(this + 0x20);
      local_348 = hkcdPlanarGeometryPrimitives::Collection<28>::getNextAllocatedAddress
                            (this_00,local_348);
      if (local_348 == 0) break;
      uVar21 = local_2f4;
    }
  }
  local_360 = (hkFindUniquePositionsUtil *)&local_130;
  local_388 = (hkArray<int,hkContainerHeapAllocator> *)&local_300;
  uVar15 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = local_130;
  uVar8 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x18) = local_128;
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x1c) = local_124;
  local_130 = uVar15;
  local_128 = uVar8;
  local_124 = uVar2;
  hkArray<int,hkContainerHeapAllocator>::clearAndDeallocate(local_388);
  hkFindUniquePositionsUtil::~hkFindUniquePositionsUtil(local_360);
  return;
}

