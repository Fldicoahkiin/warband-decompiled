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
  undefined8 *puVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  undefined1 (*pauVar12) [16];
  undefined1 (*pauVar13) [16];
  ulong uVar14;
  long *plVar15;
  long lVar16;
  hkVector4f *phVar17;
  long lVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar26;
  undefined8 uVar27;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  float fVar36;
  float fVar37;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  undefined1 auVar38 [12];
  undefined1 auVar39 [16];
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar54;
  float fVar56;
  undefined1 auVar47 [12];
  float fVar52;
  float fVar53;
  float fVar55;
  float fVar57;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  float fVar58;
  undefined1 auVar59 [16];
  float fVar62;
  float fVar63;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  float local_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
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
      lVar16 = 0;
      phVar1 = (hkArrayBase *)(this + 0x78);
      fVar7 = 3.40282e+38;
      fVar9 = 3.40282e+38;
      do {
        while( true ) {
          phVar17 = (hkVector4f *)(*(long *)(this + 0x68) + lVar16 * 0x10);
          local_88 = (float)(*(uint *)phVar17 ^ 0x80000000);
          fStack_84 = (float)(*(uint *)(phVar17 + 4) ^ 0x80000000);
          fStack_80 = (float)(*(uint *)(phVar17 + 8) ^ 0x80000000);
          fStack_7c = (float)(*(uint *)(phVar17 + 0xc) ^ 0x80000000);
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
            puVar8 = local_58;
            for (puVar5 = *(undefined8 **)(this + 0x30); puVar5 != (undefined8 *)0x0;
                puVar5 = (undefined8 *)*puVar5) {
              uVar26 = puVar5[3];
              *puVar8 = puVar5[2];
              puVar8[1] = uVar26;
              puVar8 = puVar8 + 2;
            }
            hkGeometryProcessing::buildTransposedArray((hkArray *)&local_58,(hkArray *)phVar1);
            fStack_50 = 0.0;
            if (-1 < (int)fStack_4c) {
              (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                        (&hkContainerHeapAllocator::s_alloc,local_58,(int)fStack_4c << 4);
            }
          }
          hkGeometryProcessing::getSupportingVertex(phVar1,phVar17,(hkVector4f *)&local_78);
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
            puVar8 = local_58;
            for (puVar5 = *(undefined8 **)(this + 0x30); puVar5 != (undefined8 *)0x0;
                puVar5 = (undefined8 *)*puVar5) {
              uVar26 = puVar5[3];
              *puVar8 = puVar5[2];
              puVar8[1] = uVar26;
              puVar8 = puVar8 + 2;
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
          fVar36 = local_78 * *(float *)phVar17;
          fVar40 = fStack_74 * *(float *)(phVar17 + 4);
          fVar42 = fStack_70 * *(float *)(phVar17 + 8);
          fVar23 = *(float *)phVar17 * (float)local_58;
          fVar28 = *(float *)(phVar17 + 4) * local_58._4_4_;
          fVar31 = *(float *)(phVar17 + 8) * fStack_50;
          fVar58 = (fVar42 + fVar40 + fVar36) - (fVar31 + fVar28 + fVar23);
          iVar4 = (int)lVar16;
          if (fVar58 < fVar7) break;
LAB_013ca29e:
          lVar16 = lVar16 + 1;
          if (*(int *)(this + 0x70) <= iVar4 + 1) goto LAB_013ca5cf;
        }
        pauVar13 = (undefined1 (*) [16])(lVar16 * 0x10 + *(long *)(this + 0x68));
        if (this[0x1ee] == (hkgpConvexHullImpl)0x0) {
          FUN_013bc1d0(this + 0x1e8);
        }
        if (*(int *)(this + 0x1e0) == 3) {
          auVar70 = hkgpAbstractMesh<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle,hkContainerHeapAllocator>
                    ::getEdgeIterator((hkgpAbstractMesh<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle,hkContainerHeapAllocator>
                                       *)(this + 0x18));
          local_a8 = auVar70._0_8_;
          uStack_1d0._0_4_ = 3.40282e+38;
          local_1d8 = (undefined1  [8])0x7f7fffee7f7fffee;
          uStack_1d0._4_4_ = 3.40282e+38;
          _local_1e8 = ZEXT816(0);
          uVar14 = auVar70._8_8_ & 0xffffffff;
          fVar24 = *(float *)*pauVar13;
          fVar29 = *(float *)(*pauVar13 + 4);
          fVar32 = *(float *)(*pauVar13 + 8);
          fVar35 = *(float *)(*pauVar13 + 0xc);
          _local_1c8 = _local_1e8;
          local_1b8 = _local_1d8;
          _local_1a8 = _local_1d8;
          local_198 = _local_1d8;
          _local_188 = _local_1d8;
LAB_013cae48:
          uStack_a0 = auVar70._8_8_;
          lVar18 = auVar70._0_8_;
          if (lVar18 != 0) {
            iVar11 = *(int *)((*(ulong *)(lVar18 + ((long)(int)uVar14 + 5) * 8) & 0xfffffffffffffffc
                              ) + 0x58);
            if (*(int *)(lVar18 + 0x58) != iVar11) {
              pfVar2 = (float *)(*(long *)(this + 0x68) + (long)iVar11 * 0x10);
              fVar45 = *pfVar2;
              fVar53 = pfVar2[1];
              fVar44 = pfVar2[2];
              pfVar3 = (float *)(*(long *)(this + 0x68) + (long)*(int *)(lVar18 + 0x58) * 0x10);
              fVar52 = *pfVar3;
              fVar55 = pfVar3[1];
              fVar57 = pfVar3[2];
              if ((fVar57 * fVar32 + fVar55 * fVar29 + fVar52 * fVar24) *
                  (fVar44 * fVar32 + fVar53 * fVar29 + fVar45 * fVar24) <= 0.0) {
                auVar71._0_4_ = fVar55 * fVar45;
                auVar71._4_4_ = fVar57 * fVar53;
                auVar71._8_4_ = fVar52 * fVar44;
                auVar71._12_4_ = pfVar3[3] * pfVar2[3];
                auVar47._0_4_ = fVar53 * fVar52 - auVar71._0_4_;
                auVar47._4_4_ = fVar44 * fVar55 - auVar71._4_4_;
                auVar47._8_4_ = fVar45 * fVar57 - auVar71._8_4_;
                uStack_8c = (uint)(pfVar2[3] * pfVar3[3] - auVar71._12_4_);
                local_98 = auVar47._4_8_;
                fStack_90 = auVar47._0_4_;
                fVar45 = auVar47._8_4_ * fVar24 - fVar29 * auVar47._4_4_;
                fVar29 = auVar47._0_4_ * fVar29 - fVar32 * auVar47._8_4_;
                fVar24 = auVar47._4_4_ * fVar32 - fVar24 * auVar47._0_4_;
                fVar32 = (float)uStack_8c * fVar35 - fVar35 * (float)uStack_8c;
                fVar35 = fVar29 * fVar29;
                fVar53 = fVar24 * fVar24;
                fVar44 = fVar45 * fVar45;
                auVar49._0_4_ = fVar44 + fVar53 + fVar35;
                auVar49._4_4_ = fVar44 + fVar53 + fVar35;
                auVar49._8_4_ = fVar44 + fVar53 + fVar35;
                auVar49._12_4_ = fVar44 + fVar53 + fVar35;
                auVar70 = rsqrtps(auVar71,auVar49);
                fVar35 = auVar70._0_4_;
                fVar53 = auVar70._4_4_;
                fVar44 = auVar70._8_4_;
                fVar52 = auVar70._12_4_;
                uVar19 = -(uint)(0.0 - auVar49._0_4_ < 0.0);
                uVar20 = -(uint)(0.0 - auVar49._4_4_ < 0.0);
                uVar21 = -(uint)(0.0 - auVar49._8_4_ < 0.0);
                uVar22 = -(uint)(0.0 - auVar49._12_4_ < 0.0);
                auVar60._4_4_ = uVar20;
                auVar60._0_4_ = uVar19;
                auVar60._8_4_ = uVar21;
                auVar60._12_4_ = uVar22;
                iVar11 = movmskps(0x1445b80,auVar60);
                local_88 = (float)((uint)((float)(~-(uint)(auVar49._0_4_ <= 0.0) &
                                                 (uint)(fVar35 * (float)0x3f000000 *
                                                       ((float)0x40400000 -
                                                       auVar49._0_4_ * fVar35 * fVar35))) * fVar29)
                                   & uVar19 | ~uVar19 & (uint)fVar29);
                fStack_84 = (float)((uint)((float)(~-(uint)(auVar49._4_4_ <= 0.0) &
                                                  (uint)(fVar53 * (float)0x3f000000 *
                                                        ((float)0x40400000 -
                                                        auVar49._4_4_ * fVar53 * fVar53))) * fVar24)
                                    & uVar20 | ~uVar20 & (uint)fVar24);
                fStack_80 = (float)((uint)((float)(~-(uint)(auVar49._8_4_ <= 0.0) &
                                                  (uint)(fVar44 * (float)0x3f000000 *
                                                        ((float)0x40400000 -
                                                        auVar49._8_4_ * fVar44 * fVar44))) * fVar45)
                                    & uVar21 | ~uVar21 & (uint)fVar45);
                fStack_7c = (float)((uint)((float)(~-(uint)(auVar49._12_4_ <= 0.0) &
                                                  (uint)(fVar52 * (float)0x3f000000 *
                                                        ((float)0x40400000 -
                                                        auVar49._12_4_ * fVar52 * fVar52))) * fVar32
                                          ) & uVar22 | ~uVar22 & (uint)fVar32);
                if (iVar11 != 0) {
                  auVar70 = *pauVar13;
                  auVar38._0_4_ = auVar70._4_4_ * local_88 - fStack_84 * auVar70._0_4_;
                  auVar38._4_4_ = auVar70._8_4_ * fStack_84 - fStack_80 * auVar70._4_4_;
                  auVar38._8_4_ = auVar70._0_4_ * fStack_80 - local_88 * auVar70._8_4_;
                  uStack_8c = (uint)(auVar70._12_4_ * fStack_7c - fStack_7c * auVar70._12_4_);
                  local_98 = auVar38._4_8_;
                  fStack_90 = auVar38._0_4_;
                  uVar19 = hkVector4f::
                           normalizeIfNotZero<3,(hkMathAccuracyMode)1,(hkMathNegSqrtMode)1>
                                     ((hkVector4f *)local_98);
                  if (uVar19 != 0) {
                    uVar26 = getSpan(this,(hkVector4f *)&local_88,(hkSimdFloat32 *)&local_78,
                                     (hkSimdFloat32 *)&local_68);
                    uVar27 = getSpan(this,(hkVector4f *)local_98,(hkSimdFloat32 *)&local_58,
                                     (hkSimdFloat32 *)&local_48);
                    local_1f8 = (float)uVar26;
                    fStack_1f4 = (float)((ulong)uVar26 >> 0x20);
                    fStack_1f0 = (float)extraout_XMM0_Qb;
                    fStack_1ec = (float)((ulong)extraout_XMM0_Qb >> 0x20);
                    fVar32 = local_1f8 * (float)uVar27;
                    fVar24 = (float)((ulong)uVar27 >> 0x20);
                    fVar35 = fStack_1f4 * fVar24;
                    fVar45 = fStack_1f0 * (float)extraout_XMM0_Qb_00;
                    fVar29 = (float)((ulong)extraout_XMM0_Qb_00 >> 0x20);
                    fVar53 = fStack_1ec * fVar29;
                    uVar19 = -(uint)(fVar32 < (float)local_1d8._0_4_);
                    uVar20 = -(uint)(fVar35 < (float)local_1d8._4_4_);
                    uVar21 = -(uint)(fVar45 < (float)uStack_1d0);
                    uVar22 = -(uint)(fVar53 < uStack_1d0._4_4_);
                    local_1d8._4_4_ = ~uVar20 & local_1d8._4_4_ | (uint)fVar35 & uVar20;
                    local_1d8._0_4_ = ~uVar19 & local_1d8._0_4_ | (uint)fVar32 & uVar19;
                    uStack_1d0._0_4_ =
                         (float)(~uVar21 & (uint)(float)uStack_1d0 | (uint)fVar45 & uVar21);
                    uStack_1d0._4_4_ =
                         (float)(~uVar22 & (uint)uStack_1d0._4_4_ | (uint)fVar53 & uVar22);
                    auVar50._0_4_ = (uint)local_1f8 & uVar19;
                    auVar50._4_4_ = (uint)fStack_1f4 & uVar20;
                    auVar50._8_4_ = (uint)fStack_1f0 & uVar21;
                    auVar50._12_4_ = (uint)fStack_1ec & uVar22;
                    local_1c8._4_4_ = ~uVar20 & local_1c8._4_4_ | (uint)fStack_84 & uVar20;
                    local_1c8._0_4_ = ~uVar19 & local_1c8._0_4_ | (uint)local_88 & uVar19;
                    uStack_1c0._0_4_ =
                         (float)(~uVar21 & (uint)(float)uStack_1c0 | (uint)fStack_80 & uVar21);
                    uStack_1c0._4_4_ =
                         (float)(~uVar22 & (uint)uStack_1c0._4_4_ | (uint)fStack_7c & uVar22);
                    local_1e8._4_4_ = ~uVar20 & local_1e8._4_4_ | local_98._4_4_ & uVar20;
                    local_1e8._0_4_ = ~uVar19 & local_1e8._0_4_ | local_98._0_4_ & uVar19;
                    fStack_1e0 = (float)(~uVar21 & (uint)fStack_1e0 | (uint)fStack_90 & uVar21);
                    fStack_1dc = (float)(~uVar22 & (uint)fStack_1dc | uStack_8c & uVar22);
                    auVar61._0_4_ = ~uVar19 & local_1b8._0_4_;
                    auVar61._4_4_ = ~uVar20 & local_1b8._4_4_;
                    auVar61._8_4_ = ~uVar21 & local_1b8._8_4_;
                    auVar61._12_4_ = ~uVar22 & local_1b8._12_4_;
                    local_1b8 = auVar61 | auVar50;
                    local_198._4_4_ = ~uVar20 & local_198._4_4_ | (uint)fVar24 & uVar20;
                    local_198._0_4_ = ~uVar19 & local_198._0_4_ | (uint)(float)uVar27 & uVar19;
                    local_198._8_4_ =
                         ~uVar21 & local_198._8_4_ | (uint)(float)extraout_XMM0_Qb_00 & uVar21;
                    local_198._12_4_ = ~uVar22 & local_198._12_4_ | (uint)fVar29 & uVar22;
                    local_188._4_4_ =
                         ~uVar20 & local_188._4_4_ | (uint)((fStack_74 + fStack_64) * 0.5) & uVar20;
                    local_188._0_4_ =
                         ~uVar19 & local_188._0_4_ | (uint)((local_78 + local_68) * 0.5) & uVar19;
                    uStack_180._0_4_ =
                         (float)(~uVar21 & (uint)(float)uStack_180 |
                                (uint)((fStack_70 + fStack_60) * 0.5) & uVar21);
                    uStack_180._4_4_ =
                         (float)(~uVar22 & (uint)uStack_180._4_4_ |
                                (uint)((fStack_6c + fStack_5c) * 0.5) & uVar22);
                    auVar51._0_4_ = ~uVar19 & (uint)local_1a8;
                    auVar51._4_4_ = ~uVar20 & (uint)fStack_1a4;
                    auVar51._8_4_ = ~uVar21 & (uint)(float)uStack_1a0;
                    auVar51._12_4_ = ~uVar22 & (uint)uStack_1a0._4_4_;
                    auVar39._0_4_ = uVar19 & (uint)(((float)local_58 + local_48) * 0.5);
                    auVar39._4_4_ = uVar20 & (uint)((local_58._4_4_ + fStack_44) * 0.5);
                    auVar39._8_4_ = uVar21 & (uint)((fStack_50 + fStack_40) * 0.5);
                    auVar39._12_4_ = uVar22 & (uint)((fStack_4c + fStack_3c) * 0.5);
                    _local_1a8 = auVar51 | auVar39;
                  }
                }
                auVar70._8_8_ = uStack_a0;
                auVar70._0_8_ = lVar18;
                fVar24 = *(float *)*pauVar13;
                fVar29 = *(float *)(*pauVar13 + 4);
                fVar32 = *(float *)(*pauVar13 + 8);
                fVar35 = *(float *)(*pauVar13 + 0xc);
              }
            }
LAB_013caee0:
            do {
              uStack_a0 = auVar70._8_8_;
              plVar15 = auVar70._0_8_;
              uVar19 = 9 >> ((char)uVar14 * '\x02' & 0x1fU) & 3;
              uVar14 = (ulong)uVar19;
              if (uVar19 != 0) {
                lVar18 = plVar15[(long)(int)uVar19 + 2];
                lVar6 = plVar15[(ulong)(9 >> (char)uVar19 * '\x02' & 3) + 2];
                iVar11 = *(int *)(lVar18 + 0x20);
                iVar10 = *(int *)(lVar6 + 0x20);
                if (iVar11 < iVar10) break;
                if (iVar10 < iVar11) {
LAB_013caf8c:
                  if ((plVar15[(long)(int)uVar19 + 5] & 0xfffffffffffffffcU) != 0)
                  goto LAB_013caee0;
                  if (iVar11 <= iVar10) goto LAB_013cafa0;
                }
                else {
                  if (*(int *)(lVar6 + 0x24) <= *(int *)(lVar18 + 0x24)) {
                    if (*(int *)(lVar18 + 0x24) <= *(int *)(lVar6 + 0x24)) {
                      if ((*(int *)(lVar18 + 0x28) < *(int *)(lVar6 + 0x28)) ||
                         (*(int *)(lVar18 + 0x28) <= *(int *)(lVar6 + 0x28))) goto LAB_013cafa0;
                    }
                    goto LAB_013caf8c;
                  }
LAB_013cafa0:
                  if (*(int *)(lVar18 + 0x24) < *(int *)(lVar6 + 0x24)) break;
                  if (*(int *)(lVar18 + 0x24) <= *(int *)(lVar6 + 0x24)) {
                    if ((*(int *)(lVar18 + 0x28) < *(int *)(lVar6 + 0x28)) ||
                       (*(int *)(lVar18 + 0x28) <= *(int *)(lVar6 + 0x28))) break;
                  }
                }
                if ((plVar15[(long)(int)uVar19 + 5] & 0xfffffffffffffffcU) == 0) goto LAB_013cae48;
              }
              plVar15 = (long *)*plVar15;
              auVar70._8_8_ = uStack_a0;
              auVar70._0_8_ = plVar15;
              if (plVar15 == (long *)0x0) goto LAB_013ca9f9;
              lVar18 = plVar15[3];
              lVar6 = plVar15[2];
              if (*(int *)(lVar6 + 0x20) < *(int *)(lVar18 + 0x20)) {
LAB_013cafd0:
                uVar14 = 0;
                goto LAB_013cae48;
              }
              if (*(int *)(lVar6 + 0x20) <= *(int *)(lVar18 + 0x20)) {
                if (*(int *)(lVar6 + 0x24) < *(int *)(lVar18 + 0x24)) goto LAB_013cafd0;
                if (*(int *)(lVar6 + 0x24) <= *(int *)(lVar18 + 0x24)) {
                  if ((*(int *)(lVar6 + 0x28) < *(int *)(lVar18 + 0x28)) ||
                     (*(int *)(lVar6 + 0x28) <= *(int *)(lVar18 + 0x28))) goto LAB_013cafd0;
                }
              }
              uVar14 = 0;
            } while ((plVar15[5] & 0xfffffffffffffffcU) != 0);
            auVar70._8_8_ = uStack_a0;
            auVar70._0_8_ = plVar15;
            goto LAB_013cae48;
          }
LAB_013ca9f9:
          fVar45 = (float)uStack_1a0;
          fVar53 = uStack_1a0._4_4_;
          fVar44 = (float)local_188._0_4_;
          fVar52 = (float)local_188._4_4_;
          fVar55 = (float)uStack_180;
          fVar57 = uStack_180._4_4_;
        }
        else {
          fVar45 = fStack_170;
          fVar53 = fStack_16c;
          fVar44 = local_178;
          fVar52 = fStack_174;
          fVar55 = fStack_170;
          fVar57 = fStack_16c;
          if (*(int *)(this + 0x1e0) == 2) {
            if (0 < *(int *)(this + 0x70)) {
              lVar18 = 0;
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
                  pauVar12 = (undefined1 (*) [16])(lVar18 * 0x10 + *(long *)(this + 0x68));
                  local_88 = *(float *)*pauVar12;
                  fStack_84 = *(float *)(*pauVar12 + 4);
                  fStack_80 = *(float *)(*pauVar12 + 8);
                  fStack_7c = *(float *)(*pauVar12 + 0xc);
                  _local_98 = *pauVar12;
                  fVar24 = fStack_84 * *(float *)*pauVar13 - *(float *)(*pauVar13 + 4) * local_88;
                  fVar29 = fStack_80 * *(float *)(*pauVar13 + 4) -
                           *(float *)(*pauVar13 + 8) * fStack_84;
                  fVar32 = local_88 * *(float *)(*pauVar13 + 8) - *(float *)*pauVar13 * fStack_80;
                  fVar35 = fStack_7c * *(float *)(*pauVar13 + 0xc) -
                           *(float *)(*pauVar13 + 0xc) * fStack_7c;
                  fVar45 = fVar29 * fVar29;
                  fVar53 = fVar32 * fVar32;
                  fVar44 = fVar24 * fVar24;
                  auVar48._0_4_ = fVar44 + fVar53 + fVar45;
                  auVar48._4_4_ = fVar44 + fVar53 + fVar45;
                  auVar48._8_4_ = fVar44 + fVar53 + fVar45;
                  auVar48._12_4_ = fVar44 + fVar53 + fVar45;
                  uVar19 = -(uint)(0.0 - auVar48._0_4_ < 0.0);
                  uVar20 = -(uint)(0.0 - auVar48._4_4_ < 0.0);
                  uVar21 = -(uint)(0.0 - auVar48._8_4_ < 0.0);
                  uVar22 = -(uint)(0.0 - auVar48._12_4_ < 0.0);
                  auVar59._4_4_ = uVar20;
                  auVar59._0_4_ = uVar19;
                  auVar59._8_4_ = uVar21;
                  auVar59._12_4_ = uVar22;
                  auVar70 = rsqrtps(ZEXT816(0),auVar48);
                  iVar10 = movmskps((int)pauVar12,auVar59);
                  fVar45 = auVar70._0_4_;
                  fVar53 = auVar70._4_4_;
                  fVar44 = auVar70._8_4_;
                  fVar52 = auVar70._12_4_;
                  local_a8 = CONCAT44((uint)((float)(~-(uint)(auVar48._4_4_ <= 0.0) &
                                                    (uint)(fVar53 * 0.5 *
                                                          (3.0 - auVar48._4_4_ * fVar53 * fVar53)))
                                            * fVar32) & uVar20 | ~uVar20 & (uint)fVar32,
                                      (uint)((float)(~-(uint)(auVar48._0_4_ <= 0.0) &
                                                    (uint)(fVar45 * 0.5 *
                                                          (3.0 - auVar48._0_4_ * fVar45 * fVar45)))
                                            * fVar29) & uVar19 | ~uVar19 & (uint)fVar29);
                  uStack_a0 = CONCAT44((uint)((float)(~-(uint)(auVar48._12_4_ <= 0.0) &
                                                     (uint)(fVar52 * 0.5 *
                                                           (3.0 - auVar48._12_4_ * fVar52 * fVar52))
                                                     ) * fVar35) & uVar22 | ~uVar22 & (uint)fVar35,
                                       (uint)((float)(~-(uint)(auVar48._8_4_ <= 0.0) &
                                                     (uint)(fVar44 * 0.5 *
                                                           (3.0 - auVar48._8_4_ * fVar44 * fVar44)))
                                             * fVar24) & uVar21 | ~uVar21 & (uint)fVar24);
                  iVar11 = (int)lVar18;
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
                                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,
                                 iVar10,0x10);
                    }
                    fStack_50 = (float)(iVar10 + (int)fStack_50);
                    puVar8 = local_58;
                    for (puVar5 = *(undefined8 **)(this + 0x30); puVar5 != (undefined8 *)0x0;
                        puVar5 = (undefined8 *)*puVar5) {
                      uVar26 = puVar5[3];
                      *puVar8 = puVar5[2];
                      puVar8[1] = uVar26;
                      puVar8 = puVar8 + 2;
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
                    iVar10 = *(int *)(this + 0x38);
                    fStack_50 = 0.0;
                    fStack_4c = -0.0;
                    if (iVar10 < 1) {
                      fStack_50 = 0.0;
                    }
                    else {
                      hkArrayUtil::_reserve
                                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,
                                 iVar10,0x10);
                    }
                    fStack_50 = (float)(iVar10 + (int)fStack_50);
                    puVar8 = local_58;
                    for (puVar5 = *(undefined8 **)(this + 0x30); puVar5 != (undefined8 *)0x0;
                        puVar5 = (undefined8 *)*puVar5) {
                      uVar26 = puVar5[3];
                      *puVar8 = puVar5[2];
                      puVar8[1] = uVar26;
                      puVar8 = puVar8 + 2;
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
                  fVar35 = local_78 * (float)local_98._0_4_;
                  fVar45 = fStack_74 * (float)local_98._4_4_;
                  fVar53 = fStack_70 * fStack_90;
                  fVar24 = (float)local_98._0_4_ * (float)local_58;
                  fVar29 = (float)local_98._4_4_ * local_58._4_4_;
                  fVar32 = fStack_90 * fStack_50;
                  fVar52 = fVar45 + fVar35 + fVar53;
                  fVar55 = fVar45 + fVar35 + fVar53;
                  fVar57 = fVar45 + fVar35 + fVar53;
                  fVar53 = fVar45 + fVar35 + fVar53;
                  fVar35 = fVar29 + fVar24 + fVar32;
                  fVar45 = fVar29 + fVar24 + fVar32;
                  fVar44 = fVar29 + fVar24 + fVar32;
                  fVar32 = fVar29 + fVar24 + fVar32;
                  local_88 = (float)((uint)(float)local_a8 ^ 0x80000000);
                  fStack_84 = (float)((uint)local_a8._4_4_ ^ 0x80000000);
                  fStack_80 = (float)((uint)(float)uStack_a0 ^ 0x80000000);
                  fStack_7c = (float)(uStack_a0._4_4_ ^ 0x80000000);
                  fVar24 = fVar52 - fVar35;
                  fVar29 = fVar55 - fVar45;
                  fVar66 = fVar57 - fVar44;
                  fVar68 = fVar53 - fVar32;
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
                                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,
                                 iVar10,0x10);
                    }
                    fStack_50 = (float)(iVar10 + (int)fStack_50);
                    puVar8 = local_58;
                    for (puVar5 = *(undefined8 **)(this + 0x30); puVar5 != (undefined8 *)0x0;
                        puVar5 = (undefined8 *)*puVar5) {
                      uVar26 = puVar5[3];
                      *puVar8 = puVar5[2];
                      puVar8[1] = uVar26;
                      puVar8 = puVar8 + 2;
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
                    iVar10 = *(int *)(this + 0x38);
                    fStack_50 = 0.0;
                    fStack_4c = -0.0;
                    if (iVar10 < 1) {
                      fStack_50 = 0.0;
                    }
                    else {
                      hkArrayUtil::_reserve
                                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,
                                 iVar10,0x10);
                    }
                    fStack_50 = (float)(iVar10 + (int)fStack_50);
                    puVar8 = local_58;
                    for (puVar5 = *(undefined8 **)(this + 0x30); puVar5 != (undefined8 *)0x0;
                        puVar5 = (undefined8 *)*puVar5) {
                      uVar26 = puVar5[3];
                      *puVar8 = puVar5[2];
                      puVar8[1] = uVar26;
                      puVar8 = puVar8 + 2;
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
                  lVar18 = lVar18 + 1;
                  fVar25 = local_78 * (float)local_a8;
                  fVar30 = fStack_74 * local_a8._4_4_;
                  fVar33 = fStack_70 * (float)uStack_a0;
                  fVar37 = fVar33 + fVar30 + fVar25;
                  fVar41 = fVar33 + fVar30 + fVar25;
                  fVar43 = fVar33 + fVar30 + fVar25;
                  fVar33 = fVar33 + fVar30 + fVar25;
                  fVar25 = (float)local_58 * (float)local_a8;
                  fVar30 = local_58._4_4_ * local_a8._4_4_;
                  fVar34 = fStack_50 * (float)uStack_a0;
                  fVar46 = fVar34 + fVar30 + fVar25;
                  fVar54 = fVar34 + fVar30 + fVar25;
                  fVar56 = fVar34 + fVar30 + fVar25;
                  fVar34 = fVar34 + fVar30 + fVar25;
                  fVar25 = fVar37 - fVar46;
                  fVar30 = fVar41 - fVar54;
                  fVar62 = fVar43 - fVar56;
                  fVar63 = fVar33 - fVar34;
                  fVar64 = fVar24 * fVar25;
                  fVar65 = fVar29 * fVar30;
                  fVar67 = fVar66 * fVar62;
                  fVar69 = fVar68 * fVar63;
                  uVar19 = -(uint)(fVar64 < (float)local_1d8._0_4_);
                  uVar20 = -(uint)(fVar65 < (float)local_1d8._4_4_);
                  uVar21 = -(uint)(fVar67 < (float)uStack_1d0);
                  uVar22 = -(uint)(fVar69 < uStack_1d0._4_4_);
                  local_1d8._4_4_ = ~uVar20 & local_1d8._4_4_ | (uint)fVar65 & uVar20;
                  local_1d8._0_4_ = ~uVar19 & local_1d8._0_4_ | (uint)fVar64 & uVar19;
                  uStack_1d0._0_4_ =
                       (float)(~uVar21 & (uint)(float)uStack_1d0 | (uint)fVar67 & uVar21);
                  uStack_1d0._4_4_ =
                       (float)(~uVar22 & (uint)uStack_1d0._4_4_ | (uint)fVar69 & uVar22);
                  local_1c8._4_4_ = ~uVar20 & local_1c8._4_4_ | local_98._4_4_ & uVar20;
                  local_1c8._0_4_ = ~uVar19 & local_1c8._0_4_ | local_98._0_4_ & uVar19;
                  uStack_1c0._0_4_ =
                       (float)(~uVar21 & (uint)(float)uStack_1c0 | (uint)fStack_90 & uVar21);
                  uStack_1c0._4_4_ = (float)(~uVar22 & (uint)uStack_1c0._4_4_ | uStack_8c & uVar22);
                  local_1e8._4_4_ = ~uVar20 & local_1e8._4_4_ | (uint)local_a8._4_4_ & uVar20;
                  local_1e8._0_4_ = ~uVar19 & local_1e8._0_4_ | (uint)(float)local_a8 & uVar19;
                  fStack_1e0 = (float)(~uVar21 & (uint)fStack_1e0 | (uint)(float)uStack_a0 & uVar21)
                  ;
                  fStack_1dc = (float)(~uVar22 & (uint)fStack_1dc | uStack_a0._4_4_ & uVar22);
                  local_1b8._4_4_ = ~uVar20 & local_1b8._4_4_ | (uint)fVar29 & uVar20;
                  local_1b8._0_4_ = ~uVar19 & local_1b8._0_4_ | (uint)fVar24 & uVar19;
                  local_1b8._8_4_ = ~uVar21 & local_1b8._8_4_ | (uint)fVar66 & uVar21;
                  local_1b8._12_4_ = ~uVar22 & local_1b8._12_4_ | (uint)fVar68 & uVar22;
                  local_198._4_4_ = ~uVar20 & local_198._4_4_ | (uint)fVar30 & uVar20;
                  local_198._0_4_ = ~uVar19 & local_198._0_4_ | (uint)fVar25 & uVar19;
                  local_198._8_4_ = ~uVar21 & local_198._8_4_ | (uint)fVar62 & uVar21;
                  local_198._12_4_ = ~uVar22 & local_198._12_4_ | (uint)fVar63 & uVar22;
                  local_188._4_4_ =
                       ~uVar20 & local_188._4_4_ | (uint)((fVar45 + fVar55) * 0.5) & uVar20;
                  local_188._0_4_ =
                       ~uVar19 & local_188._0_4_ | (uint)((fVar35 + fVar52) * 0.5) & uVar19;
                  uStack_180._0_4_ =
                       (float)(~uVar21 & (uint)(float)uStack_180 |
                              (uint)((fVar44 + fVar57) * 0.5) & uVar21);
                  uStack_180._4_4_ =
                       (float)(~uVar22 & (uint)uStack_180._4_4_ |
                              (uint)((fVar32 + fVar53) * 0.5) & uVar22);
                  fStack_1a4 = (float)(~uVar20 & (uint)fStack_1a4 |
                                      uVar20 & (uint)((fVar41 + fVar54) * 0.5));
                  local_1a8 = (undefined1  [4])
                              (~uVar19 & (uint)local_1a8 | uVar19 & (uint)((fVar37 + fVar46) * 0.5))
                  ;
                  uStack_1a0._0_4_ =
                       (float)(~uVar21 & (uint)(float)uStack_1a0 |
                              uVar21 & (uint)((fVar43 + fVar56) * 0.5));
                  uStack_1a0._4_4_ =
                       (float)(~uVar22 & (uint)uStack_1a0._4_4_ |
                              uVar22 & (uint)((fVar33 + fVar34) * 0.5));
                  if (*(int *)(this + 0x70) <= iVar11 + 1) goto LAB_013ca9ee;
                }
                lVar18 = lVar18 + 1;
              } while (iVar11 + 1 < *(int *)(this + 0x70));
LAB_013ca9ee:
              fVar24 = *(float *)*pauVar13;
              fVar29 = *(float *)(*pauVar13 + 4);
              fVar32 = *(float *)(*pauVar13 + 8);
              fVar35 = *(float *)(*pauVar13 + 0xc);
              goto LAB_013ca9f9;
            }
            _local_1e8 = ZEXT816(0);
            fVar24 = *(float *)*pauVar13;
            fVar29 = *(float *)(*pauVar13 + 4);
            fVar32 = *(float *)(*pauVar13 + 8);
            fVar35 = *(float *)(*pauVar13 + 0xc);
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
            fVar24 = *(float *)*pauVar13;
            fVar29 = *(float *)(*pauVar13 + 4);
            fVar32 = *(float *)(*pauVar13 + 8);
            fVar35 = *(float *)(*pauVar13 + 0xc);
            local_1d8._0_4_ = 3.40282e+38;
            local_198._0_4_ = 3.40282e+38;
            local_1b8._0_4_ = 3.40282e+38;
            local_1a8 = (undefined1  [4])0x7f7fffee;
            fStack_1a4 = 3.40282e+38;
          }
        }
        fVar44 = fVar44 * (float)local_1c8._0_4_;
        fVar52 = fVar52 * (float)local_1c8._4_4_;
        fVar55 = fVar55 * (float)uStack_1c0;
        fVar57 = fVar57 * uStack_1c0._4_4_;
        if (fVar9 <= (float)local_1d8._0_4_ * fVar58) goto LAB_013ca29e;
        lVar16 = lVar16 + 1;
        *(float *)param_1 = (float)local_1b8._0_4_ * 0.5;
        *(float *)(param_1 + 4) = (float)local_198._0_4_ * 0.5;
        *(float *)(param_1 + 8) = (fVar42 + fVar40 + fVar36) - (fVar31 + fVar28 + fVar23);
        *(undefined4 *)(param_1 + 0xc) = 0;
        *(undefined4 *)(param_2 + 0x10) = local_1e8._0_4_;
        *(undefined4 *)(param_2 + 0x14) = local_1e8._4_4_;
        *(float *)(param_2 + 0x18) = fStack_1e0;
        *(float *)(param_2 + 0x1c) = fStack_1dc;
        *(undefined1 (*) [8])param_2 = local_1c8;
        *(undefined8 *)(param_2 + 8) = uStack_1c0;
        *(float *)(param_2 + 0x20) = fVar24;
        *(float *)(param_2 + 0x24) = fVar29;
        *(float *)(param_2 + 0x28) = fVar32;
        *(float *)(param_2 + 0x2c) = fVar35;
        *(float *)(param_2 + 0x30) =
             (fVar44 + (float)local_1a8 * (float)local_1e8._0_4_) - fVar35 * fVar24;
        *(float *)(param_2 + 0x34) =
             (fVar52 + fStack_1a4 * (float)local_1e8._4_4_) - fVar35 * fVar29;
        *(float *)(param_2 + 0x38) = (fVar55 + fVar45 * fStack_1e0) - fVar35 * fVar32;
        *(float *)(param_2 + 0x3c) = (fVar57 + fVar53 * fStack_1dc) - fVar35 * fVar35;
        fVar7 = fVar58;
        fVar9 = (float)local_1d8._0_4_ * fVar58;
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

