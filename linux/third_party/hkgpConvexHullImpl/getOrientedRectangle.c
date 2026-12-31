// hkgpConvexHullImpl::getOrientedRectangle(hkVector4f const&, hkVector4f&, hkTransformf&) const  Linux 0x13c7fc0

/* hkgpConvexHullImpl::getOrientedRectangle(hkVector4f const&, hkVector4f&, hkTransformf&) const */

undefined8 __thiscall
hkgpConvexHullImpl::getOrientedRectangle
          (hkgpConvexHullImpl *this,hkVector4f *param_1,hkVector4f *param_2,hkTransformf *param_3)

{
  float *pfVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined8 *puVar10;
  int iVar11;
  int iVar12;
  undefined1 (*pauVar13) [16];
  long lVar14;
  long lVar15;
  ulong uVar16;
  hkArrayBase *phVar17;
  long *plVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float extraout_XMM0_Db;
  float extraout_XMM0_Db_00;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float extraout_XMM0_Dc;
  float extraout_XMM0_Dc_00;
  float fVar33;
  float fVar34;
  float extraout_XMM0_Dd;
  float extraout_XMM0_Dd_00;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  undefined1 auVar39 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  undefined1 auVar47 [16];
  float fVar52;
  float fVar56;
  float fVar57;
  float fVar58;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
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
  auVar59 = _local_198;
  if (*(int *)(this + 0x1e0) == 3) {
    auVar62 = hkgpAbstractMesh<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle,hkContainerHeapAllocator>
              ::getEdgeIterator((hkgpAbstractMesh<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle,hkContainerHeapAllocator>
                                 *)(this + 0x18));
    local_a8 = auVar62._0_8_;
    uVar16 = auVar62._8_8_ & 0xffffffff;
    _local_188 = _local_198;
    _local_148 = _local_198;
    _local_158 = _local_198;
    _local_178 = ZEXT816(0);
    _local_168 = ZEXT816(0);
    auVar60 = _local_198;
LAB_013c87b0:
    uStack_a0 = auVar62._8_8_;
    plVar18 = auVar62._0_8_;
    if (plVar18 != (long *)0x0) {
      iVar12 = *(int *)((plVar18[(long)(int)uVar16 + 5] & 0xfffffffffffffffcU) + 0x58);
      if ((int)plVar18[0xb] != iVar12) {
        auVar59 = *(undefined1 (*) [16])param_1;
        fVar24 = auVar59._0_4_;
        fVar30 = auVar59._4_4_;
        fVar23 = auVar59._8_4_;
        fVar29 = auVar59._12_4_;
        pfVar1 = (float *)(*(long *)(this + 0x68) + (long)iVar12 * 0x10);
        fVar33 = *pfVar1;
        fVar40 = pfVar1[1];
        fVar42 = pfVar1[2];
        auVar59 = *(undefined1 (*) [16])(*(long *)(this + 0x68) + (long)(int)plVar18[0xb] * 0x10);
        fVar27 = auVar59._0_4_;
        fVar34 = auVar59._4_4_;
        fVar26 = auVar59._8_4_;
        fVar48 = fVar27 * fVar24;
        auVar61._4_4_ = fVar48;
        auVar61._0_4_ = fVar48;
        auVar61._8_4_ = fVar48;
        auVar61._12_4_ = fVar48;
        if ((fVar26 * fVar23 + fVar34 * fVar30 + fVar48) *
            (fVar42 * fVar23 + fVar40 * fVar30 + fVar33 * fVar24) <= 0.0) {
          fVar48 = fVar40 * fVar27 - fVar34 * fVar33;
          fVar40 = fVar42 * fVar34 - fVar26 * fVar40;
          fVar34 = fVar33 * fVar26 - fVar27 * fVar42;
          fVar33 = pfVar1[3] * auVar59._12_4_ - auVar59._12_4_ * pfVar1[3];
          fVar27 = fVar34 * fVar24 - fVar40 * fVar30;
          fVar34 = fVar48 * fVar30 - fVar34 * fVar23;
          fVar26 = fVar40 * fVar23 - fVar48 * fVar24;
          fVar33 = fVar33 * fVar29 - fVar33 * fVar29;
          fVar40 = fVar34 * fVar34;
          fVar42 = fVar26 * fVar26;
          fVar48 = fVar27 * fVar27;
          auVar47._0_4_ = fVar48 + fVar42 + fVar40;
          auVar47._4_4_ = fVar48 + fVar42 + fVar40;
          auVar47._8_4_ = fVar48 + fVar42 + fVar40;
          auVar47._12_4_ = fVar48 + fVar42 + fVar40;
          auVar59 = rsqrtps(auVar61,auVar47);
          fVar40 = auVar59._0_4_;
          fVar42 = auVar59._4_4_;
          fVar48 = auVar59._8_4_;
          fVar50 = auVar59._12_4_;
          uVar19 = -(uint)(0.0 - auVar47._0_4_ < 0.0);
          uVar20 = -(uint)(0.0 - auVar47._4_4_ < 0.0);
          uVar21 = -(uint)(0.0 - auVar47._8_4_ < 0.0);
          uVar22 = -(uint)(0.0 - auVar47._12_4_ < 0.0);
          auVar54._4_4_ = uVar20;
          auVar54._0_4_ = uVar19;
          auVar54._8_4_ = uVar21;
          auVar54._12_4_ = uVar22;
          iVar12 = movmskps(0x1445b80,auVar54);
          local_88 = (float)((uint)((float)(~-(uint)(auVar47._0_4_ <= 0.0) &
                                           (uint)(fVar40 * (float)0x3f000000 *
                                                 ((float)0x40400000 -
                                                 auVar47._0_4_ * fVar40 * fVar40))) * fVar34) &
                             uVar19 | ~uVar19 & (uint)fVar34);
          fStack_84 = (float)((uint)((float)(~-(uint)(auVar47._4_4_ <= 0.0) &
                                            (uint)(fVar42 * (float)0x3f000000 *
                                                  ((float)0x40400000 -
                                                  auVar47._4_4_ * fVar42 * fVar42))) * fVar26) &
                              uVar20 | ~uVar20 & (uint)fVar26);
          fStack_80 = (float)((uint)((float)(~-(uint)(auVar47._8_4_ <= 0.0) &
                                            (uint)(fVar48 * (float)0x3f000000 *
                                                  ((float)0x40400000 -
                                                  auVar47._8_4_ * fVar48 * fVar48))) * fVar27) &
                              uVar21 | ~uVar21 & (uint)fVar27);
          fStack_7c = (float)((uint)((float)(~-(uint)(auVar47._12_4_ <= 0.0) &
                                            (uint)(fVar50 * (float)0x3f000000 *
                                                  ((float)0x40400000 -
                                                  auVar47._12_4_ * fVar50 * fVar50))) * fVar33) &
                              uVar22 | ~uVar22 & (uint)fVar33);
          if (iVar12 != 0) {
            local_98._4_4_ = fVar24 * fStack_80 - local_88 * fVar23;
            local_98._0_4_ = fVar23 * fStack_84 - fStack_80 * fVar30;
            fStack_90 = fVar30 * local_88 - fStack_84 * fVar24;
            fStack_8c = fVar29 * fStack_7c - fStack_7c * fVar29;
            uVar19 = hkVector4f::normalizeIfNotZero<3,(hkMathAccuracyMode)1,(hkMathNegSqrtMode)1>
                               ((hkVector4f *)local_98);
            if (uVar19 != 0) {
              fVar24 = getSpan(this,(hkVector4f *)&local_88,(hkSimdFloat32 *)&local_78,
                               (hkSimdFloat32 *)&local_68);
              fVar27 = getSpan(this,(hkVector4f *)local_98,(hkSimdFloat32 *)&local_58,
                               (hkSimdFloat32 *)&local_48);
              local_1b8 = auVar60._0_4_;
              uStack_1b4 = auVar60._4_4_;
              uStack_1b0 = auVar60._8_4_;
              uStack_1ac = auVar60._12_4_;
              uVar19 = -(uint)(fVar24 * fVar27 < (float)local_188._0_4_);
              uVar20 = -(uint)(extraout_XMM0_Db * extraout_XMM0_Db_00 < (float)local_188._4_4_);
              uVar21 = -(uint)(extraout_XMM0_Dc * extraout_XMM0_Dc_00 < fStack_180);
              uVar22 = -(uint)(extraout_XMM0_Dd * extraout_XMM0_Dd_00 < fStack_17c);
              auVar55._0_4_ = (uint)local_88 & uVar19;
              auVar55._4_4_ = (uint)fStack_84 & uVar20;
              auVar55._8_4_ = (uint)fStack_80 & uVar21;
              auVar55._12_4_ = (uint)fStack_7c & uVar22;
              local_188._4_4_ =
                   ~uVar20 & local_188._4_4_ |
                   (uint)(extraout_XMM0_Db * extraout_XMM0_Db_00) & uVar20;
              local_188._0_4_ = ~uVar19 & local_188._0_4_ | (uint)(fVar24 * fVar27) & uVar19;
              fStack_180 = (float)(~uVar21 & (uint)fStack_180 |
                                  (uint)(extraout_XMM0_Dc * extraout_XMM0_Dc_00) & uVar21);
              fStack_17c = (float)(~uVar22 & (uint)fStack_17c |
                                  (uint)(extraout_XMM0_Dd * extraout_XMM0_Dd_00) & uVar22);
              auVar45._0_4_ = ~uVar19 & local_168._0_4_;
              auVar45._4_4_ = ~uVar20 & local_168._4_4_;
              auVar45._8_4_ = ~uVar21 & (uint)fStack_160;
              auVar45._12_4_ = ~uVar22 & (uint)fStack_15c;
              _local_168 = auVar45 | auVar55;
              local_178._4_4_ = ~uVar20 & local_178._4_4_ | local_98._4_4_ & uVar20;
              local_178._0_4_ = ~uVar19 & local_178._0_4_ | local_98._0_4_ & uVar19;
              uStack_170._0_4_ =
                   (float)(~uVar21 & (uint)(float)uStack_170 | (uint)fStack_90 & uVar21);
              uStack_170._4_4_ =
                   (float)(~uVar22 & (uint)uStack_170._4_4_ | (uint)fStack_8c & uVar22);
              auVar46._0_4_ = ~uVar19 & local_1b8;
              auVar46._4_4_ = ~uVar20 & uStack_1b4;
              auVar46._8_4_ = ~uVar21 & uStack_1b0;
              auVar46._12_4_ = ~uVar22 & uStack_1ac;
              auVar60._0_4_ = uVar19 & (uint)fVar24;
              auVar60._4_4_ = uVar20 & (uint)extraout_XMM0_Db;
              auVar60._8_4_ = uVar21 & (uint)extraout_XMM0_Dc;
              auVar60._12_4_ = uVar22 & (uint)extraout_XMM0_Dd;
              auVar60 = auVar60 | auVar46;
              local_198._4_4_ = ~uVar20 & local_198._4_4_ | (uint)extraout_XMM0_Db_00 & uVar20;
              local_198._0_4_ = ~uVar19 & local_198._0_4_ | (uint)fVar27 & uVar19;
              fStack_190 = (float)(~uVar21 & (uint)fStack_190 | (uint)extraout_XMM0_Dc_00 & uVar21);
              fStack_18c = (float)(~uVar22 & (uint)fStack_18c | (uint)extraout_XMM0_Dd_00 & uVar22);
              local_158._4_4_ =
                   ~uVar20 & local_158._4_4_ |
                   (uint)((fStack_74 + fStack_64) * (float)0x3f000000) & uVar20;
              local_158._0_4_ =
                   ~uVar19 & local_158._0_4_ |
                   (uint)((local_78 + local_68) * (float)0x3f000000) & uVar19;
              fStack_150 = (float)(~uVar21 & (uint)fStack_150 |
                                  (uint)((fStack_70 + fStack_60) * (float)0x3f000000) & uVar21);
              fStack_14c = (float)(~uVar22 & (uint)fStack_14c |
                                  (uint)((fStack_6c + fStack_5c) * (float)0x3f000000) & uVar22);
              local_148._4_4_ =
                   ~uVar20 & local_148._4_4_ |
                   uVar20 & (uint)((local_58._4_4_ + fStack_44) * (float)0x3f000000);
              local_148._0_4_ =
                   ~uVar19 & local_148._0_4_ |
                   uVar19 & (uint)(((float)local_58 + local_48) * (float)0x3f000000);
              fStack_140 = (float)(~uVar21 & (uint)fStack_140 |
                                  uVar21 & (uint)((fStack_50 + fStack_40) * (float)0x3f000000));
              fStack_13c = (float)(~uVar22 & (uint)fStack_13c |
                                  uVar22 & (uint)((fStack_4c + fStack_3c) * (float)0x3f000000));
            }
          }
        }
      }
LAB_013c8840:
      uVar19 = 9 >> ((char)uVar16 * '\x02' & 0x1fU) & 3;
      uVar16 = (ulong)uVar19;
      if (uVar19 != 0) goto LAB_013c88b0;
      plVar18 = (long *)*plVar18;
      if (plVar18 != (long *)0x0) {
        do {
          auVar62._8_8_ = uStack_a0;
          auVar62._0_8_ = plVar18;
          auVar5._8_8_ = uStack_a0;
          auVar5._0_8_ = plVar18;
          lVar15 = plVar18[3];
          lVar3 = plVar18[2];
          if (*(int *)(lVar3 + 0x20) < *(int *)(lVar15 + 0x20)) {
LAB_013c8970:
            uVar16 = 0;
            goto LAB_013c87b0;
          }
          if (*(int *)(lVar3 + 0x20) <= *(int *)(lVar15 + 0x20)) {
            if (*(int *)(lVar3 + 0x24) < *(int *)(lVar15 + 0x24)) goto LAB_013c8970;
            if (*(int *)(lVar3 + 0x24) <= *(int *)(lVar15 + 0x24)) {
              if ((*(int *)(lVar3 + 0x28) < *(int *)(lVar15 + 0x28)) ||
                 (*(int *)(lVar3 + 0x28) <= *(int *)(lVar15 + 0x28))) goto LAB_013c8970;
            }
          }
          uVar16 = 0;
          auVar62 = auVar5;
          if ((plVar18[5] & 0xfffffffffffffffcU) == 0) goto LAB_013c87b0;
          uVar16 = 1;
LAB_013c88b0:
          auVar9._8_8_ = uStack_a0;
          auVar9._0_8_ = plVar18;
          auVar8._8_8_ = uStack_a0;
          auVar8._0_8_ = plVar18;
          auVar7._8_8_ = uStack_a0;
          auVar7._0_8_ = plVar18;
          auVar6._8_8_ = uStack_a0;
          auVar6._0_8_ = plVar18;
          auVar62._8_8_ = uStack_a0;
          auVar62._0_8_ = plVar18;
          lVar14 = (long)(int)uVar16;
          lVar15 = plVar18[lVar14 + 2];
          lVar3 = plVar18[(ulong)(9 >> (char)uVar16 * '\x02' & 3) + 2];
          iVar12 = *(int *)(lVar15 + 0x20);
          iVar11 = *(int *)(lVar3 + 0x20);
          if (iVar12 < iVar11) goto LAB_013c87b0;
          if (iVar11 < iVar12) {
LAB_013c88f2:
            if ((plVar18[lVar14 + 5] & 0xfffffffffffffffcU) != 0) goto LAB_013c8840;
            if (iVar12 <= iVar11) goto LAB_013c8906;
          }
          else {
            if (*(int *)(lVar3 + 0x24) <= *(int *)(lVar15 + 0x24)) {
              if (*(int *)(lVar15 + 0x24) <= *(int *)(lVar3 + 0x24)) {
                if ((*(int *)(lVar15 + 0x28) < *(int *)(lVar3 + 0x28)) ||
                   (*(int *)(lVar15 + 0x28) <= *(int *)(lVar3 + 0x28))) goto LAB_013c8906;
              }
              goto LAB_013c88f2;
            }
LAB_013c8906:
            auVar62 = auVar6;
            if (*(int *)(lVar15 + 0x24) < *(int *)(lVar3 + 0x24)) goto LAB_013c87b0;
            if (*(int *)(lVar15 + 0x24) <= *(int *)(lVar3 + 0x24)) {
              auVar62 = auVar7;
              if ((*(int *)(lVar15 + 0x28) < *(int *)(lVar3 + 0x28)) ||
                 (auVar62 = auVar8, *(int *)(lVar15 + 0x28) <= *(int *)(lVar3 + 0x28)))
              goto LAB_013c87b0;
            }
          }
          auVar62 = auVar9;
          if ((plVar18[lVar14 + 5] & 0xfffffffffffffffcU) == 0) goto LAB_013c87b0;
          plVar18 = (long *)*plVar18;
          if (plVar18 == (long *)0x0) break;
        } while( true );
      }
    }
    local_138._0_4_ = local_198._0_4_;
    auVar59 = _local_168;
    _local_198 = auVar60;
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
    _local_198 = auVar59;
    if (*(int *)(this + 0x1e0) == 2) {
      if (*(int *)(this + 0x70) < 1) {
        _local_178 = ZEXT816(0);
        local_188 = (undefined1  [8])0x7f7fffee7f7fffee;
        local_138._0_4_ = 3.40282e+38;
        auVar59 = ZEXT416(0);
        _local_168 = _local_178;
      }
      else {
        lVar15 = 0;
        _local_168 = ZEXT816(0);
        _local_178 = ZEXT816(0);
        local_138 = auVar59;
        _local_188 = auVar59;
        _local_158 = auVar59;
        _local_148 = auVar59;
        do {
          while( true ) {
            pauVar13 = (undefined1 (*) [16])(lVar15 * 0x10 + *(long *)(this + 0x68));
            local_88 = *(float *)*pauVar13;
            fStack_84 = *(float *)(*pauVar13 + 4);
            fStack_80 = *(float *)(*pauVar13 + 8);
            fStack_7c = *(float *)(*pauVar13 + 0xc);
            _local_98 = *pauVar13;
            fVar24 = fStack_84 * *(float *)param_1 - *(float *)(param_1 + 4) * local_88;
            fVar27 = fStack_80 * *(float *)(param_1 + 4) - *(float *)(param_1 + 8) * fStack_84;
            fVar30 = local_88 * *(float *)(param_1 + 8) - *(float *)param_1 * fStack_80;
            fVar34 = fStack_7c * *(float *)(param_1 + 0xc) - *(float *)(param_1 + 0xc) * fStack_7c;
            fVar23 = fVar27 * fVar27;
            fVar26 = fVar30 * fVar30;
            fVar29 = fVar24 * fVar24;
            auVar39._0_4_ = fVar29 + fVar26 + fVar23;
            auVar39._4_4_ = fVar29 + fVar26 + fVar23;
            auVar39._8_4_ = fVar29 + fVar26 + fVar23;
            auVar39._12_4_ = fVar29 + fVar26 + fVar23;
            auVar59 = rsqrtps(auVar59,auVar39);
            fVar23 = auVar59._0_4_;
            fVar26 = auVar59._4_4_;
            fVar29 = auVar59._8_4_;
            fVar33 = auVar59._12_4_;
            uVar19 = -(uint)(0.0 - auVar39._0_4_ < 0.0);
            uVar20 = -(uint)(0.0 - auVar39._4_4_ < 0.0);
            uVar21 = -(uint)(0.0 - auVar39._8_4_ < 0.0);
            uVar22 = -(uint)(0.0 - auVar39._12_4_ < 0.0);
            auVar44._4_4_ = uVar20;
            auVar44._0_4_ = uVar19;
            auVar44._8_4_ = uVar21;
            auVar44._12_4_ = uVar22;
            iVar11 = movmskps((int)pauVar13,auVar44);
            auVar59._0_4_ = 3.0 - auVar39._0_4_ * fVar23 * fVar23;
            auVar59._4_4_ = 3.0 - auVar39._4_4_ * fVar26 * fVar26;
            auVar59._8_4_ = 3.0 - auVar39._8_4_ * fVar29 * fVar29;
            auVar59._12_4_ = 3.0 - auVar39._12_4_ * fVar33 * fVar33;
            local_a8 = CONCAT44((uint)((float)(~-(uint)(auVar39._4_4_ <= 0.0) &
                                              (uint)(fVar26 * 0.5 * auVar59._4_4_)) * fVar30) &
                                uVar20 | ~uVar20 & (uint)fVar30,
                                (uint)((float)(~-(uint)(auVar39._0_4_ <= 0.0) &
                                              (uint)(fVar23 * 0.5 * auVar59._0_4_)) * fVar27) &
                                uVar19 | ~uVar19 & (uint)fVar27);
            uStack_a0 = CONCAT44((uint)((float)(~-(uint)(auVar39._12_4_ <= 0.0) &
                                               (uint)(fVar33 * 0.5 * auVar59._12_4_)) * fVar34) &
                                 uVar22 | ~uVar22 & (uint)fVar34,
                                 (uint)((float)(~-(uint)(auVar39._8_4_ <= 0.0) &
                                               (uint)(fVar29 * 0.5 * auVar59._8_4_)) * fVar24) &
                                 uVar21 | ~uVar21 & (uint)fVar24);
            iVar12 = (int)lVar15;
            if (iVar11 == 0) break;
            local_88 = -local_88;
            fStack_84 = -fStack_84;
            fStack_80 = -fStack_80;
            fStack_7c = -fStack_7c;
            if (*(int *)(this + 0x80) == 0) {
              local_58 = (undefined8 *)0x0;
              iVar11 = *(int *)(this + 0x38);
              fStack_50 = 0.0;
              fStack_4c = -0.0;
              if (iVar11 < 1) {
                fStack_50 = 0.0;
              }
              else {
                hkArrayUtil::_reserve
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,iVar11,
                           0x10);
              }
              fStack_50 = (float)(iVar11 + (int)fStack_50);
              puVar10 = local_58;
              for (puVar2 = *(undefined8 **)(this + 0x30); puVar2 != (undefined8 *)0x0;
                  puVar2 = (undefined8 *)*puVar2) {
                uVar4 = puVar2[3];
                *puVar10 = puVar2[2];
                puVar10[1] = uVar4;
                puVar10 = puVar10 + 2;
              }
              hkGeometryProcessing::buildTransposedArray
                        ((hkArray *)&local_58,(hkArray *)(this + 0x78));
              fStack_50 = 0.0;
              if (-1 < (int)fStack_4c) {
                (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                          (&hkContainerHeapAllocator::s_alloc,local_58,(int)fStack_4c << 4);
              }
            }
            phVar17 = (hkArrayBase *)(this + 0x78);
            hkGeometryProcessing::getSupportingVertex
                      (phVar17,(hkVector4f *)local_98,(hkVector4f *)&local_78);
            if (*(int *)(this + 0x80) == 0) {
              local_58 = (undefined8 *)0x0;
              fStack_50 = 0.0;
              fStack_4c = -0.0;
              fetchWorldPositions<hkgpConvexHullImpl::PositionAsSource>(this,(hkArray *)&local_58);
              hkGeometryProcessing::buildTransposedArray((hkArray *)&local_58,(hkArray *)phVar17);
              fStack_50 = 0.0;
              if (-1 < (int)fStack_4c) {
                (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                          (&hkContainerHeapAllocator::s_alloc,local_58,(int)fStack_4c << 4);
              }
            }
            hkGeometryProcessing::getSupportingVertex
                      (phVar17,(hkVector4f *)&local_88,(hkVector4f *)&local_58);
            fVar34 = local_78 * (float)local_98._0_4_;
            fVar23 = fStack_74 * (float)local_98._4_4_;
            fVar26 = fStack_70 * fStack_90;
            fVar24 = (float)local_98._0_4_ * (float)local_58;
            fVar27 = (float)local_98._4_4_ * local_58._4_4_;
            fVar30 = fStack_90 * fStack_50;
            fVar33 = fVar23 + fVar34 + fVar26;
            fVar40 = fVar23 + fVar34 + fVar26;
            fVar42 = fVar23 + fVar34 + fVar26;
            fVar26 = fVar23 + fVar34 + fVar26;
            fVar34 = fVar27 + fVar24 + fVar30;
            fVar23 = fVar27 + fVar24 + fVar30;
            fVar29 = fVar27 + fVar24 + fVar30;
            fVar30 = fVar27 + fVar24 + fVar30;
            local_88 = (float)((uint)(float)local_a8 ^ 0x80000000);
            fStack_84 = (float)((uint)local_a8._4_4_ ^ 0x80000000);
            fStack_80 = (float)((uint)(float)uStack_a0 ^ 0x80000000);
            fStack_7c = (float)(uStack_a0._4_4_ ^ 0x80000000);
            fVar24 = fVar33 - fVar34;
            fVar27 = fVar40 - fVar23;
            fVar48 = fVar42 - fVar29;
            fVar50 = fVar26 - fVar30;
            if (*(int *)(this + 0x80) == 0) {
              local_58 = (undefined8 *)0x0;
              fStack_50 = 0.0;
              fStack_4c = -0.0;
              fetchWorldPositions<hkgpConvexHullImpl::PositionAsSource>(this,(hkArray *)&local_58);
              hkGeometryProcessing::buildTransposedArray((hkArray *)&local_58,(hkArray *)phVar17);
              fStack_50 = 0.0;
              if (-1 < (int)fStack_4c) {
                (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                          (&hkContainerHeapAllocator::s_alloc,local_58,(int)fStack_4c << 4);
              }
            }
            hkGeometryProcessing::getSupportingVertex
                      (phVar17,(hkVector4f *)&local_a8,(hkVector4f *)&local_78);
            if (*(int *)(this + 0x80) == 0) {
              local_58 = (undefined8 *)0x0;
              iVar11 = *(int *)(this + 0x38);
              fStack_50 = 0.0;
              fStack_4c = -0.0;
              if (iVar11 < 1) {
                fStack_50 = 0.0;
              }
              else {
                hkArrayUtil::_reserve
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                           (hkVector4f *)&local_58,iVar11,0x10);
              }
              fStack_50 = (float)(iVar11 + (int)fStack_50);
              puVar10 = local_58;
              for (puVar2 = *(undefined8 **)(this + 0x30); puVar2 != (undefined8 *)0x0;
                  puVar2 = (undefined8 *)*puVar2) {
                uVar4 = puVar2[3];
                *puVar10 = puVar2[2];
                puVar10[1] = uVar4;
                puVar10 = puVar10 + 2;
              }
              hkGeometryProcessing::buildTransposedArray((hkArray *)&local_58,(hkArray *)phVar17);
              fStack_50 = 0.0;
              if (-1 < (int)fStack_4c) {
                (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                          (&hkContainerHeapAllocator::s_alloc,local_58,(int)fStack_4c << 4);
              }
            }
            hkGeometryProcessing::getSupportingVertex
                      (phVar17,(hkVector4f *)&local_88,(hkVector4f *)&local_58);
            lVar15 = lVar15 + 1;
            fVar25 = local_78 * (float)local_a8;
            fVar28 = fStack_74 * local_a8._4_4_;
            fVar31 = fStack_70 * (float)uStack_a0;
            fVar35 = fVar31 + fVar28 + fVar25;
            fVar36 = fVar31 + fVar28 + fVar25;
            fVar37 = fVar31 + fVar28 + fVar25;
            fVar31 = fVar31 + fVar28 + fVar25;
            fVar25 = (float)local_58 * (float)local_a8;
            fVar28 = local_58._4_4_ * local_a8._4_4_;
            fVar32 = fStack_50 * (float)uStack_a0;
            fVar38 = fVar32 + fVar28 + fVar25;
            fVar41 = fVar32 + fVar28 + fVar25;
            fVar43 = fVar32 + fVar28 + fVar25;
            fVar32 = fVar32 + fVar28 + fVar25;
            fVar25 = fVar35 - fVar38;
            fVar28 = fVar36 - fVar41;
            fVar49 = fVar37 - fVar43;
            fVar51 = fVar31 - fVar32;
            fVar52 = fVar24 * fVar25;
            fVar56 = fVar27 * fVar28;
            fVar57 = fVar48 * fVar49;
            fVar58 = fVar50 * fVar51;
            uVar19 = -(uint)(fVar52 < (float)local_188._0_4_);
            uVar20 = -(uint)(fVar56 < (float)local_188._4_4_);
            uVar21 = -(uint)(fVar57 < fStack_180);
            uVar22 = -(uint)(fVar58 < fStack_17c);
            local_188._4_4_ = ~uVar20 & local_188._4_4_ | (uint)fVar56 & uVar20;
            local_188._0_4_ = ~uVar19 & local_188._0_4_ | (uint)fVar52 & uVar19;
            fStack_180 = (float)(~uVar21 & (uint)fStack_180 | (uint)fVar57 & uVar21);
            fStack_17c = (float)(~uVar22 & (uint)fStack_17c | (uint)fVar58 & uVar22);
            auVar53._0_4_ = ~uVar19 & local_168._0_4_;
            auVar53._4_4_ = ~uVar20 & local_168._4_4_;
            auVar53._8_4_ = ~uVar21 & (uint)fStack_160;
            auVar53._12_4_ = ~uVar22 & (uint)fStack_15c;
            auVar59._0_4_ = (float)(local_98._0_4_ & uVar19);
            auVar59._4_4_ = (float)(local_98._4_4_ & uVar20);
            auVar59._8_4_ = (float)((uint)fStack_90 & uVar21);
            auVar59._12_4_ = (float)((uint)fStack_8c & uVar22);
            _local_168 = auVar53 | auVar59;
            local_178._4_4_ = ~uVar20 & local_178._4_4_ | (uint)local_a8._4_4_ & uVar20;
            local_178._0_4_ = ~uVar19 & local_178._0_4_ | (uint)(float)local_a8 & uVar19;
            uStack_170._0_4_ =
                 (float)(~uVar21 & (uint)(float)uStack_170 | (uint)(float)uStack_a0 & uVar21);
            uStack_170._4_4_ = (float)(~uVar22 & (uint)uStack_170._4_4_ | uStack_a0._4_4_ & uVar22);
            local_198._4_4_ = ~uVar20 & local_198._4_4_ | (uint)fVar27 & uVar20;
            local_198._0_4_ = ~uVar19 & local_198._0_4_ | (uint)fVar24 & uVar19;
            fStack_190 = (float)(~uVar21 & (uint)fStack_190 | (uint)fVar48 & uVar21);
            fStack_18c = (float)(~uVar22 & (uint)fStack_18c | (uint)fVar50 & uVar22);
            local_138._4_4_ = ~uVar20 & local_138._4_4_ | (uint)fVar28 & uVar20;
            local_138._0_4_ = ~uVar19 & local_138._0_4_ | (uint)fVar25 & uVar19;
            local_138._8_4_ = ~uVar21 & local_138._8_4_ | (uint)fVar49 & uVar21;
            local_138._12_4_ = ~uVar22 & local_138._12_4_ | (uint)fVar51 & uVar22;
            local_158._4_4_ =
                 ~uVar20 & local_158._4_4_ | (uint)((fVar23 + fVar40) * (float)0x3f000000) & uVar20;
            local_158._0_4_ =
                 ~uVar19 & local_158._0_4_ | (uint)((fVar34 + fVar33) * (float)0x3f000000) & uVar19;
            fStack_150 = (float)(~uVar21 & (uint)fStack_150 |
                                (uint)((fVar29 + fVar42) * (float)0x3f000000) & uVar21);
            fStack_14c = (float)(~uVar22 & (uint)fStack_14c |
                                (uint)((fVar30 + fVar26) * (float)0x3f000000) & uVar22);
            local_148._4_4_ =
                 ~uVar20 & local_148._4_4_ | uVar20 & (uint)((fVar36 + fVar41) * (float)0x3f000000);
            local_148._0_4_ =
                 ~uVar19 & local_148._0_4_ | uVar19 & (uint)((fVar35 + fVar38) * (float)0x3f000000);
            fStack_140 = (float)(~uVar21 & (uint)fStack_140 |
                                uVar21 & (uint)((fVar37 + fVar43) * (float)0x3f000000));
            fStack_13c = (float)(~uVar22 & (uint)fStack_13c |
                                uVar22 & (uint)((fVar31 + fVar32) * (float)0x3f000000));
            if (*(int *)(this + 0x70) <= iVar12 + 1) goto LAB_013c848c;
          }
          lVar15 = lVar15 + 1;
        } while (iVar12 + 1 < *(int *)(this + 0x70));
LAB_013c848c:
        local_158._0_4_ = local_158._0_4_;
        local_158._4_4_ = local_158._4_4_;
        fStack_150 = fStack_150;
        fStack_14c = fStack_14c;
        auVar59 = _local_168;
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
      auVar59 = _local_168;
    }
  }
  fVar23 = (float)local_158._0_4_ * (float)local_168._0_4_ +
           (float)local_148._0_4_ * (float)local_178._0_4_;
  fVar26 = (float)local_158._4_4_ * (float)local_168._4_4_ +
           (float)local_148._4_4_ * (float)local_178._4_4_;
  fVar29 = fStack_150 * fStack_160 + fStack_140 * (float)uStack_170;
  fVar33 = fStack_14c * fStack_15c + fStack_13c * uStack_170._4_4_;
  *(float *)(param_3 + 0x30) = fVar23;
  *(float *)(param_3 + 0x34) = fVar26;
  *(float *)(param_3 + 0x38) = fVar29;
  *(float *)(param_3 + 0x3c) = fVar33;
  fVar24 = *(float *)param_1;
  fVar27 = *(float *)(param_1 + 4);
  fVar30 = *(float *)(param_1 + 8);
  fVar34 = *(float *)(param_1 + 0xc);
  *(undefined1 (*) [16])param_3 = auVar59;
  *(undefined1 (*) [8])(param_3 + 0x10) = local_178;
  *(undefined8 *)(param_3 + 0x18) = uStack_170;
  *(float *)(param_3 + 0x30) = fVar23 - fVar34 * fVar24;
  *(float *)(param_3 + 0x34) = fVar26 - fVar34 * fVar27;
  *(float *)(param_3 + 0x38) = fVar29 - fVar34 * fVar30;
  *(float *)(param_3 + 0x3c) = fVar33 - fVar34 * fVar34;
  uVar4 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_3 + 0x20) = *(undefined8 *)param_1;
  *(undefined8 *)(param_3 + 0x28) = uVar4;
  *(float *)param_2 = (float)local_198._0_4_ * (float)0x3f000000;
  *(float *)(param_2 + 4) = (float)local_138._0_4_ * (float)0x3f000000;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  return local_188;
}

