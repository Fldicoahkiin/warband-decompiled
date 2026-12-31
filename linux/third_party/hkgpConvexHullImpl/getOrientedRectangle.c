// hkgpConvexHullImpl::getOrientedRectangle(hkVector4f const&, hkVector4f&, hkTransformf&) const  Linux 0x13c7fc0

/* hkgpConvexHullImpl::getOrientedRectangle(hkVector4f const&, hkVector4f&, hkTransformf&) const */

undefined8 __thiscall
hkgpConvexHullImpl::getOrientedRectangle
          (hkgpConvexHullImpl *this,hkVector4f *param_1,hkVector4f *param_2,hkTransformf *param_3)

{
  float *pfVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 *puVar9;
  int iVar10;
  int iVar11;
  undefined1 (*pauVar12) [16];
  long lVar13;
  long lVar14;
  ulong uVar15;
  hkArrayBase *phVar16;
  long *plVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 uVar25;
  undefined8 uVar26;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float extraout_XMM0_Dc;
  float extraout_XMM0_Dc_00;
  float fVar34;
  float fVar35;
  float extraout_XMM0_Dd;
  float extraout_XMM0_Dd_00;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined1 auVar40 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  undefined1 auVar48 [16];
  float fVar53;
  float fVar57;
  float fVar58;
  float fVar59;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  uint local_1b8;
  uint uStack_1b4;
  uint uStack_1b0;
  uint uStack_1ac;
  undefined1 local_198 [8];
  float fStack_190;
  float fStack_18c;
  undefined1 local_188 [8];
  float fStack_180;
  float fStack_17c;
  undefined1 local_178 [8];
  undefined8 uStack_170;
  undefined1 local_168 [8];
  float fStack_160;
  float fStack_15c;
  undefined1 local_158 [8];
  float fStack_150;
  float fStack_14c;
  undefined1 local_148 [8];
  float fStack_140;
  float fStack_13c;
  undefined1 local_138 [16];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 local_98 [8];
  float fStack_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined8 local_58;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  if (this[0x1ee] == (hkgpConvexHullImpl)0x0) {
    FUN_013bc1d0(this + 0x1e8);
  }
  _fStack_190 = 0x7f7fffee7f7fffee;
  local_198 = (undefined1  [8])0x7f7fffee7f7fffee;
  auVar60 = _local_198;
  if (*(int *)(this + 0x1e0) == 3) {
    auVar63 = hkgpAbstractMesh<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle,hkContainerHeapAllocator>
              ::getEdgeIterator((hkgpAbstractMesh<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle,hkContainerHeapAllocator>
                                 *)(this + 0x18));
    local_a8 = auVar63._0_8_;
    uVar15 = auVar63._8_8_ & 0xffffffff;
    _local_188 = _local_198;
    _local_148 = _local_198;
    _local_158 = _local_198;
    _local_178 = ZEXT816(0);
    _local_168 = ZEXT816(0);
    auVar61 = _local_198;
LAB_013c87b0:
    uStack_a0 = auVar63._8_8_;
    plVar17 = auVar63._0_8_;
    if (plVar17 != (long *)0x0) {
      iVar11 = *(int *)((plVar17[(long)(int)uVar15 + 5] & 0xfffffffffffffffcU) + 0x58);
      if ((int)plVar17[0xb] != iVar11) {
        auVar60 = *(undefined1 (*) [16])param_1;
        fVar23 = auVar60._0_4_;
        fVar31 = auVar60._4_4_;
        fVar22 = auVar60._8_4_;
        fVar30 = auVar60._12_4_;
        pfVar1 = (float *)(*(long *)(this + 0x68) + (long)iVar11 * 0x10);
        fVar34 = *pfVar1;
        fVar41 = pfVar1[1];
        fVar43 = pfVar1[2];
        auVar60 = *(undefined1 (*) [16])(*(long *)(this + 0x68) + (long)(int)plVar17[0xb] * 0x10);
        fVar28 = auVar60._0_4_;
        fVar35 = auVar60._4_4_;
        fVar27 = auVar60._8_4_;
        fVar49 = fVar28 * fVar23;
        auVar62._4_4_ = fVar49;
        auVar62._0_4_ = fVar49;
        auVar62._8_4_ = fVar49;
        auVar62._12_4_ = fVar49;
        if ((fVar27 * fVar22 + fVar35 * fVar31 + fVar49) *
            (fVar43 * fVar22 + fVar41 * fVar31 + fVar34 * fVar23) <= 0.0) {
          fVar49 = fVar41 * fVar28 - fVar35 * fVar34;
          fVar41 = fVar43 * fVar35 - fVar27 * fVar41;
          fVar35 = fVar34 * fVar27 - fVar28 * fVar43;
          fVar34 = pfVar1[3] * auVar60._12_4_ - auVar60._12_4_ * pfVar1[3];
          fVar28 = fVar35 * fVar23 - fVar41 * fVar31;
          fVar35 = fVar49 * fVar31 - fVar35 * fVar22;
          fVar27 = fVar41 * fVar22 - fVar49 * fVar23;
          fVar34 = fVar34 * fVar30 - fVar34 * fVar30;
          fVar41 = fVar35 * fVar35;
          fVar43 = fVar27 * fVar27;
          fVar49 = fVar28 * fVar28;
          auVar48._0_4_ = fVar49 + fVar43 + fVar41;
          auVar48._4_4_ = fVar49 + fVar43 + fVar41;
          auVar48._8_4_ = fVar49 + fVar43 + fVar41;
          auVar48._12_4_ = fVar49 + fVar43 + fVar41;
          auVar60 = rsqrtps(auVar62,auVar48);
          fVar41 = auVar60._0_4_;
          fVar43 = auVar60._4_4_;
          fVar49 = auVar60._8_4_;
          fVar51 = auVar60._12_4_;
          uVar18 = -(uint)(0.0 - auVar48._0_4_ < 0.0);
          uVar19 = -(uint)(0.0 - auVar48._4_4_ < 0.0);
          uVar20 = -(uint)(0.0 - auVar48._8_4_ < 0.0);
          uVar21 = -(uint)(0.0 - auVar48._12_4_ < 0.0);
          auVar55._4_4_ = uVar19;
          auVar55._0_4_ = uVar18;
          auVar55._8_4_ = uVar20;
          auVar55._12_4_ = uVar21;
          iVar11 = movmskps(0x1445b80,auVar55);
          local_88 = (float)((uint)((float)(~-(uint)(auVar48._0_4_ <= 0.0) &
                                           (uint)(fVar41 * (float)0x3f000000 *
                                                 ((float)0x40400000 -
                                                 auVar48._0_4_ * fVar41 * fVar41))) * fVar35) &
                             uVar18 | ~uVar18 & (uint)fVar35);
          fStack_84 = (float)((uint)((float)(~-(uint)(auVar48._4_4_ <= 0.0) &
                                            (uint)(fVar43 * (float)0x3f000000 *
                                                  ((float)0x40400000 -
                                                  auVar48._4_4_ * fVar43 * fVar43))) * fVar27) &
                              uVar19 | ~uVar19 & (uint)fVar27);
          fStack_80 = (float)((uint)((float)(~-(uint)(auVar48._8_4_ <= 0.0) &
                                            (uint)(fVar49 * (float)0x3f000000 *
                                                  ((float)0x40400000 -
                                                  auVar48._8_4_ * fVar49 * fVar49))) * fVar28) &
                              uVar20 | ~uVar20 & (uint)fVar28);
          fStack_7c = (float)((uint)((float)(~-(uint)(auVar48._12_4_ <= 0.0) &
                                            (uint)(fVar51 * (float)0x3f000000 *
                                                  ((float)0x40400000 -
                                                  auVar48._12_4_ * fVar51 * fVar51))) * fVar34) &
                              uVar21 | ~uVar21 & (uint)fVar34);
          if (iVar11 != 0) {
            local_98._4_4_ = fVar23 * fStack_80 - local_88 * fVar22;
            local_98._0_4_ = fVar22 * fStack_84 - fStack_80 * fVar31;
            fStack_90 = fVar31 * local_88 - fStack_84 * fVar23;
            fStack_8c = fVar30 * fStack_7c - fStack_7c * fVar30;
            uVar18 = hkVector4f::normalizeIfNotZero<3,(hkMathAccuracyMode)1,(hkMathNegSqrtMode)1>
                               ((hkVector4f *)local_98);
            if (uVar18 != 0) {
              uVar25 = getSpan(this,(hkVector4f *)&local_88,(hkSimdFloat32 *)&local_78,
                               (hkSimdFloat32 *)&local_68);
              fVar23 = (float)((ulong)uVar25 >> 0x20);
              uVar26 = getSpan(this,(hkVector4f *)local_98,(hkSimdFloat32 *)&local_58,
                               (hkSimdFloat32 *)&local_48);
              fVar28 = (float)((ulong)uVar26 >> 0x20);
              local_1b8 = auVar61._0_4_;
              uStack_1b4 = auVar61._4_4_;
              uStack_1b0 = auVar61._8_4_;
              uStack_1ac = auVar61._12_4_;
              fVar31 = (float)uVar25 * (float)uVar26;
              fVar35 = fVar23 * fVar28;
              uVar18 = -(uint)(fVar31 < (float)local_188._0_4_);
              uVar19 = -(uint)(fVar35 < (float)local_188._4_4_);
              uVar20 = -(uint)(extraout_XMM0_Dc * extraout_XMM0_Dc_00 < fStack_180);
              uVar21 = -(uint)(extraout_XMM0_Dd * extraout_XMM0_Dd_00 < fStack_17c);
              auVar56._0_4_ = (uint)local_88 & uVar18;
              auVar56._4_4_ = (uint)fStack_84 & uVar19;
              auVar56._8_4_ = (uint)fStack_80 & uVar20;
              auVar56._12_4_ = (uint)fStack_7c & uVar21;
              local_188._4_4_ = ~uVar19 & local_188._4_4_ | (uint)fVar35 & uVar19;
              local_188._0_4_ = ~uVar18 & local_188._0_4_ | (uint)fVar31 & uVar18;
              fStack_180 = (float)(~uVar20 & (uint)fStack_180 |
                                  (uint)(extraout_XMM0_Dc * extraout_XMM0_Dc_00) & uVar20);
              fStack_17c = (float)(~uVar21 & (uint)fStack_17c |
                                  (uint)(extraout_XMM0_Dd * extraout_XMM0_Dd_00) & uVar21);
              auVar46._0_4_ = ~uVar18 & local_168._0_4_;
              auVar46._4_4_ = ~uVar19 & local_168._4_4_;
              auVar46._8_4_ = ~uVar20 & (uint)fStack_160;
              auVar46._12_4_ = ~uVar21 & (uint)fStack_15c;
              _local_168 = auVar46 | auVar56;
              local_178._4_4_ = ~uVar19 & local_178._4_4_ | local_98._4_4_ & uVar19;
              local_178._0_4_ = ~uVar18 & local_178._0_4_ | local_98._0_4_ & uVar18;
              uStack_170._0_4_ =
                   (float)(~uVar20 & (uint)(float)uStack_170 | (uint)fStack_90 & uVar20);
              uStack_170._4_4_ =
                   (float)(~uVar21 & (uint)uStack_170._4_4_ | (uint)fStack_8c & uVar21);
              auVar47._0_4_ = ~uVar18 & local_1b8;
              auVar47._4_4_ = ~uVar19 & uStack_1b4;
              auVar47._8_4_ = ~uVar20 & uStack_1b0;
              auVar47._12_4_ = ~uVar21 & uStack_1ac;
              auVar61._0_4_ = uVar18 & (uint)(float)uVar25;
              auVar61._4_4_ = uVar19 & (uint)fVar23;
              auVar61._8_4_ = uVar20 & (uint)extraout_XMM0_Dc;
              auVar61._12_4_ = uVar21 & (uint)extraout_XMM0_Dd;
              auVar61 = auVar61 | auVar47;
              local_198._4_4_ = ~uVar19 & local_198._4_4_ | (uint)fVar28 & uVar19;
              local_198._0_4_ = ~uVar18 & local_198._0_4_ | (uint)(float)uVar26 & uVar18;
              fStack_190 = (float)(~uVar20 & (uint)fStack_190 | (uint)extraout_XMM0_Dc_00 & uVar20);
              fStack_18c = (float)(~uVar21 & (uint)fStack_18c | (uint)extraout_XMM0_Dd_00 & uVar21);
              local_158._4_4_ =
                   ~uVar19 & local_158._4_4_ |
                   (uint)((fStack_74 + fStack_64) * (float)0x3f000000) & uVar19;
              local_158._0_4_ =
                   ~uVar18 & local_158._0_4_ |
                   (uint)((local_78 + local_68) * (float)0x3f000000) & uVar18;
              fStack_150 = (float)(~uVar20 & (uint)fStack_150 |
                                  (uint)((fStack_70 + fStack_60) * (float)0x3f000000) & uVar20);
              fStack_14c = (float)(~uVar21 & (uint)fStack_14c |
                                  (uint)((fStack_6c + fStack_5c) * (float)0x3f000000) & uVar21);
              local_148._4_4_ =
                   ~uVar19 & local_148._4_4_ |
                   uVar19 & (uint)((local_58._4_4_ + fStack_44) * (float)0x3f000000);
              local_148._0_4_ =
                   ~uVar18 & local_148._0_4_ |
                   uVar18 & (uint)(((float)local_58 + local_48) * (float)0x3f000000);
              fStack_140 = (float)(~uVar20 & (uint)fStack_140 |
                                  uVar20 & (uint)((fStack_50 + fStack_40) * (float)0x3f000000));
              fStack_13c = (float)(~uVar21 & (uint)fStack_13c |
                                  uVar21 & (uint)((fStack_4c + fStack_3c) * (float)0x3f000000));
            }
          }
        }
      }
LAB_013c8840:
      uVar18 = 9 >> ((char)uVar15 * '\x02' & 0x1fU) & 3;
      uVar15 = (ulong)uVar18;
      if (uVar18 != 0) goto LAB_013c88b0;
      plVar17 = (long *)*plVar17;
      if (plVar17 != (long *)0x0) {
        do {
          auVar63._8_8_ = uStack_a0;
          auVar63._0_8_ = plVar17;
          auVar4._8_8_ = uStack_a0;
          auVar4._0_8_ = plVar17;
          lVar14 = plVar17[3];
          lVar3 = plVar17[2];
          if (*(int *)(lVar3 + 0x20) < *(int *)(lVar14 + 0x20)) {
LAB_013c8970:
            uVar15 = 0;
            goto LAB_013c87b0;
          }
          if (*(int *)(lVar3 + 0x20) <= *(int *)(lVar14 + 0x20)) {
            if (*(int *)(lVar3 + 0x24) < *(int *)(lVar14 + 0x24)) goto LAB_013c8970;
            if (*(int *)(lVar3 + 0x24) <= *(int *)(lVar14 + 0x24)) {
              if ((*(int *)(lVar3 + 0x28) < *(int *)(lVar14 + 0x28)) ||
                 (*(int *)(lVar3 + 0x28) <= *(int *)(lVar14 + 0x28))) goto LAB_013c8970;
            }
          }
          uVar15 = 0;
          auVar63 = auVar4;
          if ((plVar17[5] & 0xfffffffffffffffcU) == 0) goto LAB_013c87b0;
          uVar15 = 1;
LAB_013c88b0:
          auVar8._8_8_ = uStack_a0;
          auVar8._0_8_ = plVar17;
          auVar7._8_8_ = uStack_a0;
          auVar7._0_8_ = plVar17;
          auVar6._8_8_ = uStack_a0;
          auVar6._0_8_ = plVar17;
          auVar5._8_8_ = uStack_a0;
          auVar5._0_8_ = plVar17;
          auVar63._8_8_ = uStack_a0;
          auVar63._0_8_ = plVar17;
          lVar13 = (long)(int)uVar15;
          lVar14 = plVar17[lVar13 + 2];
          lVar3 = plVar17[(ulong)(9 >> (char)uVar15 * '\x02' & 3) + 2];
          iVar11 = *(int *)(lVar14 + 0x20);
          iVar10 = *(int *)(lVar3 + 0x20);
          if (iVar11 < iVar10) goto LAB_013c87b0;
          if (iVar10 < iVar11) {
LAB_013c88f2:
            if ((plVar17[lVar13 + 5] & 0xfffffffffffffffcU) != 0) goto LAB_013c8840;
            if (iVar11 <= iVar10) goto LAB_013c8906;
          }
          else {
            if (*(int *)(lVar3 + 0x24) <= *(int *)(lVar14 + 0x24)) {
              if (*(int *)(lVar14 + 0x24) <= *(int *)(lVar3 + 0x24)) {
                if ((*(int *)(lVar14 + 0x28) < *(int *)(lVar3 + 0x28)) ||
                   (*(int *)(lVar14 + 0x28) <= *(int *)(lVar3 + 0x28))) goto LAB_013c8906;
              }
              goto LAB_013c88f2;
            }
LAB_013c8906:
            auVar63 = auVar5;
            if (*(int *)(lVar14 + 0x24) < *(int *)(lVar3 + 0x24)) goto LAB_013c87b0;
            if (*(int *)(lVar14 + 0x24) <= *(int *)(lVar3 + 0x24)) {
              auVar63 = auVar6;
              if ((*(int *)(lVar14 + 0x28) < *(int *)(lVar3 + 0x28)) ||
                 (auVar63 = auVar7, *(int *)(lVar14 + 0x28) <= *(int *)(lVar3 + 0x28)))
              goto LAB_013c87b0;
            }
          }
          auVar63 = auVar8;
          if ((plVar17[lVar13 + 5] & 0xfffffffffffffffcU) == 0) goto LAB_013c87b0;
          plVar17 = (long *)*plVar17;
          if (plVar17 == (long *)0x0) break;
        } while( true );
      }
    }
    local_138._0_4_ = local_198._0_4_;
    auVar60 = _local_168;
    _local_198 = auVar61;
  }
  else {
    local_198._0_4_ = 3.40282e+38;
    local_198._4_4_ = 3.40282e+38;
    fStack_190 = 3.40282e+38;
    fStack_18c = 3.40282e+38;
    local_158._0_4_ = local_198._0_4_;
    local_158._4_4_ = local_198._4_4_;
    fStack_150 = fStack_190;
    fStack_14c = fStack_18c;
    local_148._0_4_ = local_198._0_4_;
    local_148._4_4_ = local_198._4_4_;
    fStack_140 = fStack_190;
    fStack_13c = fStack_18c;
    _local_198 = auVar60;
    if (*(int *)(this + 0x1e0) == 2) {
      if (*(int *)(this + 0x70) < 1) {
        _local_178 = ZEXT816(0);
        local_188 = (undefined1  [8])0x7f7fffee7f7fffee;
        local_138._0_4_ = 3.40282e+38;
        auVar60 = ZEXT416(0);
        _local_168 = _local_178;
      }
      else {
        lVar14 = 0;
        _local_168 = ZEXT816(0);
        _local_178 = ZEXT816(0);
        local_138 = auVar60;
        _local_188 = auVar60;
        _local_158 = auVar60;
        _local_148 = auVar60;
        do {
          while( true ) {
            pauVar12 = (undefined1 (*) [16])(lVar14 * 0x10 + *(long *)(this + 0x68));
            local_88 = *(float *)*pauVar12;
            fStack_84 = *(float *)(*pauVar12 + 4);
            fStack_80 = *(float *)(*pauVar12 + 8);
            fStack_7c = *(float *)(*pauVar12 + 0xc);
            _local_98 = *pauVar12;
            fVar23 = fStack_84 * *(float *)param_1 - *(float *)(param_1 + 4) * local_88;
            fVar28 = fStack_80 * *(float *)(param_1 + 4) - *(float *)(param_1 + 8) * fStack_84;
            fVar31 = local_88 * *(float *)(param_1 + 8) - *(float *)param_1 * fStack_80;
            fVar35 = fStack_7c * *(float *)(param_1 + 0xc) - *(float *)(param_1 + 0xc) * fStack_7c;
            fVar22 = fVar28 * fVar28;
            fVar27 = fVar31 * fVar31;
            fVar30 = fVar23 * fVar23;
            auVar40._0_4_ = fVar30 + fVar27 + fVar22;
            auVar40._4_4_ = fVar30 + fVar27 + fVar22;
            auVar40._8_4_ = fVar30 + fVar27 + fVar22;
            auVar40._12_4_ = fVar30 + fVar27 + fVar22;
            auVar60 = rsqrtps(auVar60,auVar40);
            fVar22 = auVar60._0_4_;
            fVar27 = auVar60._4_4_;
            fVar30 = auVar60._8_4_;
            fVar34 = auVar60._12_4_;
            uVar18 = -(uint)(0.0 - auVar40._0_4_ < 0.0);
            uVar19 = -(uint)(0.0 - auVar40._4_4_ < 0.0);
            uVar20 = -(uint)(0.0 - auVar40._8_4_ < 0.0);
            uVar21 = -(uint)(0.0 - auVar40._12_4_ < 0.0);
            auVar45._4_4_ = uVar19;
            auVar45._0_4_ = uVar18;
            auVar45._8_4_ = uVar20;
            auVar45._12_4_ = uVar21;
            iVar10 = movmskps((int)pauVar12,auVar45);
            auVar60._0_4_ = 3.0 - auVar40._0_4_ * fVar22 * fVar22;
            auVar60._4_4_ = 3.0 - auVar40._4_4_ * fVar27 * fVar27;
            auVar60._8_4_ = 3.0 - auVar40._8_4_ * fVar30 * fVar30;
            auVar60._12_4_ = 3.0 - auVar40._12_4_ * fVar34 * fVar34;
            local_a8 = CONCAT44((uint)((float)(~-(uint)(auVar40._4_4_ <= 0.0) &
                                              (uint)(fVar27 * 0.5 * auVar60._4_4_)) * fVar31) &
                                uVar19 | ~uVar19 & (uint)fVar31,
                                (uint)((float)(~-(uint)(auVar40._0_4_ <= 0.0) &
                                              (uint)(fVar22 * 0.5 * auVar60._0_4_)) * fVar28) &
                                uVar18 | ~uVar18 & (uint)fVar28);
            uStack_a0 = CONCAT44((uint)((float)(~-(uint)(auVar40._12_4_ <= 0.0) &
                                               (uint)(fVar34 * 0.5 * auVar60._12_4_)) * fVar35) &
                                 uVar21 | ~uVar21 & (uint)fVar35,
                                 (uint)((float)(~-(uint)(auVar40._8_4_ <= 0.0) &
                                               (uint)(fVar30 * 0.5 * auVar60._8_4_)) * fVar23) &
                                 uVar20 | ~uVar20 & (uint)fVar23);
            iVar11 = (int)lVar14;
            if (iVar10 == 0) break;
            local_88 = -local_88;
            fStack_84 = -fStack_84;
            fStack_80 = -fStack_80;
            fStack_7c = -fStack_7c;
            if (*(int *)(this + 0x80) == 0) {
              local_58 = (undefined8 *)0x0;
              iVar10 = *(int *)(this + 0x38);
              fStack_50 = 0.0;
              fStack_4c = -0.0;
              if (iVar10 < 1) {
                fStack_50 = 0.0;
              }
              else {
                hkArrayUtil::_reserve
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,iVar10,
                           0x10);
              }
              fStack_50 = (float)(iVar10 + (int)fStack_50);
              puVar9 = local_58;
              for (puVar2 = *(undefined8 **)(this + 0x30); puVar2 != (undefined8 *)0x0;
                  puVar2 = (undefined8 *)*puVar2) {
                uVar25 = puVar2[3];
                *puVar9 = puVar2[2];
                puVar9[1] = uVar25;
                puVar9 = puVar9 + 2;
              }
              hkGeometryProcessing::buildTransposedArray
                        ((hkArray *)&local_58,(hkArray *)(this + 0x78));
              fStack_50 = 0.0;
              if (-1 < (int)fStack_4c) {
                (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                          (&hkContainerHeapAllocator::s_alloc,local_58,(int)fStack_4c << 4);
              }
            }
            phVar16 = (hkArrayBase *)(this + 0x78);
            hkGeometryProcessing::getSupportingVertex
                      (phVar16,(hkVector4f *)local_98,(hkVector4f *)&local_78);
            if (*(int *)(this + 0x80) == 0) {
              local_58 = (undefined8 *)0x0;
              fStack_50 = 0.0;
              fStack_4c = -0.0;
              fetchWorldPositions<hkgpConvexHullImpl::PositionAsSource>(this,(hkArray *)&local_58);
              hkGeometryProcessing::buildTransposedArray((hkArray *)&local_58,(hkArray *)phVar16);
              fStack_50 = 0.0;
              if (-1 < (int)fStack_4c) {
                (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                          (&hkContainerHeapAllocator::s_alloc,local_58,(int)fStack_4c << 4);
              }
            }
            hkGeometryProcessing::getSupportingVertex
                      (phVar16,(hkVector4f *)&local_88,(hkVector4f *)&local_58);
            fVar35 = local_78 * (float)local_98._0_4_;
            fVar22 = fStack_74 * (float)local_98._4_4_;
            fVar27 = fStack_70 * fStack_90;
            fVar23 = (float)local_98._0_4_ * (float)local_58;
            fVar28 = (float)local_98._4_4_ * local_58._4_4_;
            fVar31 = fStack_90 * fStack_50;
            fVar34 = fVar22 + fVar35 + fVar27;
            fVar41 = fVar22 + fVar35 + fVar27;
            fVar43 = fVar22 + fVar35 + fVar27;
            fVar27 = fVar22 + fVar35 + fVar27;
            fVar35 = fVar28 + fVar23 + fVar31;
            fVar22 = fVar28 + fVar23 + fVar31;
            fVar30 = fVar28 + fVar23 + fVar31;
            fVar31 = fVar28 + fVar23 + fVar31;
            local_88 = (float)((uint)(float)local_a8 ^ 0x80000000);
            fStack_84 = (float)((uint)local_a8._4_4_ ^ 0x80000000);
            fStack_80 = (float)((uint)(float)uStack_a0 ^ 0x80000000);
            fStack_7c = (float)(uStack_a0._4_4_ ^ 0x80000000);
            fVar23 = fVar34 - fVar35;
            fVar28 = fVar41 - fVar22;
            fVar49 = fVar43 - fVar30;
            fVar51 = fVar27 - fVar31;
            if (*(int *)(this + 0x80) == 0) {
              local_58 = (undefined8 *)0x0;
              fStack_50 = 0.0;
              fStack_4c = -0.0;
              fetchWorldPositions<hkgpConvexHullImpl::PositionAsSource>(this,(hkArray *)&local_58);
              hkGeometryProcessing::buildTransposedArray((hkArray *)&local_58,(hkArray *)phVar16);
              fStack_50 = 0.0;
              if (-1 < (int)fStack_4c) {
                (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                          (&hkContainerHeapAllocator::s_alloc,local_58,(int)fStack_4c << 4);
              }
            }
            hkGeometryProcessing::getSupportingVertex
                      (phVar16,(hkVector4f *)&local_a8,(hkVector4f *)&local_78);
            if (*(int *)(this + 0x80) == 0) {
              local_58 = (undefined8 *)0x0;
              iVar10 = *(int *)(this + 0x38);
              fStack_50 = 0.0;
              fStack_4c = -0.0;
              if (iVar10 < 1) {
                fStack_50 = 0.0;
              }
              else {
                hkArrayUtil::_reserve
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                           (hkVector4f *)&local_58,iVar10,0x10);
              }
              fStack_50 = (float)(iVar10 + (int)fStack_50);
              puVar9 = local_58;
              for (puVar2 = *(undefined8 **)(this + 0x30); puVar2 != (undefined8 *)0x0;
                  puVar2 = (undefined8 *)*puVar2) {
                uVar25 = puVar2[3];
                *puVar9 = puVar2[2];
                puVar9[1] = uVar25;
                puVar9 = puVar9 + 2;
              }
              hkGeometryProcessing::buildTransposedArray((hkArray *)&local_58,(hkArray *)phVar16);
              fStack_50 = 0.0;
              if (-1 < (int)fStack_4c) {
                (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                          (&hkContainerHeapAllocator::s_alloc,local_58,(int)fStack_4c << 4);
              }
            }
            hkGeometryProcessing::getSupportingVertex
                      (phVar16,(hkVector4f *)&local_88,(hkVector4f *)&local_58);
            lVar14 = lVar14 + 1;
            fVar24 = local_78 * (float)local_a8;
            fVar29 = fStack_74 * local_a8._4_4_;
            fVar32 = fStack_70 * (float)uStack_a0;
            fVar36 = fVar32 + fVar29 + fVar24;
            fVar37 = fVar32 + fVar29 + fVar24;
            fVar38 = fVar32 + fVar29 + fVar24;
            fVar32 = fVar32 + fVar29 + fVar24;
            fVar24 = (float)local_58 * (float)local_a8;
            fVar29 = local_58._4_4_ * local_a8._4_4_;
            fVar33 = fStack_50 * (float)uStack_a0;
            fVar39 = fVar33 + fVar29 + fVar24;
            fVar42 = fVar33 + fVar29 + fVar24;
            fVar44 = fVar33 + fVar29 + fVar24;
            fVar33 = fVar33 + fVar29 + fVar24;
            fVar24 = fVar36 - fVar39;
            fVar29 = fVar37 - fVar42;
            fVar50 = fVar38 - fVar44;
            fVar52 = fVar32 - fVar33;
            fVar53 = fVar23 * fVar24;
            fVar57 = fVar28 * fVar29;
            fVar58 = fVar49 * fVar50;
            fVar59 = fVar51 * fVar52;
            uVar18 = -(uint)(fVar53 < (float)local_188._0_4_);
            uVar19 = -(uint)(fVar57 < (float)local_188._4_4_);
            uVar20 = -(uint)(fVar58 < fStack_180);
            uVar21 = -(uint)(fVar59 < fStack_17c);
            local_188._4_4_ = ~uVar19 & local_188._4_4_ | (uint)fVar57 & uVar19;
            local_188._0_4_ = ~uVar18 & local_188._0_4_ | (uint)fVar53 & uVar18;
            fStack_180 = (float)(~uVar20 & (uint)fStack_180 | (uint)fVar58 & uVar20);
            fStack_17c = (float)(~uVar21 & (uint)fStack_17c | (uint)fVar59 & uVar21);
            auVar54._0_4_ = ~uVar18 & local_168._0_4_;
            auVar54._4_4_ = ~uVar19 & local_168._4_4_;
            auVar54._8_4_ = ~uVar20 & (uint)fStack_160;
            auVar54._12_4_ = ~uVar21 & (uint)fStack_15c;
            auVar60._0_4_ = (float)(local_98._0_4_ & uVar18);
            auVar60._4_4_ = (float)(local_98._4_4_ & uVar19);
            auVar60._8_4_ = (float)((uint)fStack_90 & uVar20);
            auVar60._12_4_ = (float)((uint)fStack_8c & uVar21);
            _local_168 = auVar54 | auVar60;
            local_178._4_4_ = ~uVar19 & local_178._4_4_ | (uint)local_a8._4_4_ & uVar19;
            local_178._0_4_ = ~uVar18 & local_178._0_4_ | (uint)(float)local_a8 & uVar18;
            uStack_170._0_4_ =
                 (float)(~uVar20 & (uint)(float)uStack_170 | (uint)(float)uStack_a0 & uVar20);
            uStack_170._4_4_ = (float)(~uVar21 & (uint)uStack_170._4_4_ | uStack_a0._4_4_ & uVar21);
            local_198._4_4_ = ~uVar19 & local_198._4_4_ | (uint)fVar28 & uVar19;
            local_198._0_4_ = ~uVar18 & local_198._0_4_ | (uint)fVar23 & uVar18;
            fStack_190 = (float)(~uVar20 & (uint)fStack_190 | (uint)fVar49 & uVar20);
            fStack_18c = (float)(~uVar21 & (uint)fStack_18c | (uint)fVar51 & uVar21);
            local_138._4_4_ = ~uVar19 & local_138._4_4_ | (uint)fVar29 & uVar19;
            local_138._0_4_ = ~uVar18 & local_138._0_4_ | (uint)fVar24 & uVar18;
            local_138._8_4_ = ~uVar20 & local_138._8_4_ | (uint)fVar50 & uVar20;
            local_138._12_4_ = ~uVar21 & local_138._12_4_ | (uint)fVar52 & uVar21;
            local_158._4_4_ =
                 ~uVar19 & local_158._4_4_ | (uint)((fVar22 + fVar41) * (float)0x3f000000) & uVar19;
            local_158._0_4_ =
                 ~uVar18 & local_158._0_4_ | (uint)((fVar35 + fVar34) * (float)0x3f000000) & uVar18;
            fStack_150 = (float)(~uVar20 & (uint)fStack_150 |
                                (uint)((fVar30 + fVar43) * (float)0x3f000000) & uVar20);
            fStack_14c = (float)(~uVar21 & (uint)fStack_14c |
                                (uint)((fVar31 + fVar27) * (float)0x3f000000) & uVar21);
            local_148._4_4_ =
                 ~uVar19 & local_148._4_4_ | uVar19 & (uint)((fVar37 + fVar42) * (float)0x3f000000);
            local_148._0_4_ =
                 ~uVar18 & local_148._0_4_ | uVar18 & (uint)((fVar36 + fVar39) * (float)0x3f000000);
            fStack_140 = (float)(~uVar20 & (uint)fStack_140 |
                                uVar20 & (uint)((fVar38 + fVar44) * (float)0x3f000000));
            fStack_13c = (float)(~uVar21 & (uint)fStack_13c |
                                uVar21 & (uint)((fVar32 + fVar33) * (float)0x3f000000));
            if (*(int *)(this + 0x70) <= iVar11 + 1) goto LAB_013c848c;
          }
          lVar14 = lVar14 + 1;
        } while (iVar11 + 1 < *(int *)(this + 0x70));
LAB_013c848c:
        local_158._0_4_ = local_158._0_4_;
        local_158._4_4_ = local_158._4_4_;
        fStack_150 = fStack_150;
        fStack_14c = fStack_14c;
        auVar60 = _local_168;
        local_148._0_4_ = local_148._0_4_;
        local_148._4_4_ = local_148._4_4_;
        fStack_140 = fStack_140;
        fStack_13c = fStack_13c;
      }
    }
    else {
      _local_168 = ZEXT816(0);
      _local_178 = ZEXT816(0);
      local_188 = (undefined1  [8])0x7f7fffee7f7fffee;
      local_138._0_4_ = 3.40282e+38;
      auVar60 = _local_168;
    }
  }
  fVar22 = (float)local_158._0_4_ * (float)local_168._0_4_ +
           (float)local_148._0_4_ * (float)local_178._0_4_;
  fVar27 = (float)local_158._4_4_ * (float)local_168._4_4_ +
           (float)local_148._4_4_ * (float)local_178._4_4_;
  fVar30 = fStack_150 * fStack_160 + fStack_140 * (float)uStack_170;
  fVar34 = fStack_14c * fStack_15c + fStack_13c * uStack_170._4_4_;
  *(float *)(param_3 + 0x30) = fVar22;
  *(float *)(param_3 + 0x34) = fVar27;
  *(float *)(param_3 + 0x38) = fVar30;
  *(float *)(param_3 + 0x3c) = fVar34;
  fVar23 = *(float *)param_1;
  fVar28 = *(float *)(param_1 + 4);
  fVar31 = *(float *)(param_1 + 8);
  fVar35 = *(float *)(param_1 + 0xc);
  *(undefined1 (*) [16])param_3 = auVar60;
  *(undefined1 (*) [8])(param_3 + 0x10) = local_178;
  *(undefined8 *)(param_3 + 0x18) = uStack_170;
  *(float *)(param_3 + 0x30) = fVar22 - fVar35 * fVar23;
  *(float *)(param_3 + 0x34) = fVar27 - fVar35 * fVar28;
  *(float *)(param_3 + 0x38) = fVar30 - fVar35 * fVar31;
  *(float *)(param_3 + 0x3c) = fVar34 - fVar35 * fVar35;
  uVar25 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_3 + 0x20) = *(undefined8 *)param_1;
  *(undefined8 *)(param_3 + 0x28) = uVar25;
  *(float *)param_2 = (float)local_198._0_4_ * (float)0x3f000000;
  *(float *)(param_2 + 4) = (float)local_138._0_4_ * (float)0x3f000000;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  return local_188;
}

