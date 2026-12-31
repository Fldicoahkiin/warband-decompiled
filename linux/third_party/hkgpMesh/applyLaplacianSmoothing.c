// hkgpMesh::applyLaplacianSmoothing(float)  Linux 0x13db110

/* hkgpMesh::applyLaplacianSmoothing(float) */

void __thiscall hkgpMesh::applyLaplacianSmoothing(hkgpMesh *this,float param_1)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  byte bVar4;
  undefined1 auVar5 [16];
  long *plVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  undefined8 uVar15;
  float extraout_XMM0_Dc;
  float extraout_XMM0_Dd;
  float fVar16;
  undefined8 extraout_XMM1_Qa;
  undefined1 auVar17 [16];
  undefined8 extraout_XMM1_Qa_00;
  undefined8 extraout_XMM1_Qa_01;
  undefined8 extraout_XMM1_Qb;
  undefined8 extraout_XMM1_Qb_00;
  undefined8 extraout_XMM1_Qb_01;
  undefined1 auVar18 [16];
  float fVar19;
  float fVar21;
  float fVar22;
  undefined1 auVar20 [16];
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar26 [16];
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float local_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float local_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  long *local_148;
  uint local_140;
  uint local_13c;
  long local_138 [33];
  
  auVar17._4_4_ = param_1;
  auVar17._0_4_ = param_1;
  auVar17._8_4_ = param_1;
  auVar17._12_4_ = param_1;
  auVar5 = (undefined1  [16])g_vectorfConstants._48_16_;
  do {
    if (param_1 <= 0.0) {
                    /* WARNING: Read-only address (ram,0x01444980) is written */
                    /* WARNING: Read-only address (ram,0x01445bb0) is written */
      g_vectorfConstants._48_16_ = auVar5;
      return;
    }
                    /* WARNING: Read-only address (ram,0x01444980) is written */
                    /* WARNING: Read-only address (ram,0x01445bb0) is written */
    local_140 = 0;
    local_148 = *(long **)(this + 0x30);
    auVar20 = minps(auVar17,auVar5);
    auVar18 = auVar5;
    g_vectorfConstants._48_16_ = auVar5;
    if (local_148 == (long *)0x0) break;
    lVar14 = local_148[3];
    lVar1 = local_148[2];
    fVar27 = *(float *)(lVar1 + 0x20);
    auVar18 = ZEXT416((uint)fVar27);
    if (fVar27 < *(float *)(lVar14 + 0x20)) break;
    if (fVar27 <= *(float *)(lVar14 + 0x20)) {
      fVar27 = *(float *)(lVar1 + 0x24);
      auVar18 = ZEXT416((uint)fVar27);
      if (fVar27 < *(float *)(lVar14 + 0x24)) break;
      if (fVar27 <= *(float *)(lVar14 + 0x24)) {
        fVar27 = *(float *)(lVar1 + 0x28);
        auVar18 = ZEXT416((uint)fVar27);
        if (fVar27 < *(float *)(lVar14 + 0x28)) break;
        if (fVar27 <= *(float *)(lVar14 + 0x28)) break;
      }
    }
    uVar9 = 0;
    if ((local_148[5] & 0xfffffffffffffffcU) != 0) {
      hkgpAbstractMesh<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkContainerHeapAllocator>
      ::EdgeIterator::next((EdgeIterator *)&local_148);
      auVar18._8_8_ = extraout_XMM1_Qb;
      auVar18._0_8_ = extraout_XMM1_Qa;
      uVar9 = (ulong)local_140;
    }
LAB_013db210:
    plVar12 = local_148;
    if (local_148 != (long *)0x0) {
LAB_013db220:
      local_140 = 0;
      local_13c = 0x80000010;
      uVar11 = uVar9;
      plVar13 = plVar12;
      local_148 = local_138;
      while( true ) {
        local_148[(long)(int)local_140 * 2] = (long)plVar13;
        *(int *)(local_148 + (long)(int)local_140 * 2 + 1) = (int)uVar11;
        local_140 = local_140 + 1;
        uVar11 = plVar13[(ulong)(0x12 >> ((char)uVar11 * '\x02' & 0x1fU) & 3) + 5];
        plVar13 = (long *)(uVar11 & 0xfffffffffffffffc);
        if (plVar13 == (long *)0x0) break;
        if (uVar11 == (long)plVar12 + uVar9) goto LAB_013db3f8;
        uVar11 = (ulong)((uint)uVar11 & 3);
        if ((local_13c & 0x3fffffff) == local_140) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_148,0x10);
          auVar18._8_8_ = extraout_XMM1_Qb_00;
          auVar18._0_8_ = extraout_XMM1_Qa_00;
        }
      }
      uVar11 = plVar12[(long)(int)uVar9 + 5];
      bVar4 = (byte)uVar11;
      while (uVar11 = uVar11 & 0xfffffffffffffffc, uVar11 != 0) {
        uVar8 = 9 >> (bVar4 & 3) * '\x02' & 3;
        if ((local_13c & 0x3fffffff) == local_140) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_148,0x10);
          auVar18._8_8_ = extraout_XMM1_Qb_01;
          auVar18._0_8_ = extraout_XMM1_Qa_01;
        }
        local_148[(long)(int)local_140 * 2] = uVar11;
        *(uint *)(local_148 + (long)(int)local_140 * 2 + 1) = uVar8;
        local_140 = local_140 + 1;
        uVar11 = *(ulong *)(uVar11 + 0x28 + (long)(int)uVar8 * 8);
        bVar4 = (byte)uVar11;
      }
LAB_013db3f8:
      auVar3 = hkMath::hkSse_floatHalf;
      fVar31 = 0.0;
      fVar32 = 0.0;
      fVar33 = 0.0;
      fVar34 = 0.0;
      fVar27 = 0.0;
      fVar28 = 0.0;
      fVar29 = 0.0;
      fVar30 = 0.0;
      if ((int)local_140 < 1) {
LAB_013db704:
        if (1.1920929e-07 < fVar27) {
          auVar3._4_4_ = fVar28;
          auVar3._0_4_ = fVar27;
          auVar3._8_4_ = fVar29;
          auVar3._12_4_ = fVar30;
          auVar18 = rcpps(auVar18,auVar3);
          lVar14 = plVar12[(long)(int)uVar9 + 2];
          local_168 = auVar20._0_4_;
          fStack_164 = auVar20._4_4_;
          fStack_160 = auVar20._8_4_;
          fStack_15c = auVar20._12_4_;
          *(float *)(lVar14 + 0x20) =
               (((float)0x40000000 - fVar27 * auVar18._0_4_) * auVar18._0_4_ * fVar31 -
               *(float *)(lVar14 + 0x20)) * local_168 + *(float *)(lVar14 + 0x20);
          *(float *)(lVar14 + 0x24) =
               (((float)0x40000000 - fVar28 * auVar18._4_4_) * auVar18._4_4_ * fVar32 -
               *(float *)(lVar14 + 0x24)) * fStack_164 + *(float *)(lVar14 + 0x24);
          *(float *)(lVar14 + 0x28) =
               (((float)0x40000000 - fVar29 * auVar18._8_4_) * auVar18._8_4_ * fVar33 -
               *(float *)(lVar14 + 0x28)) * fStack_160 + *(float *)(lVar14 + 0x28);
          *(float *)(lVar14 + 0x2c) =
               (((float)0x40000000 - fVar30 * auVar18._12_4_) * auVar18._12_4_ * fVar34 -
               *(float *)(lVar14 + 0x2c)) * fStack_15c + *(float *)(lVar14 + 0x2c);
        }
      }
      else {
        iVar10 = (int)local_148[1];
        lVar14 = *local_148;
        if ((*(ulong *)(lVar14 + 0x28 + (long)iVar10 * 8) & 0xfffffffffffffffc) != 0) {
          plVar13 = local_148 + 2;
          plVar6 = plVar13 + (ulong)(local_140 - 1) * 2;
          do {
            if ((*(ulong *)(lVar14 + 0x28 + (ulong)(9 >> ((char)iVar10 * '\x02' & 0x1fU) & 3) * 8) &
                0xfffffffffffffffc) == 0) break;
            if (plVar13 == plVar6) {
              fVar31 = 0.0;
              fVar32 = 0.0;
              fVar33 = 0.0;
              fVar34 = 0.0;
              lVar14 = 0;
              fVar27 = 0.0;
              fVar28 = 0.0;
              fVar29 = 0.0;
              fVar30 = 0.0;
              iVar10 = 0;
              auVar26 = hkMath::hkSse_floatHalf;
              do {
                lVar1 = *(long *)((long)local_148 + lVar14);
                iVar10 = iVar10 + 1;
                uVar15 = hkGeometryProcessing::computeMedian
                                   ((hkVector4f *)(*(long *)(lVar1 + 0x10) + 0x20),
                                    (hkVector4f *)(*(long *)(lVar1 + 0x18) + 0x20),
                                    (hkVector4f *)(*(long *)(lVar1 + 0x20) + 0x20));
                lVar1 = *(long *)((long)local_148 + lVar14);
                lVar14 = lVar14 + 0x10;
                lVar7 = *(long *)(lVar1 + 0x10);
                lVar2 = *(long *)(lVar1 + 0x18);
                lVar1 = *(long *)(lVar1 + 0x20);
                fVar23 = *(float *)(lVar2 + 0x20) - *(float *)(lVar7 + 0x20);
                fVar24 = *(float *)(lVar2 + 0x24) - *(float *)(lVar7 + 0x24);
                fVar25 = *(float *)(lVar2 + 0x28) - *(float *)(lVar7 + 0x28);
                fVar19 = *(float *)(lVar1 + 0x20) - *(float *)(lVar7 + 0x20);
                fVar21 = *(float *)(lVar1 + 0x24) - *(float *)(lVar7 + 0x24);
                fVar22 = *(float *)(lVar1 + 0x28) - *(float *)(lVar7 + 0x28);
                fVar16 = fVar21 * fVar23 - fVar24 * fVar19;
                fVar21 = fVar22 * fVar24 - fVar25 * fVar21;
                fVar19 = fVar19 * fVar25 - fVar23 * fVar22;
                fVar21 = fVar21 * fVar21;
                fVar19 = fVar19 * fVar19;
                fVar16 = fVar16 * fVar16;
                auVar18._0_4_ = fVar16 + fVar19 + fVar21;
                auVar18._4_4_ = fVar16 + fVar19 + fVar21;
                auVar18._8_4_ = fVar16 + fVar19 + fVar21;
                auVar18._12_4_ = fVar16 + fVar19 + fVar21;
                auVar26 = rsqrtps(auVar26,auVar18);
                local_1a8 = auVar3._0_4_;
                fStack_1a4 = auVar3._4_4_;
                fStack_1a0 = auVar3._8_4_;
                fStack_19c = auVar3._12_4_;
                fVar16 = auVar26._0_4_;
                fVar21 = auVar26._4_4_;
                fVar19 = auVar26._8_4_;
                fVar22 = auVar26._12_4_;
                auVar26._0_4_ = 3.0 - auVar18._0_4_ * fVar16 * fVar16;
                auVar26._4_4_ = 3.0 - auVar18._4_4_ * fVar21 * fVar21;
                auVar26._8_4_ = 3.0 - auVar18._8_4_ * fVar19 * fVar19;
                auVar26._12_4_ = 3.0 - auVar18._12_4_ * fVar22 * fVar22;
                fVar16 = (float)(~-(uint)(auVar18._0_4_ <= 0.0) &
                                (uint)(local_1a8 * fVar16 * auVar26._0_4_ * auVar18._0_4_));
                fVar21 = (float)(~-(uint)(auVar18._4_4_ <= 0.0) &
                                (uint)(fStack_1a4 * fVar21 * auVar26._4_4_ * auVar18._4_4_));
                fVar19 = (float)(~-(uint)(auVar18._8_4_ <= 0.0) &
                                (uint)(fStack_1a0 * fVar19 * auVar26._8_4_ * auVar18._8_4_));
                fVar22 = (float)(~-(uint)(auVar18._12_4_ <= 0.0) &
                                (uint)(fStack_19c * fVar22 * auVar26._12_4_ * auVar18._12_4_));
                fVar27 = fVar27 + fVar16;
                fVar28 = fVar28 + fVar21;
                fVar29 = fVar29 + fVar19;
                fVar30 = fVar30 + fVar22;
                fVar31 = fVar31 + (float)uVar15 * fVar16;
                fVar32 = fVar32 + (float)((ulong)uVar15 >> 0x20) * fVar21;
                fVar33 = fVar33 + extraout_XMM0_Dc * fVar19;
                fVar34 = fVar34 + extraout_XMM0_Dd * fVar22;
              } while (iVar10 < (int)local_140);
              goto LAB_013db704;
            }
            iVar10 = (int)plVar13[1];
            lVar14 = *plVar13;
            plVar13 = plVar13 + 2;
          } while ((*(ulong *)(lVar14 + 0x28 + (long)iVar10 * 8) & 0xfffffffffffffffc) != 0);
        }
      }
      local_140 = 0;
      if (-1 < (int)local_13c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_148,local_13c << 4);
      }
LAB_013db4b0:
      local_148 = plVar12;
      uVar8 = 9 >> ((char)uVar9 * '\x02' & 0x1fU) & 3;
      uVar9 = (ulong)uVar8;
      if (uVar8 != 0) goto LAB_013db540;
      do {
        local_148 = (long *)*local_148;
        if (local_148 == (long *)0x0) break;
        lVar14 = local_148[3];
        lVar1 = local_148[2];
        fVar27 = *(float *)(lVar1 + 0x20);
        auVar18 = ZEXT416((uint)fVar27);
        if (fVar27 < *(float *)(lVar14 + 0x20)) goto LAB_013db300;
        if (fVar27 <= *(float *)(lVar14 + 0x20)) {
          fVar27 = *(float *)(lVar1 + 0x24);
          auVar18 = ZEXT416((uint)fVar27);
          if (fVar27 < *(float *)(lVar14 + 0x24)) goto LAB_013db300;
          if (fVar27 <= *(float *)(lVar14 + 0x24)) {
            fVar27 = *(float *)(lVar1 + 0x28);
            auVar18 = ZEXT416((uint)fVar27);
            if ((fVar27 < *(float *)(lVar14 + 0x28)) || (fVar27 <= *(float *)(lVar14 + 0x28)))
            goto LAB_013db300;
          }
        }
        uVar9 = 0;
        if ((local_148[5] & 0xfffffffffffffffcU) == 0) goto LAB_013db210;
        uVar9 = 1;
LAB_013db540:
        lVar7 = (long)(int)uVar9;
        lVar14 = local_148[lVar7 + 2];
        lVar1 = local_148[(ulong)(9 >> (char)uVar9 * '\x02' & 3) + 2];
        fVar27 = *(float *)(lVar14 + 0x20);
        auVar18 = ZEXT416((uint)fVar27);
        fVar28 = *(float *)(lVar1 + 0x20);
        if (fVar27 < fVar28) goto LAB_013db210;
        if (fVar28 < fVar27) {
LAB_013db597:
          plVar12 = local_148;
          if ((local_148[lVar7 + 5] & 0xfffffffffffffffcU) != 0) goto LAB_013db4b0;
          if (fVar27 <= fVar28) goto LAB_013db5ab;
        }
        else {
          if (*(float *)(lVar1 + 0x24) <= *(float *)(lVar14 + 0x24)) {
            if (*(float *)(lVar14 + 0x24) <= *(float *)(lVar1 + 0x24)) {
              if ((*(float *)(lVar14 + 0x28) < *(float *)(lVar1 + 0x28)) ||
                 (*(float *)(lVar14 + 0x28) <= *(float *)(lVar1 + 0x28))) goto LAB_013db5ab;
            }
            goto LAB_013db597;
          }
LAB_013db5ab:
          fVar27 = *(float *)(lVar14 + 0x24);
          auVar18 = ZEXT416((uint)fVar27);
          if (fVar27 < *(float *)(lVar1 + 0x24)) goto LAB_013db210;
          if (fVar27 <= *(float *)(lVar1 + 0x24)) {
            fVar27 = *(float *)(lVar14 + 0x28);
            auVar18 = ZEXT416((uint)fVar27);
            if ((fVar27 < *(float *)(lVar1 + 0x28)) || (fVar27 <= *(float *)(lVar1 + 0x28)))
            goto LAB_013db210;
          }
        }
        if ((local_148[lVar7 + 5] & 0xfffffffffffffffcU) == 0) goto LAB_013db210;
      } while( true );
    }
LAB_013db310:
    local_188 = auVar17._0_4_;
    fStack_184 = auVar17._4_4_;
    fStack_180 = auVar17._8_4_;
    fStack_17c = auVar17._12_4_;
    local_178 = auVar5._0_4_;
    fStack_174 = auVar5._4_4_;
    fStack_170 = auVar5._8_4_;
    fStack_16c = auVar5._12_4_;
    auVar17._0_4_ = local_188 - local_178;
    auVar17._4_4_ = fStack_184 - fStack_174;
    auVar17._8_4_ = fStack_180 - fStack_170;
    auVar17._12_4_ = fStack_17c - fStack_16c;
    auVar5 = (undefined1  [16])g_vectorfConstants._48_16_;
    param_1 = auVar17._0_4_;
  } while( true );
LAB_013db300:
  uVar9 = 0;
  plVar12 = local_148;
  if (local_148 == (long *)0x0) goto LAB_013db310;
  goto LAB_013db220;
}

