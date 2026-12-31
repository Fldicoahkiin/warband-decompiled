// hkgpConvexHullImpl::getOrientedBoundingBox(hkVector4f&, hkTransformf&) const  Linux 0x13ca150

/* hkgpConvexHullImpl::getOrientedBoundingBox(hkVector4f&, hkTransformf&) const */

void __thiscall
hkgpConvexHullImpl::getOrientedBoundingBox
          (hkgpConvexHullImpl *this,hkVector4f *param_1,hkTransformf *param_2)

{
  hkArrayBase *phVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  float fVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  undefined1 (*pauVar13) [16];
  undefined1 (*pauVar14) [16];
  ulong uVar15;
  long *plVar16;
  long lVar17;
  hkVector4f *phVar18;
  long lVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float extraout_XMM0_Db;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float extraout_XMM0_Dc;
  float fVar34;
  float extraout_XMM0_Dd;
  undefined1 extraout_var [12];
  float fVar35;
  float fVar36;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  undefined1 auVar37 [12];
  undefined1 auVar38 [16];
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar53;
  float fVar55;
  undefined1 auVar46 [12];
  float fVar51;
  float fVar52;
  float fVar54;
  float fVar56;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  float fVar57;
  undefined1 auVar58 [16];
  float fVar61;
  float fVar62;
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 local_1e8 [8];
  float fStack_1e0;
  float fStack_1dc;
  undefined1 local_1d8 [8];
  undefined8 uStack_1d0;
  undefined1 local_1c8 [8];
  undefined8 uStack_1c0;
  undefined1 local_1b8 [16];
  undefined1 local_1a8 [4];
  float fStack_1a4;
  undefined8 uStack_1a0;
  undefined1 local_198 [16];
  undefined1 local_188 [8];
  undefined8 uStack_180;
  float local_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 local_98 [8];
  float fStack_90;
  uint uStack_8c;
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
  
  if (*(int *)(this + 0x1e0) < 3) {
    getOrientedRectangle(this,(hkVector4f *)(this + 0x100),param_1,param_2);
  }
  else {
    if (this[0x1ee] == (hkgpConvexHullImpl)0x0) {
      FUN_013bc1d0(this + 0x1e8);
    }
    local_178 = 3.40282e+38;
    fStack_174 = 3.40282e+38;
    fStack_170 = 3.40282e+38;
    fStack_16c = 3.40282e+38;
    if (0 < *(int *)(this + 0x70)) {
      lVar17 = 0;
      phVar1 = (hkArrayBase *)(this + 0x78);
      fVar7 = 3.40282e+38;
      fVar10 = 3.40282e+38;
      do {
        while( true ) {
          phVar18 = (hkVector4f *)(*(long *)(this + 0x68) + lVar17 * 0x10);
          local_88 = (float)(*(uint *)phVar18 ^ 0x80000000);
          fStack_84 = (float)(*(uint *)(phVar18 + 4) ^ 0x80000000);
          fStack_80 = (float)(*(uint *)(phVar18 + 8) ^ 0x80000000);
          fStack_7c = (float)(*(uint *)(phVar18 + 0xc) ^ 0x80000000);
          if (*(int *)(this + 0x80) == 0) {
            local_58 = (undefined8 *)0x0;
            iVar4 = *(int *)(this + 0x38);
            fStack_50 = 0.0;
            fStack_4c = -0.0;
            if (iVar4 < 1) {
              fStack_50 = 0.0;
            }
            else {
              hkArrayUtil::_reserve
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,iVar4,
                         0x10);
            }
            fStack_50 = (float)(iVar4 + (int)fStack_50);
            puVar9 = local_58;
            for (puVar5 = *(undefined8 **)(this + 0x30); puVar5 != (undefined8 *)0x0;
                puVar5 = (undefined8 *)*puVar5) {
              uVar8 = puVar5[3];
              *puVar9 = puVar5[2];
              puVar9[1] = uVar8;
              puVar9 = puVar9 + 2;
            }
            hkGeometryProcessing::buildTransposedArray((hkArray *)&local_58,(hkArray *)phVar1);
            fStack_50 = 0.0;
            if (-1 < (int)fStack_4c) {
              (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                        (&hkContainerHeapAllocator::s_alloc,local_58,(int)fStack_4c << 4);
            }
          }
          hkGeometryProcessing::getSupportingVertex(phVar1,phVar18,(hkVector4f *)&local_78);
          if (*(int *)(this + 0x80) == 0) {
            local_58 = (undefined8 *)0x0;
            iVar4 = *(int *)(this + 0x38);
            fStack_50 = 0.0;
            fStack_4c = -0.0;
            if (iVar4 < 1) {
              fStack_50 = 0.0;
            }
            else {
              hkArrayUtil::_reserve
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,iVar4,
                         0x10);
            }
            fStack_50 = (float)(iVar4 + (int)fStack_50);
            puVar9 = local_58;
            for (puVar5 = *(undefined8 **)(this + 0x30); puVar5 != (undefined8 *)0x0;
                puVar5 = (undefined8 *)*puVar5) {
              uVar8 = puVar5[3];
              *puVar9 = puVar5[2];
              puVar9[1] = uVar8;
              puVar9 = puVar9 + 2;
            }
            hkGeometryProcessing::buildTransposedArray((hkArray *)&local_58,(hkArray *)phVar1);
            fStack_50 = 0.0;
            if (-1 < (int)fStack_4c) {
              (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                        (&hkContainerHeapAllocator::s_alloc,local_58,(int)fStack_4c << 4);
            }
          }
          hkGeometryProcessing::getSupportingVertex
                    (phVar1,(hkVector4f *)&local_88,(hkVector4f *)&local_58);
          fVar35 = local_78 * *(float *)phVar18;
          fVar39 = fStack_74 * *(float *)(phVar18 + 4);
          fVar41 = fStack_70 * *(float *)(phVar18 + 8);
          fVar24 = *(float *)phVar18 * (float)local_58;
          fVar27 = *(float *)(phVar18 + 4) * local_58._4_4_;
          fVar30 = *(float *)(phVar18 + 8) * fStack_50;
          fVar57 = (fVar41 + fVar39 + fVar35) - (fVar30 + fVar27 + fVar24);
          iVar4 = (int)lVar17;
          if (fVar57 < fVar7) break;
LAB_013ca29e:
          lVar17 = lVar17 + 1;
          if (*(int *)(this + 0x70) <= iVar4 + 1) goto LAB_013ca5cf;
        }
        pauVar14 = (undefined1 (*) [16])(lVar17 * 0x10 + *(long *)(this + 0x68));
        if (this[0x1ee] == (hkgpConvexHullImpl)0x0) {
          FUN_013bc1d0(this + 0x1e8);
        }
        if (*(int *)(this + 0x1e0) == 3) {
          auVar69 = hkgpAbstractMesh<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle,hkContainerHeapAllocator>
                    ::getEdgeIterator((hkgpAbstractMesh<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle,hkContainerHeapAllocator>
                                       *)(this + 0x18));
          local_a8 = auVar69._0_8_;
          uStack_1d0._0_4_ = 3.40282e+38;
          local_1d8 = (undefined1  [8])0x7f7fffee7f7fffee;
          uStack_1d0._4_4_ = 3.40282e+38;
          _local_1e8 = ZEXT816(0);
          uVar15 = auVar69._8_8_ & 0xffffffff;
          fVar25 = *(float *)*pauVar14;
          fVar28 = *(float *)(*pauVar14 + 4);
          fVar31 = *(float *)(*pauVar14 + 8);
          fVar34 = *(float *)(*pauVar14 + 0xc);
          _local_1c8 = _local_1e8;
          local_1b8 = _local_1d8;
          _local_1a8 = _local_1d8;
          local_198 = _local_1d8;
          _local_188 = _local_1d8;
LAB_013cae48:
          uStack_a0 = auVar69._8_8_;
          lVar19 = auVar69._0_8_;
          if (lVar19 != 0) {
            iVar12 = *(int *)((*(ulong *)(lVar19 + ((long)(int)uVar15 + 5) * 8) & 0xfffffffffffffffc
                              ) + 0x58);
            if (*(int *)(lVar19 + 0x58) != iVar12) {
              pfVar2 = (float *)(*(long *)(this + 0x68) + (long)iVar12 * 0x10);
              fVar44 = *pfVar2;
              fVar52 = pfVar2[1];
              fVar43 = pfVar2[2];
              pfVar3 = (float *)(*(long *)(this + 0x68) + (long)*(int *)(lVar19 + 0x58) * 0x10);
              fVar51 = *pfVar3;
              fVar54 = pfVar3[1];
              fVar56 = pfVar3[2];
              if ((fVar56 * fVar31 + fVar54 * fVar28 + fVar51 * fVar25) *
                  (fVar43 * fVar31 + fVar52 * fVar28 + fVar44 * fVar25) <= 0.0) {
                auVar70._0_4_ = fVar54 * fVar44;
                auVar70._4_4_ = fVar56 * fVar52;
                auVar70._8_4_ = fVar51 * fVar43;
                auVar70._12_4_ = pfVar3[3] * pfVar2[3];
                auVar46._0_4_ = fVar52 * fVar51 - auVar70._0_4_;
                auVar46._4_4_ = fVar43 * fVar54 - auVar70._4_4_;
                auVar46._8_4_ = fVar44 * fVar56 - auVar70._8_4_;
                uStack_8c = (uint)(pfVar2[3] * pfVar3[3] - auVar70._12_4_);
                local_98 = auVar46._4_8_;
                fStack_90 = auVar46._0_4_;
                fVar44 = auVar46._8_4_ * fVar25 - fVar28 * auVar46._4_4_;
                fVar28 = auVar46._0_4_ * fVar28 - fVar31 * auVar46._8_4_;
                fVar25 = auVar46._4_4_ * fVar31 - fVar25 * auVar46._0_4_;
                fVar31 = (float)uStack_8c * fVar34 - fVar34 * (float)uStack_8c;
                fVar34 = fVar28 * fVar28;
                fVar52 = fVar25 * fVar25;
                fVar43 = fVar44 * fVar44;
                auVar48._0_4_ = fVar43 + fVar52 + fVar34;
                auVar48._4_4_ = fVar43 + fVar52 + fVar34;
                auVar48._8_4_ = fVar43 + fVar52 + fVar34;
                auVar48._12_4_ = fVar43 + fVar52 + fVar34;
                auVar69 = rsqrtps(auVar70,auVar48);
                fVar34 = auVar69._0_4_;
                fVar52 = auVar69._4_4_;
                fVar43 = auVar69._8_4_;
                fVar51 = auVar69._12_4_;
                uVar20 = -(uint)(0.0 - auVar48._0_4_ < 0.0);
                uVar21 = -(uint)(0.0 - auVar48._4_4_ < 0.0);
                uVar22 = -(uint)(0.0 - auVar48._8_4_ < 0.0);
                uVar23 = -(uint)(0.0 - auVar48._12_4_ < 0.0);
                auVar59._4_4_ = uVar21;
                auVar59._0_4_ = uVar20;
                auVar59._8_4_ = uVar22;
                auVar59._12_4_ = uVar23;
                iVar12 = movmskps(0x1445b80,auVar59);
                local_88 = (float)((uint)((float)(~-(uint)(auVar48._0_4_ <= 0.0) &
                                                 (uint)(fVar34 * (float)0x3f000000 *
                                                       ((float)0x40400000 -
                                                       auVar48._0_4_ * fVar34 * fVar34))) * fVar28)
                                   & uVar20 | ~uVar20 & (uint)fVar28);
                fStack_84 = (float)((uint)((float)(~-(uint)(auVar48._4_4_ <= 0.0) &
                                                  (uint)(fVar52 * (float)0x3f000000 *
                                                        ((float)0x40400000 -
                                                        auVar48._4_4_ * fVar52 * fVar52))) * fVar25)
                                    & uVar21 | ~uVar21 & (uint)fVar25);
                fStack_80 = (float)((uint)((float)(~-(uint)(auVar48._8_4_ <= 0.0) &
                                                  (uint)(fVar43 * (float)0x3f000000 *
                                                        ((float)0x40400000 -
                                                        auVar48._8_4_ * fVar43 * fVar43))) * fVar44)
                                    & uVar22 | ~uVar22 & (uint)fVar44);
                fStack_7c = (float)((uint)((float)(~-(uint)(auVar48._12_4_ <= 0.0) &
                                                  (uint)(fVar51 * (float)0x3f000000 *
                                                        ((float)0x40400000 -
                                                        auVar48._12_4_ * fVar51 * fVar51))) * fVar31
                                          ) & uVar23 | ~uVar23 & (uint)fVar31);
                if (iVar12 != 0) {
                  auVar69 = *pauVar14;
                  auVar37._0_4_ = auVar69._4_4_ * local_88 - fStack_84 * auVar69._0_4_;
                  auVar37._4_4_ = auVar69._8_4_ * fStack_84 - fStack_80 * auVar69._4_4_;
                  auVar37._8_4_ = auVar69._0_4_ * fStack_80 - local_88 * auVar69._8_4_;
                  uStack_8c = (uint)(auVar69._12_4_ * fStack_7c - fStack_7c * auVar69._12_4_);
                  local_98 = auVar37._4_8_;
                  fStack_90 = auVar37._0_4_;
                  uVar20 = hkVector4f::
                           normalizeIfNotZero<3,(hkMathAccuracyMode)1,(hkMathNegSqrtMode)1>
                                     ((hkVector4f *)local_98);
                  if (uVar20 != 0) {
                    fVar25 = getSpan(this,(hkVector4f *)&local_88,(hkSimdFloat32 *)&local_78,
                                     (hkSimdFloat32 *)&local_68);
                    fVar28 = getSpan(this,(hkVector4f *)local_98,(hkSimdFloat32 *)&local_58,
                                     (hkSimdFloat32 *)&local_48);
                    fVar31 = extraout_XMM0_Db * extraout_var._0_4_;
                    fVar34 = extraout_XMM0_Dc * extraout_var._4_4_;
                    fVar44 = extraout_XMM0_Dd * extraout_var._8_4_;
                    uVar20 = -(uint)(fVar25 * fVar28 < (float)local_1d8._0_4_);
                    uVar21 = -(uint)(fVar31 < (float)local_1d8._4_4_);
                    uVar22 = -(uint)(fVar34 < (float)uStack_1d0);
                    uVar23 = -(uint)(fVar44 < uStack_1d0._4_4_);
                    local_1d8._4_4_ = ~uVar21 & local_1d8._4_4_ | (uint)fVar31 & uVar21;
                    local_1d8._0_4_ = ~uVar20 & local_1d8._0_4_ | (uint)(fVar25 * fVar28) & uVar20;
                    uStack_1d0._0_4_ =
                         (float)(~uVar22 & (uint)(float)uStack_1d0 | (uint)fVar34 & uVar22);
                    uStack_1d0._4_4_ =
                         (float)(~uVar23 & (uint)uStack_1d0._4_4_ | (uint)fVar44 & uVar23);
                    auVar49._0_4_ = (uint)fVar25 & uVar20;
                    auVar49._4_4_ = (uint)extraout_XMM0_Db & uVar21;
                    auVar49._8_4_ = (uint)extraout_XMM0_Dc & uVar22;
                    auVar49._12_4_ = (uint)extraout_XMM0_Dd & uVar23;
                    local_1c8._4_4_ = ~uVar21 & local_1c8._4_4_ | (uint)fStack_84 & uVar21;
                    local_1c8._0_4_ = ~uVar20 & local_1c8._0_4_ | (uint)local_88 & uVar20;
                    uStack_1c0._0_4_ =
                         (float)(~uVar22 & (uint)(float)uStack_1c0 | (uint)fStack_80 & uVar22);
                    uStack_1c0._4_4_ =
                         (float)(~uVar23 & (uint)uStack_1c0._4_4_ | (uint)fStack_7c & uVar23);
                    local_1e8._4_4_ = ~uVar21 & local_1e8._4_4_ | local_98._4_4_ & uVar21;
                    local_1e8._0_4_ = ~uVar20 & local_1e8._0_4_ | local_98._0_4_ & uVar20;
                    fStack_1e0 = (float)(~uVar22 & (uint)fStack_1e0 | (uint)fStack_90 & uVar22);
                    fStack_1dc = (float)(~uVar23 & (uint)fStack_1dc | uStack_8c & uVar23);
                    auVar60._0_4_ = ~uVar20 & local_1b8._0_4_;
                    auVar60._4_4_ = ~uVar21 & local_1b8._4_4_;
                    auVar60._8_4_ = ~uVar22 & local_1b8._8_4_;
                    auVar60._12_4_ = ~uVar23 & local_1b8._12_4_;
                    local_1b8 = auVar60 | auVar49;
                    local_198._4_4_ = ~uVar21 & local_198._4_4_ | (uint)extraout_var._0_4_ & uVar21;
                    local_198._0_4_ = ~uVar20 & local_198._0_4_ | (uint)fVar28 & uVar20;
                    local_198._8_4_ = ~uVar22 & local_198._8_4_ | (uint)extraout_var._4_4_ & uVar22;
                    local_198._12_4_ =
                         ~uVar23 & local_198._12_4_ | (uint)extraout_var._8_4_ & uVar23;
                    local_188._4_4_ =
                         ~uVar21 & local_188._4_4_ | (uint)((fStack_74 + fStack_64) * 0.5) & uVar21;
                    local_188._0_4_ =
                         ~uVar20 & local_188._0_4_ | (uint)((local_78 + local_68) * 0.5) & uVar20;
                    uStack_180._0_4_ =
                         (float)(~uVar22 & (uint)(float)uStack_180 |
                                (uint)((fStack_70 + fStack_60) * 0.5) & uVar22);
                    uStack_180._4_4_ =
                         (float)(~uVar23 & (uint)uStack_180._4_4_ |
                                (uint)((fStack_6c + fStack_5c) * 0.5) & uVar23);
                    auVar50._0_4_ = ~uVar20 & (uint)local_1a8;
                    auVar50._4_4_ = ~uVar21 & (uint)fStack_1a4;
                    auVar50._8_4_ = ~uVar22 & (uint)(float)uStack_1a0;
                    auVar50._12_4_ = ~uVar23 & (uint)uStack_1a0._4_4_;
                    auVar38._0_4_ = uVar20 & (uint)(((float)local_58 + local_48) * 0.5);
                    auVar38._4_4_ = uVar21 & (uint)((local_58._4_4_ + fStack_44) * 0.5);
                    auVar38._8_4_ = uVar22 & (uint)((fStack_50 + fStack_40) * 0.5);
                    auVar38._12_4_ = uVar23 & (uint)((fStack_4c + fStack_3c) * 0.5);
                    _local_1a8 = auVar50 | auVar38;
                  }
                }
                auVar69._8_8_ = uStack_a0;
                auVar69._0_8_ = lVar19;
                fVar25 = *(float *)*pauVar14;
                fVar28 = *(float *)(*pauVar14 + 4);
                fVar31 = *(float *)(*pauVar14 + 8);
                fVar34 = *(float *)(*pauVar14 + 0xc);
              }
            }
LAB_013caee0:
            do {
              uStack_a0 = auVar69._8_8_;
              plVar16 = auVar69._0_8_;
              uVar20 = 9 >> ((char)uVar15 * '\x02' & 0x1fU) & 3;
              uVar15 = (ulong)uVar20;
              if (uVar20 != 0) {
                lVar19 = plVar16[(long)(int)uVar20 + 2];
                lVar6 = plVar16[(ulong)(9 >> (char)uVar20 * '\x02' & 3) + 2];
                iVar12 = *(int *)(lVar19 + 0x20);
                iVar11 = *(int *)(lVar6 + 0x20);
                if (iVar12 < iVar11) break;
                if (iVar11 < iVar12) {
LAB_013caf8c:
                  if ((plVar16[(long)(int)uVar20 + 5] & 0xfffffffffffffffcU) != 0)
                  goto LAB_013caee0;
                  if (iVar12 <= iVar11) goto LAB_013cafa0;
                }
                else {
                  if (*(int *)(lVar6 + 0x24) <= *(int *)(lVar19 + 0x24)) {
                    if (*(int *)(lVar19 + 0x24) <= *(int *)(lVar6 + 0x24)) {
                      if ((*(int *)(lVar19 + 0x28) < *(int *)(lVar6 + 0x28)) ||
                         (*(int *)(lVar19 + 0x28) <= *(int *)(lVar6 + 0x28))) goto LAB_013cafa0;
                    }
                    goto LAB_013caf8c;
                  }
LAB_013cafa0:
                  if (*(int *)(lVar19 + 0x24) < *(int *)(lVar6 + 0x24)) break;
                  if (*(int *)(lVar19 + 0x24) <= *(int *)(lVar6 + 0x24)) {
                    if ((*(int *)(lVar19 + 0x28) < *(int *)(lVar6 + 0x28)) ||
                       (*(int *)(lVar19 + 0x28) <= *(int *)(lVar6 + 0x28))) break;
                  }
                }
                if ((plVar16[(long)(int)uVar20 + 5] & 0xfffffffffffffffcU) == 0) goto LAB_013cae48;
              }
              plVar16 = (long *)*plVar16;
              auVar69._8_8_ = uStack_a0;
              auVar69._0_8_ = plVar16;
              if (plVar16 == (long *)0x0) goto LAB_013ca9f9;
              lVar19 = plVar16[3];
              lVar6 = plVar16[2];
              if (*(int *)(lVar6 + 0x20) < *(int *)(lVar19 + 0x20)) {
LAB_013cafd0:
                uVar15 = 0;
                goto LAB_013cae48;
              }
              if (*(int *)(lVar6 + 0x20) <= *(int *)(lVar19 + 0x20)) {
                if (*(int *)(lVar6 + 0x24) < *(int *)(lVar19 + 0x24)) goto LAB_013cafd0;
                if (*(int *)(lVar6 + 0x24) <= *(int *)(lVar19 + 0x24)) {
                  if ((*(int *)(lVar6 + 0x28) < *(int *)(lVar19 + 0x28)) ||
                     (*(int *)(lVar6 + 0x28) <= *(int *)(lVar19 + 0x28))) goto LAB_013cafd0;
                }
              }
              uVar15 = 0;
            } while ((plVar16[5] & 0xfffffffffffffffcU) != 0);
            auVar69._8_8_ = uStack_a0;
            auVar69._0_8_ = plVar16;
            goto LAB_013cae48;
          }
LAB_013ca9f9:
          fVar44 = (float)uStack_1a0;
          fVar52 = uStack_1a0._4_4_;
          fVar43 = (float)local_188._0_4_;
          fVar51 = (float)local_188._4_4_;
          fVar54 = (float)uStack_180;
          fVar56 = uStack_180._4_4_;
        }
        else {
          fVar44 = fStack_170;
          fVar52 = fStack_16c;
          fVar43 = local_178;
          fVar51 = fStack_174;
          fVar54 = fStack_170;
          fVar56 = fStack_16c;
          if (*(int *)(this + 0x1e0) == 2) {
            if (0 < *(int *)(this + 0x70)) {
              lVar19 = 0;
              _local_1e8 = ZEXT816(0);
              _local_1c8 = ZEXT816(0);
              uStack_1a0 = 0x7f7fffee7f7fffee;
              _local_1a8 = 0x7f7fffee7f7fffee;
              uStack_180 = 0x7f7fffee7f7fffee;
              local_188 = (undefined1  [8])0x7f7fffee7f7fffee;
              local_198._8_8_ = 0x7f7fffee7f7fffee;
              local_198._0_8_ = 0x7f7fffee7f7fffee;
              local_1b8._8_8_ = 0x7f7fffee7f7fffee;
              local_1b8._0_8_ = 0x7f7fffee7f7fffee;
              uStack_1d0 = 0x7f7fffee7f7fffee;
              local_1d8 = (undefined1  [8])0x7f7fffee7f7fffee;
              do {
                while( true ) {
                  pauVar13 = (undefined1 (*) [16])(lVar19 * 0x10 + *(long *)(this + 0x68));
                  local_88 = *(float *)*pauVar13;
                  fStack_84 = *(float *)(*pauVar13 + 4);
                  fStack_80 = *(float *)(*pauVar13 + 8);
                  fStack_7c = *(float *)(*pauVar13 + 0xc);
                  _local_98 = *pauVar13;
                  fVar25 = fStack_84 * *(float *)*pauVar14 - *(float *)(*pauVar14 + 4) * local_88;
                  fVar28 = fStack_80 * *(float *)(*pauVar14 + 4) -
                           *(float *)(*pauVar14 + 8) * fStack_84;
                  fVar31 = local_88 * *(float *)(*pauVar14 + 8) - *(float *)*pauVar14 * fStack_80;
                  fVar34 = fStack_7c * *(float *)(*pauVar14 + 0xc) -
                           *(float *)(*pauVar14 + 0xc) * fStack_7c;
                  fVar44 = fVar28 * fVar28;
                  fVar52 = fVar31 * fVar31;
                  fVar43 = fVar25 * fVar25;
                  auVar47._0_4_ = fVar43 + fVar52 + fVar44;
                  auVar47._4_4_ = fVar43 + fVar52 + fVar44;
                  auVar47._8_4_ = fVar43 + fVar52 + fVar44;
                  auVar47._12_4_ = fVar43 + fVar52 + fVar44;
                  uVar20 = -(uint)(0.0 - auVar47._0_4_ < 0.0);
                  uVar21 = -(uint)(0.0 - auVar47._4_4_ < 0.0);
                  uVar22 = -(uint)(0.0 - auVar47._8_4_ < 0.0);
                  uVar23 = -(uint)(0.0 - auVar47._12_4_ < 0.0);
                  auVar58._4_4_ = uVar21;
                  auVar58._0_4_ = uVar20;
                  auVar58._8_4_ = uVar22;
                  auVar58._12_4_ = uVar23;
                  auVar69 = rsqrtps(ZEXT816(0),auVar47);
                  iVar11 = movmskps((int)pauVar13,auVar58);
                  fVar44 = auVar69._0_4_;
                  fVar52 = auVar69._4_4_;
                  fVar43 = auVar69._8_4_;
                  fVar51 = auVar69._12_4_;
                  local_a8 = CONCAT44((uint)((float)(~-(uint)(auVar47._4_4_ <= 0.0) &
                                                    (uint)(fVar52 * 0.5 *
                                                          (3.0 - auVar47._4_4_ * fVar52 * fVar52)))
                                            * fVar31) & uVar21 | ~uVar21 & (uint)fVar31,
                                      (uint)((float)(~-(uint)(auVar47._0_4_ <= 0.0) &
                                                    (uint)(fVar44 * 0.5 *
                                                          (3.0 - auVar47._0_4_ * fVar44 * fVar44)))
                                            * fVar28) & uVar20 | ~uVar20 & (uint)fVar28);
                  uStack_a0 = CONCAT44((uint)((float)(~-(uint)(auVar47._12_4_ <= 0.0) &
                                                     (uint)(fVar51 * 0.5 *
                                                           (3.0 - auVar47._12_4_ * fVar51 * fVar51))
                                                     ) * fVar34) & uVar23 | ~uVar23 & (uint)fVar34,
                                       (uint)((float)(~-(uint)(auVar47._8_4_ <= 0.0) &
                                                     (uint)(fVar43 * 0.5 *
                                                           (3.0 - auVar47._8_4_ * fVar43 * fVar43)))
                                             * fVar25) & uVar22 | ~uVar22 & (uint)fVar25);
                  iVar12 = (int)lVar19;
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
                                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,
                                 iVar11,0x10);
                    }
                    fStack_50 = (float)(iVar11 + (int)fStack_50);
                    puVar9 = local_58;
                    for (puVar5 = *(undefined8 **)(this + 0x30); puVar5 != (undefined8 *)0x0;
                        puVar5 = (undefined8 *)*puVar5) {
                      uVar8 = puVar5[3];
                      *puVar9 = puVar5[2];
                      puVar9[1] = uVar8;
                      puVar9 = puVar9 + 2;
                    }
                    hkGeometryProcessing::buildTransposedArray
                              ((hkArray *)&local_58,(hkArray *)phVar1);
                    fStack_50 = 0.0;
                    if (-1 < (int)fStack_4c) {
                      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                                (&hkContainerHeapAllocator::s_alloc,local_58,(int)fStack_4c << 4);
                    }
                  }
                  hkGeometryProcessing::getSupportingVertex
                            (phVar1,(hkVector4f *)local_98,(hkVector4f *)&local_78);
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
                                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,
                                 iVar11,0x10);
                    }
                    fStack_50 = (float)(iVar11 + (int)fStack_50);
                    puVar9 = local_58;
                    for (puVar5 = *(undefined8 **)(this + 0x30); puVar5 != (undefined8 *)0x0;
                        puVar5 = (undefined8 *)*puVar5) {
                      uVar8 = puVar5[3];
                      *puVar9 = puVar5[2];
                      puVar9[1] = uVar8;
                      puVar9 = puVar9 + 2;
                    }
                    hkGeometryProcessing::buildTransposedArray
                              ((hkArray *)&local_58,(hkArray *)phVar1);
                    fStack_50 = 0.0;
                    if (-1 < (int)fStack_4c) {
                      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                                (&hkContainerHeapAllocator::s_alloc,local_58,(int)fStack_4c << 4);
                    }
                  }
                  hkGeometryProcessing::getSupportingVertex
                            (phVar1,(hkVector4f *)&local_88,(hkVector4f *)&local_58);
                  fVar34 = local_78 * (float)local_98._0_4_;
                  fVar44 = fStack_74 * (float)local_98._4_4_;
                  fVar52 = fStack_70 * fStack_90;
                  fVar25 = (float)local_98._0_4_ * (float)local_58;
                  fVar28 = (float)local_98._4_4_ * local_58._4_4_;
                  fVar31 = fStack_90 * fStack_50;
                  fVar51 = fVar44 + fVar34 + fVar52;
                  fVar54 = fVar44 + fVar34 + fVar52;
                  fVar56 = fVar44 + fVar34 + fVar52;
                  fVar52 = fVar44 + fVar34 + fVar52;
                  fVar34 = fVar28 + fVar25 + fVar31;
                  fVar44 = fVar28 + fVar25 + fVar31;
                  fVar43 = fVar28 + fVar25 + fVar31;
                  fVar31 = fVar28 + fVar25 + fVar31;
                  local_88 = (float)((uint)(float)local_a8 ^ 0x80000000);
                  fStack_84 = (float)((uint)local_a8._4_4_ ^ 0x80000000);
                  fStack_80 = (float)((uint)(float)uStack_a0 ^ 0x80000000);
                  fStack_7c = (float)(uStack_a0._4_4_ ^ 0x80000000);
                  fVar25 = fVar51 - fVar34;
                  fVar28 = fVar54 - fVar44;
                  fVar65 = fVar56 - fVar43;
                  fVar67 = fVar52 - fVar31;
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
                                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,
                                 iVar11,0x10);
                    }
                    fStack_50 = (float)(iVar11 + (int)fStack_50);
                    puVar9 = local_58;
                    for (puVar5 = *(undefined8 **)(this + 0x30); puVar5 != (undefined8 *)0x0;
                        puVar5 = (undefined8 *)*puVar5) {
                      uVar8 = puVar5[3];
                      *puVar9 = puVar5[2];
                      puVar9[1] = uVar8;
                      puVar9 = puVar9 + 2;
                    }
                    hkGeometryProcessing::buildTransposedArray
                              ((hkArray *)&local_58,(hkArray *)phVar1);
                    fStack_50 = 0.0;
                    if (-1 < (int)fStack_4c) {
                      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                                (&hkContainerHeapAllocator::s_alloc,local_58,(int)fStack_4c << 4);
                    }
                  }
                  hkGeometryProcessing::getSupportingVertex
                            (phVar1,(hkVector4f *)&local_a8,(hkVector4f *)&local_78);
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
                                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,
                                 iVar11,0x10);
                    }
                    fStack_50 = (float)(iVar11 + (int)fStack_50);
                    puVar9 = local_58;
                    for (puVar5 = *(undefined8 **)(this + 0x30); puVar5 != (undefined8 *)0x0;
                        puVar5 = (undefined8 *)*puVar5) {
                      uVar8 = puVar5[3];
                      *puVar9 = puVar5[2];
                      puVar9[1] = uVar8;
                      puVar9 = puVar9 + 2;
                    }
                    hkGeometryProcessing::buildTransposedArray
                              ((hkArray *)&local_58,(hkArray *)phVar1);
                    fStack_50 = 0.0;
                    if (-1 < (int)fStack_4c) {
                      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                                (&hkContainerHeapAllocator::s_alloc,local_58,(int)fStack_4c << 4);
                    }
                  }
                  hkGeometryProcessing::getSupportingVertex
                            (phVar1,(hkVector4f *)&local_88,(hkVector4f *)&local_58);
                  lVar19 = lVar19 + 1;
                  fVar26 = local_78 * (float)local_a8;
                  fVar29 = fStack_74 * local_a8._4_4_;
                  fVar32 = fStack_70 * (float)uStack_a0;
                  fVar36 = fVar32 + fVar29 + fVar26;
                  fVar40 = fVar32 + fVar29 + fVar26;
                  fVar42 = fVar32 + fVar29 + fVar26;
                  fVar32 = fVar32 + fVar29 + fVar26;
                  fVar26 = (float)local_58 * (float)local_a8;
                  fVar29 = local_58._4_4_ * local_a8._4_4_;
                  fVar33 = fStack_50 * (float)uStack_a0;
                  fVar45 = fVar33 + fVar29 + fVar26;
                  fVar53 = fVar33 + fVar29 + fVar26;
                  fVar55 = fVar33 + fVar29 + fVar26;
                  fVar33 = fVar33 + fVar29 + fVar26;
                  fVar26 = fVar36 - fVar45;
                  fVar29 = fVar40 - fVar53;
                  fVar61 = fVar42 - fVar55;
                  fVar62 = fVar32 - fVar33;
                  fVar63 = fVar25 * fVar26;
                  fVar64 = fVar28 * fVar29;
                  fVar66 = fVar65 * fVar61;
                  fVar68 = fVar67 * fVar62;
                  uVar20 = -(uint)(fVar63 < (float)local_1d8._0_4_);
                  uVar21 = -(uint)(fVar64 < (float)local_1d8._4_4_);
                  uVar22 = -(uint)(fVar66 < (float)uStack_1d0);
                  uVar23 = -(uint)(fVar68 < uStack_1d0._4_4_);
                  local_1d8._4_4_ = ~uVar21 & local_1d8._4_4_ | (uint)fVar64 & uVar21;
                  local_1d8._0_4_ = ~uVar20 & local_1d8._0_4_ | (uint)fVar63 & uVar20;
                  uStack_1d0._0_4_ =
                       (float)(~uVar22 & (uint)(float)uStack_1d0 | (uint)fVar66 & uVar22);
                  uStack_1d0._4_4_ =
                       (float)(~uVar23 & (uint)uStack_1d0._4_4_ | (uint)fVar68 & uVar23);
                  local_1c8._4_4_ = ~uVar21 & local_1c8._4_4_ | local_98._4_4_ & uVar21;
                  local_1c8._0_4_ = ~uVar20 & local_1c8._0_4_ | local_98._0_4_ & uVar20;
                  uStack_1c0._0_4_ =
                       (float)(~uVar22 & (uint)(float)uStack_1c0 | (uint)fStack_90 & uVar22);
                  uStack_1c0._4_4_ = (float)(~uVar23 & (uint)uStack_1c0._4_4_ | uStack_8c & uVar23);
                  local_1e8._4_4_ = ~uVar21 & local_1e8._4_4_ | (uint)local_a8._4_4_ & uVar21;
                  local_1e8._0_4_ = ~uVar20 & local_1e8._0_4_ | (uint)(float)local_a8 & uVar20;
                  fStack_1e0 = (float)(~uVar22 & (uint)fStack_1e0 | (uint)(float)uStack_a0 & uVar22)
                  ;
                  fStack_1dc = (float)(~uVar23 & (uint)fStack_1dc | uStack_a0._4_4_ & uVar23);
                  local_1b8._4_4_ = ~uVar21 & local_1b8._4_4_ | (uint)fVar28 & uVar21;
                  local_1b8._0_4_ = ~uVar20 & local_1b8._0_4_ | (uint)fVar25 & uVar20;
                  local_1b8._8_4_ = ~uVar22 & local_1b8._8_4_ | (uint)fVar65 & uVar22;
                  local_1b8._12_4_ = ~uVar23 & local_1b8._12_4_ | (uint)fVar67 & uVar23;
                  local_198._4_4_ = ~uVar21 & local_198._4_4_ | (uint)fVar29 & uVar21;
                  local_198._0_4_ = ~uVar20 & local_198._0_4_ | (uint)fVar26 & uVar20;
                  local_198._8_4_ = ~uVar22 & local_198._8_4_ | (uint)fVar61 & uVar22;
                  local_198._12_4_ = ~uVar23 & local_198._12_4_ | (uint)fVar62 & uVar23;
                  local_188._4_4_ =
                       ~uVar21 & local_188._4_4_ | (uint)((fVar44 + fVar54) * 0.5) & uVar21;
                  local_188._0_4_ =
                       ~uVar20 & local_188._0_4_ | (uint)((fVar34 + fVar51) * 0.5) & uVar20;
                  uStack_180._0_4_ =
                       (float)(~uVar22 & (uint)(float)uStack_180 |
                              (uint)((fVar43 + fVar56) * 0.5) & uVar22);
                  uStack_180._4_4_ =
                       (float)(~uVar23 & (uint)uStack_180._4_4_ |
                              (uint)((fVar31 + fVar52) * 0.5) & uVar23);
                  fStack_1a4 = (float)(~uVar21 & (uint)fStack_1a4 |
                                      uVar21 & (uint)((fVar40 + fVar53) * 0.5));
                  local_1a8 = (undefined1  [4])
                              (~uVar20 & (uint)local_1a8 | uVar20 & (uint)((fVar36 + fVar45) * 0.5))
                  ;
                  uStack_1a0._0_4_ =
                       (float)(~uVar22 & (uint)(float)uStack_1a0 |
                              uVar22 & (uint)((fVar42 + fVar55) * 0.5));
                  uStack_1a0._4_4_ =
                       (float)(~uVar23 & (uint)uStack_1a0._4_4_ |
                              uVar23 & (uint)((fVar32 + fVar33) * 0.5));
                  if (*(int *)(this + 0x70) <= iVar12 + 1) goto LAB_013ca9ee;
                }
                lVar19 = lVar19 + 1;
              } while (iVar12 + 1 < *(int *)(this + 0x70));
LAB_013ca9ee:
              fVar25 = *(float *)*pauVar14;
              fVar28 = *(float *)(*pauVar14 + 4);
              fVar31 = *(float *)(*pauVar14 + 8);
              fVar34 = *(float *)(*pauVar14 + 0xc);
              goto LAB_013ca9f9;
            }
            _local_1e8 = ZEXT816(0);
            fVar25 = *(float *)*pauVar14;
            fVar28 = *(float *)(*pauVar14 + 4);
            fVar31 = *(float *)(*pauVar14 + 8);
            fVar34 = *(float *)(*pauVar14 + 0xc);
            _local_1c8 = ZEXT816(0);
            local_1d8._0_4_ = 3.40282e+38;
            local_198._0_4_ = 3.40282e+38;
            local_1b8._0_4_ = 3.40282e+38;
            local_1a8 = (undefined1  [4])local_178;
            fStack_1a4 = fStack_174;
          }
          else {
            _local_1e8 = ZEXT816(0);
            _local_1c8 = ZEXT816(0);
            fVar25 = *(float *)*pauVar14;
            fVar28 = *(float *)(*pauVar14 + 4);
            fVar31 = *(float *)(*pauVar14 + 8);
            fVar34 = *(float *)(*pauVar14 + 0xc);
            local_1d8._0_4_ = 3.40282e+38;
            local_198._0_4_ = 3.40282e+38;
            local_1b8._0_4_ = 3.40282e+38;
            local_1a8 = (undefined1  [4])0x7f7fffee;
            fStack_1a4 = 3.40282e+38;
          }
        }
        fVar43 = fVar43 * (float)local_1c8._0_4_;
        fVar51 = fVar51 * (float)local_1c8._4_4_;
        fVar54 = fVar54 * (float)uStack_1c0;
        fVar56 = fVar56 * uStack_1c0._4_4_;
        if (fVar10 <= (float)local_1d8._0_4_ * fVar57) goto LAB_013ca29e;
        lVar17 = lVar17 + 1;
        *(float *)param_1 = (float)local_1b8._0_4_ * 0.5;
        *(float *)(param_1 + 4) = (float)local_198._0_4_ * 0.5;
        *(float *)(param_1 + 8) = (fVar41 + fVar39 + fVar35) - (fVar30 + fVar27 + fVar24);
        *(undefined4 *)(param_1 + 0xc) = 0;
        *(undefined4 *)(param_2 + 0x10) = local_1e8._0_4_;
        *(undefined4 *)(param_2 + 0x14) = local_1e8._4_4_;
        *(float *)(param_2 + 0x18) = fStack_1e0;
        *(float *)(param_2 + 0x1c) = fStack_1dc;
        *(undefined1 (*) [8])param_2 = local_1c8;
        *(undefined8 *)(param_2 + 8) = uStack_1c0;
        *(float *)(param_2 + 0x20) = fVar25;
        *(float *)(param_2 + 0x24) = fVar28;
        *(float *)(param_2 + 0x28) = fVar31;
        *(float *)(param_2 + 0x2c) = fVar34;
        *(float *)(param_2 + 0x30) =
             (fVar43 + (float)local_1a8 * (float)local_1e8._0_4_) - fVar34 * fVar25;
        *(float *)(param_2 + 0x34) =
             (fVar51 + fStack_1a4 * (float)local_1e8._4_4_) - fVar34 * fVar28;
        *(float *)(param_2 + 0x38) = (fVar54 + fVar44 * fStack_1e0) - fVar34 * fVar31;
        *(float *)(param_2 + 0x3c) = (fVar56 + fVar52 * fStack_1dc) - fVar34 * fVar34;
        fVar7 = fVar57;
        fVar10 = (float)local_1d8._0_4_ * fVar57;
      } while (iVar4 + 1 < *(int *)(this + 0x70));
    }
LAB_013ca5cf:
    fVar7 = *(float *)(param_1 + 8);
    *(undefined4 *)param_1 = *(undefined4 *)param_1;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
    *(float *)(param_1 + 8) = fVar7 * 0.5;
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(float *)(param_2 + 0x30) =
         (0.0 - fVar7 * 0.5) * *(float *)(param_2 + 0x20) + *(float *)(param_2 + 0x30);
    *(float *)(param_2 + 0x34) =
         (0.0 - fVar7 * 0.5) * *(float *)(param_2 + 0x24) + *(float *)(param_2 + 0x34);
    *(float *)(param_2 + 0x38) =
         (0.0 - fVar7 * 0.5) * *(float *)(param_2 + 0x28) + *(float *)(param_2 + 0x38);
    *(float *)(param_2 + 0x3c) =
         (0.0 - fVar7 * 0.5) * *(float *)(param_2 + 0x2c) + *(float *)(param_2 + 0x3c);
  }
  return;
}

